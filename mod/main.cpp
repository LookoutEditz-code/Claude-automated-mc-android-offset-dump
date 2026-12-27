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
#include <sys/syscall.h>
#include <sys/uio.h>
#include <cstdlib>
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

// ---- Read-only memory viewer ----
constexpr char ViewId[] = "memview";
std::atomic<bool>     viewOn{false};
std::atomic<int>      viewTarget{0};   // 0 player, 1 position, 2 bounding box, 3 rotation
std::atomic<unsigned> viewOffset{0};
std::atomic<uintptr_t> player{0};

// The kernel checks the address for us, so a bad pointer fails instead of crashing.
bool safeRead(uintptr_t from, void* to, size_t size) {
    iovec local{to, size}, remote{reinterpret_cast<void*>(from), size};
    return from && syscall(__NR_process_vm_readv, getpid(), &local, 1, &remote, 1, 0) == static_cast<long>(size);
}

void drawViewer() {
    std::vector<pl::modmenu::DrawCommand> out;
    auto add = [&](const std::string& text, uint32_t color = 0xFF00FFFF) {
        pl::modmenu::DrawCommand cmd;
        cmd.type = pl::modmenu::DrawCommandType::Text;
        cmd.x = 620; cmd.y = 130 + 26.0f * out.size(); cmd.size = 22; cmd.color = color; cmd.text = text;
        out.push_back(std::move(cmd));
    };
    if (viewOn) {
        static const char* const Names[] = {"player", "position", "box", "rotation"};
        static const uintptr_t Ptr[] = {0, 0x228, 0x230, 0x238};   // component pointers inside Actor
        static uint32_t previous[12];
        uintptr_t self = player, addr = self;
        int t = viewTarget;
        if (t > 0 && !safeRead(self + Ptr[t], &addr, sizeof addr)) addr = 0;
        uintptr_t state = 0, rot = 0; float pos[3], angle[2]; char line[128];
        if (safeRead(self + 0x228, &state, 8) && safeRead(state, pos, sizeof pos)) {
            snprintf(line, sizeof line, "XYZ %.2f %.2f %.2f", pos[0], pos[1], pos[2]); add(line);
        }
        if (safeRead(self + 0x238, &rot, 8) && safeRead(rot, angle, sizeof angle)) {
            snprintf(line, sizeof line, "pitch %.1f  yaw %.1f", angle[0], angle[1]); add(line);
        }
        snprintf(line, sizeof line, "%s + 0x%X  (hex, float, int)", Names[t], viewOffset.load()); add(line);
        for (int i = 0; i < 12; ++i) {
            unsigned off = viewOffset + 4 * i; uint32_t raw = 0;
            if (!addr || !safeRead(addr + off, &raw, 4)) { add("unreadable"); continue; }
            float f; memcpy(&f, &raw, 4);
            snprintf(line, sizeof line, "%03X: %08X  %.3g  %d", off, raw, f, static_cast<int>(raw));
            add(line, raw != previous[i] ? 0xFFFF6060 : 0xFF00FFFF);   // red = changed
            previous[i] = raw;
        }
    }
    pl::modmenu::submitDrawCommands(ViewId, out);
}

void registerViewer(const std::string& modId) {
    bool ok = pl::modmenu::ModuleBuilder(ViewId, "Memory Viewer").modId(modId)
        .description("Read-only view of the local player's memory")
        .defaultEnabled(false)
        .config("target", "Target (0 player 1 pos 2 box 3 rot)", pl::modmenu::ConfigType::SliderInt, "0", "0", "3")
        .config("offset", "Offset (hex)", pl::modmenu::ConfigType::Text, "0", "", "")
        .onToggle([](std::string_view, bool on) { viewOn = on; })
        .onConfigChanged([](std::string_view, std::string_view key, std::string_view value) {
            std::string v(value);
            if (key == "target") { int t = std::atoi(v.c_str()); if (t >= 0 && t <= 3) viewTarget = t; }
            if (key == "offset") viewOffset = static_cast<unsigned>(std::strtoul(v.c_str(), nullptr, 16)) & 0xFFFCu;
        })
        .registerModule();
    if (!ok) report("FAIL could not register the memory viewer");
}

// Runs on the game tick: log first-time calls, refresh the screen and save all counts.
void tick(unsigned n) {
    for (int i = 0; i < Count; ++i)
        if (hits[i] && !seen[i].exchange(true)) {
            lastNew = label(i);
            report("first call: slot %d %s", i, slots[i].name);
        }
    draw();
    drawViewer();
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
        registerViewer(ctx.id());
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

void lpHit(int slot, void* self) {
    if (slot == 25) player = reinterpret_cast<uintptr_t>(self);
    unsigned n = ++hits[slot];
    if (slot == 25 && (n == 1 || n % 10 == 0)) tick(n);
}

PL_REGISTER_MOD(LocalPlayerTest, LocalPlayerTest::instance())
