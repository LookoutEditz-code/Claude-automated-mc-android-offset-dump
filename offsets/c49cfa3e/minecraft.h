#pragma once
#include <cstdint>
// Minecraft class, BuildID c49cfa3e... Static analysis; only items marked "tested" were run on a device.
namespace mcoff::Minecraft {
constexpr uintptr_t vtable      = 0x13dd85c8;
constexpr uintptr_t constructor = 0xf3c5020; // references "MinecraftRegistry"
// slot index = vtable index; 0,1 are destructors
constexpr int getEntityRegistrySlot      = 2;
constexpr int getEntityRegistryConstSlot = 3; // 2 and 3 are near-identical, order assumed
constexpr int setSimTimePauseSlot        = 4;
constexpr int setSimTimeScaleSlot        = 5;
constexpr int getSimPausedSlot           = 6;
constexpr int isOnlineClientSlot         = 7;
constexpr uintptr_t setSimTimePause = 0xf3c7e30;
constexpr uintptr_t setSimTimeScale = 0xf3c816c; // tested on a device: slows the game
// Note: a value other than 1.0 multiplies the current scale, so set 1.0 first.
constexpr uintptr_t getSimPaused    = 0xf3c81b8;
constexpr uintptr_t isOnlineClient  = 0xf3c81c8;
}
