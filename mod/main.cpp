// Log-only test of LocalPlayer offsets for BuildID c49cfa3e... It changes no game behaviour.
#include <android/log.h>
#include <link.h>
#include <atomic>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>
#include "pl/Mod.hpp"
#include "pl/ModMenu.hpp"
#include "pl/memory/Hook.hpp"

namespace {
constexpr char     BuildId[] = "c49cfa3e05869104c8915406b8865945b9d9c8a7";
constexpr uintptr_t Vtable   = 0x13ba10b8;

std::string logPath;
constexpr char ModuleId[] = "localplayertest";
std::mutex screenLock;
std::vector<std::string> status;     // hook and error messages
std::string live[3] = {"normalTick: not called", "swing: not called", "openInventory: not called"};

void draw() {
    std::lock_guard<std::mutex> guard(screenLock);
    std::vector<pl::modmenu::DrawCommand> out;
    auto add = [&](const std::string& text) {
        pl::modmenu::DrawCommand cmd;
        cmd.type = pl::modmenu::DrawCommandType::Text;
        cmd.x = 40; cmd.y = 160 + 36.0f * out.size(); cmd.size = 30; cmd.color = 0xFFFFFF00; cmd.text = text;
        out.push_back(std::move(cmd));
    };
    add("LocalPlayer offset test");
    for (auto& line : status) add(line);
    for (auto& line : live) add(line);
    pl::modmenu::submitDrawCommands(ModuleId, out);
}
void report(const char* fmt, ...) {
    char line[256]; va_list ap; va_start(ap, fmt); vsnprintf(line, sizeof line, fmt, ap); va_end(ap);
    if (strncmp(line, "hook", 4) == 0 || strncmp(line, "FAIL", 4) == 0 || strncmp(line, "SKIP", 4) == 0) {
        { std::lock_guard<std::mutex> guard(screenLock); status.emplace_back(line); }
        draw();
    }
    __android_log_print(ANDROID_LOG_INFO, "LPTest", "%s", line);
    if (FILE* f = fopen(logPath.c_str(), "a")) { fprintf(f, "%s\n", line); fclose(f); }
}

struct Game { uintptr_t base = 0; std::string id; };
int findGame(dl_phdr_info* info, size_t, void* out) {
    if (!info->dlpi_name || !strstr(info->dlpi_name, "libminecraftpe.so")) return 0;
    auto* g = static_cast<Game*>(out); g->base = info->dlpi_addr;
    for (int i = 0; i < info->dlpi_phnum; ++i) {
        if (info->dlpi_phdr[i].p_type != PT_NOTE) continue;
        auto* p   = reinterpret_cast<const uint8_t*>(g->base + info->dlpi_phdr[i].p_vaddr);
        auto* end = p + info->dlpi_phdr[i].p_memsz;
        while (p + 12 <= end) {
            auto* n = reinterpret_cast<const ElfW(Nhdr)*>(p);
            auto* desc = p + 12 + ((n->n_namesz + 3) & ~3u);
            if (n->n_type == 3) for (unsigned k = 0; k < n->n_descsz; ++k) {
                char hex[3]; snprintf(hex, 3, "%02x", desc[k]); g->id += hex;
            }
            p = desc + ((n->n_descsz + 3) & ~3u);
        }
    }
    return 1;
}

uintptr_t base;
// Forwards all integer argument registers; none of these functions take float arguments.
using Fn = uint64_t (*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
#define ARGS uint64_t a, uint64_t b, uint64_t c, uint64_t d, uint64_t e, uint64_t f, uint64_t g, uint64_t h
#define PASS a, b, c, d, e, f, g, h

void update(int row, const char* name, unsigned n, uint64_t self) {
    bool ok = self && *reinterpret_cast<uintptr_t*>(self) == base + Vtable;
    char line[128];
    snprintf(line, sizeof line, "%s: %u calls, isLocalPlayer=%s", name, n, ok ? "YES" : "NO");
    { std::lock_guard<std::mutex> guard(screenLock); live[row] = line; }
    draw();
}

#define HOOK(NAME, ROW, DRAW, EVERY)                                                      \
    Fn NAME##Orig; std::atomic<unsigned> NAME##Count;                                      \
    uint64_t NAME##Hook(ARGS) {                                                            \
        unsigned n = ++NAME##Count;                                                        \
        if (n == 1 || n % DRAW == 0) update(ROW, #NAME, n, a);                             \
        if (n == 1 || n % EVERY == 0) {                                                    \
            bool ok = a && *reinterpret_cast<uintptr_t*>(a) == base + Vtable;              \
            report(#NAME " call %u this=%p isLocalPlayer=%s", n, (void*)a, ok ? "YES" : "NO"); \
        }                                                                                  \
        return NAME##Orig(PASS);                                                           \
    }
HOOK(normalTick, 0, 20, 200)
HOOK(swing, 1, 1, 10)
HOOK(openInventory, 2, 1, 1)

struct Target { const char* name; int slot; uintptr_t addr; Fn detour; Fn* orig; };
const Target targets[] = {
    {"normalTick", 25, 0xa4d327c, normalTickHook, &normalTickOrig},
    {"swing", 110, 0xa4d5d64, swingHook, &swingOrig},
    {"openInventory", 196, 0xa4d756c, openInventoryHook, &openInventoryOrig},
};

class LocalPlayerTest {
public:
    static LocalPlayerTest& instance() { static LocalPlayerTest m; return m; }
    bool load(pl::mod::ModContext&) { return true; }
    bool enable(pl::mod::ModContext& ctx) {
        std::error_code ec; std::filesystem::create_directories(ctx.dataDir(), ec);
        logPath = (ctx.dataDir() / "localplayer_test.log").string();
        pl::modmenu::ModuleBuilder(ModuleId, "LocalPlayer Test").modId(ctx.id())
            .description("Shows offset test results on screen").defaultEnabled(true).registerModule();
        pl::modmenu::setModuleEnabled(ModuleId, true);
        Game game; dl_iterate_phdr(findGame, &game);
        if (!game.base) { report("FAIL libminecraftpe.so is not loaded"); return true; }
        if (game.id != BuildId) { report("FAIL wrong game build %s, nothing hooked", game.id.c_str()); return true; }
        base = game.base;
        for (auto& t : targets) {
            auto* table = reinterpret_cast<const uintptr_t*>(base + Vtable);
            if (table[t.slot] != base + t.addr) { report("SKIP %s: vtable slot differs", t.name); continue; }
            int rc = pl::memory::hook(reinterpret_cast<void*>(base + t.addr), reinterpret_cast<void*>(t.detour),
                                      reinterpret_cast<void**>(t.orig));
            report("hook %s: %s", t.name, rc == 0 ? "installed" : "FAILED");
        }
        return true;
    }
};
}  // namespace

PL_REGISTER_MOD(LocalPlayerTest, LocalPlayerTest::instance())
