// Slow motion test for Minecraft BuildID c49cfa3e... Use it in a local world only.
#include "pl/Mod.hpp"
#include <android/log.h>
#include <filesystem>

#include <link.h>
#include <sys/mman.h>
#include <unistd.h>

#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <vector>

#include <pl/ModMenu.hpp>

namespace {

// From offsets/<version>. getSimPaused is vtable slot 6, isOnlineClient slot 7.
struct Build { const char* id; uintptr_t vtable, setScale, paused, online, timer; };
constexpr Build Builds[] = {
    // 26.71
    {"fe42af0577971740c92ff18cd32978ef4287d824", 0x13dff750, 0xf3ee39c, 0xf3ee3e8, 0xf3ee3f8, 0xf0},
    // 26.60.4
    {"eb291b883dfdfaff70c4999c2eabd61885ae3e15", 0x13d07060, 0xfef7ba8, 0xfef7bf4, 0xfef7c04, 0xe0},
    // 26.70
    {"c49cfa3e05869104c8915406b8865945b9d9c8a7", 0x13dd85c8, 0xf3c816c, 0xf3c81b8, 0xf3c81c8, 0xf0},
};
const Build* build = nullptr;

constexpr char ModuleId[] = "slowmo";

uintptr_t base = 0;
std::atomic<bool>     wanted{false};
std::atomic<float>    speed{0.5f};
std::atomic<unsigned> calls{0};
std::mutex            applyLock;
float                 applied = 1.0f; // last value this mod set, guarded by applyLock

struct Game { uintptr_t base = 0; std::string id; };
int findGame(dl_phdr_info* info, size_t, void* out) {
    if (!info->dlpi_name || !strstr(info->dlpi_name, "libminecraftpe.so")) return 0;
    auto* g = static_cast<Game*>(out);
    g->base = info->dlpi_addr;
    for (int i = 0; i < info->dlpi_phnum; ++i) {
        if (info->dlpi_phdr[i].p_type != PT_NOTE) continue;
        auto* p   = reinterpret_cast<const uint8_t*>(g->base + info->dlpi_phdr[i].p_vaddr);
        auto* end = p + info->dlpi_phdr[i].p_memsz;
        while (p + 12 <= end) {
            auto* n    = reinterpret_cast<const ElfW(Nhdr)*>(p);
            auto* desc = p + 12 + ((n->n_namesz + 3) & ~3u);
            if (n->n_type == 3)
                for (unsigned k = 0; k < n->n_descsz; ++k) {
                    char hex[3];
                    snprintf(hex, 3, "%02x", desc[k]);
                    g->id += hex;
                }
            p = desc + ((n->n_descsz + 3) & ~3u);
        }
    }
    return 1;
}

void show(const std::string& text) {
    pl::modmenu::DrawCommand cmd;
    cmd.type  = pl::modmenu::DrawCommandType::Text;
    cmd.x     = 40;
    cmd.y     = 140;
    cmd.size  = 28;
    cmd.color = 0xFFFFFF00;
    cmd.text  = text;
    std::vector<pl::modmenu::DrawCommand> out{cmd};
    pl::modmenu::submitDrawCommands(ModuleId, out);
}

// Runs on whichever thread the game uses to query this Minecraft object.
void apply(void* minecraft) {
    unsigned n = ++calls;
    std::lock_guard<std::mutex> guard(applyLock);
    auto timer = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(minecraft) + build->timer);
    if (!timer) return;
    float current = *reinterpret_cast<float*>(timer + 0xc); // the timer's time scale
    auto  set     = reinterpret_cast<void (*)(void*, float)>(base + build->setScale);
    if (wanted) {
        float target = speed;
        if (std::fabs(current - target) > 0.001f) {
            set(minecraft, 1.0f); // reset first: other values multiply the current scale
            set(minecraft, target);
            applied = target;
        }
    } else if (applied != 1.0f && std::fabs(current - applied) <= 0.001f) {
        set(minecraft, 1.0f);
    }
    if (n % 100 == 0) {
        char text[96];
        snprintf(text, sizeof text, "Slow motion %s, speed %.2f, calls %u", wanted ? "ON" : "OFF", current, n);
        show(text);
    }
}

using Query = bool (*)(void*);
Query originalPaused = nullptr;
Query originalOnline = nullptr;
bool  pausedHook(void* self) { apply(self); return originalPaused(self); }
bool  onlineHook(void* self) { apply(self); return originalOnline(self); }

bool writeSlot(int slot, uintptr_t value) {
    auto*     entry = reinterpret_cast<uintptr_t*>(base + build->vtable) + slot;
    uintptr_t size  = sysconf(_SC_PAGESIZE);
    void*     page  = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(entry) & ~(size - 1));
    if (mprotect(page, size, PROT_READ | PROT_WRITE) != 0) return false;
    __atomic_store_n(entry, value, __ATOMIC_RELEASE);
    mprotect(page, size, PROT_READ);
    return true;
}

std::string install() {
    Game game;
    dl_iterate_phdr(findGame, &game);
    if (!game.base) return "FAIL game library not loaded";
    for (auto& b : Builds)
        if (game.id == b.id) build = &b;
    if (!build) return "FAIL unsupported build " + game.id;
    base        = game.base;
    auto* table = reinterpret_cast<const uintptr_t*>(base + build->vtable);
    if (table[6] != base + build->paused || table[7] != base + build->online) return "FAIL vtable differs";
    originalPaused = reinterpret_cast<Query>(table[6]);
    originalOnline = reinterpret_cast<Query>(table[7]);
    if (!writeSlot(6, reinterpret_cast<uintptr_t>(&pausedHook)) || !writeSlot(7, reinterpret_cast<uintptr_t>(&onlineHook)))
        return "FAIL could not write vtable";
    return "Slow motion ready";
}

} // namespace

namespace {

class SlowMotion {
public:
    static SlowMotion& instance() { static SlowMotion m; return m; }
    bool load(pl::mod::ModContext&) { return true; }
    bool enable(pl::mod::ModContext& ctx) {
        bool registered = pl::modmenu::ModuleBuilder(ModuleId, "Slow Motion")
        .modId(ctx.id())
        .description("Slows the game down in local worlds")
        .defaultEnabled(false)
        .config("speed", "Speed", pl::modmenu::ConfigType::SliderFloat, "0.5", "0.1", "1.0")
        .onToggle([](std::string_view, bool on) { wanted = on; })
        .onConfigChanged([](std::string_view, std::string_view key, std::string_view value) {
            if (key != "speed") return;
            float v = std::strtof(std::string(value).c_str(), nullptr);
            if (v >= 0.1f && v <= 1.0f) speed = v;
        })
        .registerModule();
    if (!registered) __android_log_print(ANDROID_LOG_ERROR, "SlowMo", "menu registration failed");

        std::string status = install();
        __android_log_print(ANDROID_LOG_INFO, "SlowMo", "%s", status.c_str());
        show(status);
        return true;
    }
    bool disable(pl::mod::ModContext&) {
        wanted = false;
        if (originalPaused && originalOnline) {
            writeSlot(6, reinterpret_cast<uintptr_t>(originalPaused));
            writeSlot(7, reinterpret_cast<uintptr_t>(originalOnline));
        }
        return true;
    }
};

} // namespace

PL_REGISTER_MOD(SlowMotion, SlowMotion::instance())
