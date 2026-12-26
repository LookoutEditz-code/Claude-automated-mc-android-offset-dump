// Counts calls to every LocalPlayer vtable slot for BuildID c49cfa3e... It changes no game behaviour.
#include <android/log.h>
#include <link.h>
#include <atomic>
#include <chrono>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>
#include "pl/Mod.hpp"
#include "pl/ModMenu.hpp"
#include <sys/mman.h>
#include <unistd.h>
#include "pl/memory/Signature.hpp"

namespace {
constexpr char     BuildId[] = "eb291b883dfdfaff70c4999c2eabd61885ae3e15";
constexpr uintptr_t Vtable = 0x139f6ea0;

struct Slot { uintptr_t addr; const char* name; };
const Slot slots[] = {
#include "slots.inc"
};
constexpr int Count = sizeof(slots) / sizeof(slots[0]);
static_assert(Count == 247);
}  // namespace

// The stubs below read this array and call lpHit.
extern "C" {
__attribute__((visibility("hidden"))) uintptr_t lpOriginals[247];
__attribute__((visibility("hidden"))) void lpHit(int slot, void* self);
extern __attribute__((visibility("hidden"))) char lpStubs[];
}

// One 12-byte stub per slot. The common part saves x0-x8 and q0-q7, counts the call, restores
// them and jumps to the original, so any signature (and stack arguments) passes through intact.
asm(R"(
    .text
    .p2align 2
    .hidden lpStubs
    .global lpStubs
lpStubs:
    .set i, 0
    .rept 247
    hint #34
    mov w17, #i
    b lpCommon
    .set i, i + 1
    .endr
lpCommon:
    stp x29, x30, [sp, #-224]!
    mov x29, sp
    stp x0, x1, [sp, #16]
    stp x2, x3, [sp, #32]
    stp x4, x5, [sp, #48]
    stp x6, x7, [sp, #64]
    stp x8, x17, [sp, #80]
    stp q0, q1, [sp, #96]
    stp q2, q3, [sp, #128]
    stp q4, q5, [sp, #160]
    stp q6, q7, [sp, #192]
    mov x1, x0
    mov w0, w17
    bl lpHit
    ldp q0, q1, [sp, #96]
    ldp q2, q3, [sp, #128]
    ldp q4, q5, [sp, #160]
    ldp q6, q7, [sp, #192]
    ldp x8, x17, [sp, #80]
    ldp x6, x7, [sp, #64]
    ldp x4, x5, [sp, #48]
    ldp x2, x3, [sp, #32]
    ldp x0, x1, [sp, #16]
    ldp x29, x30, [sp], #224
    adrp x16, lpOriginals
    add x16, x16, :lo12:lpOriginals
    ldr x16, [x16, w17, uxtw #3]
    br x16
)");

namespace {
std::string logPath, resultPath, lastNew = "-";
constexpr char ModuleId[] = "localplayertest";
std::atomic<unsigned> hits[Count];
std::atomic<bool> seen[Count];
std::string status = "starting";

void report(const char* fmt, ...) {
    char line[256]; va_list ap; va_start(ap, fmt); vsnprintf(line, sizeof line, fmt, ap); va_end(ap);
    __android_log_print(ANDROID_LOG_INFO, "LPTest", "%s", line);
    if (FILE* f = fopen(logPath.c_str(), "a")) { fprintf(f, "%s\n", line); fclose(f); }
}

std::string label(int i) { return slots[i].name[0] ? slots[i].name : "slot " + std::to_string(i); }

// The functions shown on screen; all 247 are still counted and saved to the results file.
const char* const Watched[] = {"setSprinting", "jumpFromGround", "swing", "attack", "openInventory", "drop",
    "die", "respawn", "startSleepInBed", "changeDimension", "startRiding", "addExperience", "addLevels", "teleportTo"};

int slotOf(const char* name) {
    for (int i = 0; i < Count; ++i)
        if (strcmp(slots[i].name, name) == 0) return i;
    return -1;
}

void draw() {
    std::vector<pl::modmenu::DrawCommand> out;
    auto add = [&](const std::string& text) {
        pl::modmenu::DrawCommand cmd;
        cmd.type = pl::modmenu::DrawCommandType::Text;
        cmd.x = 40; cmd.y = 130 + 26.0f * out.size(); cmd.size = 22; cmd.color = 0xFFFFFF00; cmd.text = text;
        out.push_back(std::move(cmd));
    };
    // Calls per second of the tick and frame functions, refreshed about once a second.
    static auto     last = std::chrono::steady_clock::now();
    static unsigned lastTick = 0, lastFrame = 0;
    static float    tps = 0, fps = 0;
    int tickSlot = slotOf("normalTick"), frameSlot = slotOf("frameUpdate");
    auto  now = std::chrono::steady_clock::now();
    float dt  = std::chrono::duration<float>(now - last).count();
    if (dt >= 1.0f && tickSlot >= 0 && frameSlot >= 0) {
        unsigned t = hits[tickSlot], f = hits[frameSlot];
        tps = (t - lastTick) / dt; fps = (f - lastFrame) / dt;
        last = now; lastTick = t; lastFrame = f;
    }
    char rate[64];
    snprintf(rate, sizeof rate, "TPS %.1f   FPS %.0f", tps, fps);
    add(rate);
    add("Utility HUD: " + status);
    for (const char* name : Watched) {
        int i = slotOf(name);
        if (i >= 0) add(std::string(name) + ": " + std::to_string(hits[i].load()));
    }
    add("newest: " + lastNew);
    pl::modmenu::submitDrawCommands(ModuleId, out);
}

// Runs on the game tick: log first-time calls, refresh the screen and save all counts.
void tick(unsigned n) {
    for (int i = 0; i < Count; ++i)
        if (hits[i] && !seen[i].exchange(true)) {
            lastNew = label(i);
            report("first call: slot %d %s", i, slots[i].name);
        }
    draw();
    if (n % 100) return;
    if (FILE* f = fopen(resultPath.c_str(), "w")) {
        for (int i = 0; i < Count; ++i) fprintf(f, "%d\t%s\t%u\n", i, slots[i].name, hits[i].load());
        fclose(f);
    }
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

bool setSlots(bool patched) {
    auto* table = reinterpret_cast<uintptr_t*>(base + Vtable);
    uintptr_t page = sysconf(_SC_PAGESIZE);
    uintptr_t from = reinterpret_cast<uintptr_t>(table) & ~(page - 1);
    size_t len = reinterpret_cast<uintptr_t>(table + Count) - from;
    if (mprotect(reinterpret_cast<void*>(from), len, PROT_READ | PROT_WRITE) != 0) return false;
    for (int i = 0; i < Count; ++i)
        __atomic_store_n(&table[i], patched ? reinterpret_cast<uintptr_t>(lpStubs) + 12 * i : lpOriginals[i], __ATOMIC_RELEASE);
    mprotect(reinterpret_cast<void*>(from), len, PROT_READ);
    return true;
}

class LocalPlayerTest {
public:
    static LocalPlayerTest& instance() { static LocalPlayerTest m; return m; }
    bool load(pl::mod::ModContext&) { return true; }
    bool enable(pl::mod::ModContext& ctx) {
        std::error_code ec; std::filesystem::create_directories(ctx.dataDir(), ec);
        logPath = (ctx.dataDir() / "localplayer_test.log").string();
        resultPath = (ctx.dataDir() / "localplayer_results.txt").string();
        pl::modmenu::ModuleBuilder(ModuleId, "LocalPlayer Test").modId(ctx.id())
            .description("Counts calls to every LocalPlayer virtual").defaultEnabled(true).registerModule();
        pl::modmenu::setModuleEnabled(ModuleId, true);
        status = install();
        report("%s", status.c_str());
        draw();
        return true;
    }
    bool disable(pl::mod::ModContext&) {
        if (patched) { setSlots(false); patched = false; }
        return true;
    }

private:
    bool patched = false;
    std::string install() {
        if (patched) return "watching 247 slots";
        Game game; dl_iterate_phdr(findGame, &game);
        if (!game.base) return "FAIL libminecraftpe.so is not loaded";
        if (game.id != BuildId) return "FAIL wrong game build " + game.id;
        base = game.base;
        auto* table = reinterpret_cast<const uintptr_t*>(base + Vtable);
        for (int i = 0; i < Count; ++i) {
            if (table[i] != base + slots[i].addr) return "FAIL slot " + std::to_string(i) + " differs, nothing changed";
            lpOriginals[i] = table[i];
        }
        if (!setSlots(true)) return "FAIL could not write the vtable";
        patched = true;
        return "watching 247 slots";
    }
};
}  // namespace

void lpHit(int slot, void*) {
    unsigned n = ++hits[slot];
    if (slot == 25 && (n == 1 || n % 10 == 0)) tick(n);
}

PL_REGISTER_MOD(LocalPlayerTest, LocalPlayerTest::instance())
