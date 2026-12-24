#pragma once
#include <cstdint>
// Level vtables, BuildID c49cfa3e... Static analysis only, not tested on a device.
// Client/server labels are inferred. Do NOT index these by 26.60 header order: it does not line up.
namespace mcoff::Level {
constexpr uintptr_t clientVtable = 0x13b1c6a8; // 415 slots
constexpr uintptr_t serverVtable = 0x13d92950; // 415 slots
constexpr int getDifficultySlot = 33; // byte getter/setter pair, inferred
constexpr int setDifficultySlot = 34;
constexpr uintptr_t clientGetDifficulty = 0xfc37904;
constexpr uintptr_t clientSetDifficulty = 0xfc3790c;
constexpr uintptr_t serverGetDifficulty = 0xfc37904;
constexpr uintptr_t serverSetDifficulty = 0xfc3790c;
}
