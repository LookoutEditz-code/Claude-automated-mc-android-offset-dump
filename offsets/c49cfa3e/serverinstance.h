#pragma once
#include <cstdint>
// ServerInstance, BuildID c49cfa3e... Static analysis only, not tested on a device.
// Evidence: slot count matches the header, slot 3 logs "Level corruption detected",
// and the installing function references "ServerInstance Thread". Other names follow header order.
namespace mcoff::ServerInstance {
constexpr uintptr_t vtable = 0x13d92738; // 16 slots
constexpr int onLowMemorySlot = 2; constexpr uintptr_t onLowMemory = 0xecd2b08;
constexpr int onLevelCorruptSlot = 3; constexpr uintptr_t onLevelCorrupt = 0xecd3c94;
constexpr int onGameModeChangedSlot = 4; constexpr uintptr_t onGameModeChanged = 0xece655c;
constexpr int onTickSlot = 5; constexpr uintptr_t onTick = 0xece6560;
constexpr int onInternetUpdateSlot = 6; constexpr uintptr_t onInternetUpdate = 0xece6564;
constexpr int onGameSessionResetSlot = 7; constexpr uintptr_t onGameSessionReset = 0xece6568;
constexpr int onLevelExitSlot = 8; constexpr uintptr_t onLevelExit = 0xece656c;
constexpr int onRequestResourceReloadSlot = 9; constexpr uintptr_t onRequestResourceReload = 0xecd3ef8;
constexpr int onLowDiskSpaceSlot = 10; constexpr uintptr_t onLowDiskSpace = 0xecd2cfc;
constexpr int onOutOfDiskSpaceSlot = 11; constexpr uintptr_t onOutOfDiskSpace = 0xecd2ed8;
constexpr int onCriticalDiskErrorSlot = 12; constexpr uintptr_t onCriticalDiskError = 0xecd30b4;
constexpr int onAppSuspendedSlot = 13; constexpr uintptr_t onAppSuspended = 0xecd375c;
constexpr int onAppResumedSlot = 14; constexpr uintptr_t onAppResumed = 0xecd3980;
constexpr int updateScreensSlot = 15; constexpr uintptr_t updateScreens = 0xece6570;
}
