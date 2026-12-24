#pragma once
#include <cstdint>
// GameMode and SurvivalMode, BuildID c49cfa3e... Static analysis only, not tested on a device.
// Evidence: setter/getter pair at 18/19, "trial.survival.remainingTime" in tick, and SurvivalMode
// overrides the slots the header says it should. Individual names follow header order.
namespace mcoff::GameMode {
constexpr uintptr_t vtable = 0x13e1edd0;         // 21 slots, 0-1 destructors
constexpr uintptr_t survivalVtable = 0x13e1eca0; // SurvivalMode (player-facing subclass)
constexpr int startDestroyBlockSlot = 2; constexpr uintptr_t startDestroyBlock = 0xf9a0b34; constexpr uintptr_t survival_startDestroyBlock = 0xf99c8ec;
constexpr int destroyBlockSlot = 3; constexpr uintptr_t destroyBlock = 0xf9a0b14; constexpr uintptr_t survival_destroyBlock = 0xf99ce80;
constexpr int continueDestroyBlockSlot = 4; constexpr uintptr_t continueDestroyBlock = 0xf99d210; constexpr uintptr_t survival_continueDestroyBlock = 0xf99d210;
constexpr int stopDestroyBlockSlot = 5; constexpr uintptr_t stopDestroyBlock = 0xf99db04; constexpr uintptr_t survival_stopDestroyBlock = 0xf99db04;
constexpr int startBuildBlockSlot = 6; constexpr uintptr_t startBuildBlock = 0xf9a0cdc; constexpr uintptr_t survival_startBuildBlock = 0xf99db40;
constexpr int buildBlockSlot = 7; constexpr uintptr_t buildBlock = 0xf9a0d20; constexpr uintptr_t survival_buildBlock = 0xf99db54;
constexpr int continueBuildBlockSlot = 8; constexpr uintptr_t continueBuildBlock = 0xf99e0c0; constexpr uintptr_t survival_continueBuildBlock = 0xf99e0c0;
constexpr int stopBuildBlockSlot = 9; constexpr uintptr_t stopBuildBlock = 0xf99e5dc; constexpr uintptr_t survival_stopBuildBlock = 0xf99e5dc;
constexpr int tickSlot = 10; constexpr uintptr_t tick = 0xf9a0dd0; constexpr uintptr_t survival_tick = 0xf9a03dc;
constexpr int getPickRangeSlot = 11; constexpr uintptr_t getPickRange = 0xf99ffb8; constexpr uintptr_t survival_getPickRange = 0xf99ffb8;
constexpr int useItemSlot = 12; constexpr uintptr_t useItem = 0xf9a0d44; constexpr uintptr_t survival_useItem = 0xf99f958;
constexpr int useItemAsAttackSlot = 13; constexpr uintptr_t useItemAsAttack = 0xf9a0d78; constexpr uintptr_t survival_useItemAsAttack = 0xf99fea8;
constexpr int useItemOnSlot = 14; constexpr uintptr_t useItemOn = 0xf9a0d98; constexpr uintptr_t survival_useItemOn = 0xf99eac8;
constexpr int interactSlot = 15; constexpr uintptr_t interact = 0xf9a0af4; constexpr uintptr_t survival_interact = 0xf99bfdc;
constexpr int attackSlot = 16; constexpr uintptr_t attack = 0xf9a0acc; constexpr uintptr_t survival_attack = 0xf99c548;
constexpr int releaseUsingItemSlot = 17; constexpr uintptr_t releaseUsingItem = 0xf9a0088; constexpr uintptr_t survival_releaseUsingItem = 0xf9a0088;
constexpr int setTrialModeSlot = 18; constexpr uintptr_t setTrialMode = 0xf9a1284; constexpr uintptr_t survival_setTrialMode = 0xf9a03d0;
constexpr int isInTrialModeSlot = 19; constexpr uintptr_t isInTrialMode = 0xf9a128c; constexpr uintptr_t survival_isInTrialMode = 0xf9a03d4;
constexpr int registerUpsellScreenCallbackSlot = 20; constexpr uintptr_t registerUpsellScreenCallback = 0xf9a1294; constexpr uintptr_t survival_registerUpsellScreenCallback = 0xf9a0410;
}
