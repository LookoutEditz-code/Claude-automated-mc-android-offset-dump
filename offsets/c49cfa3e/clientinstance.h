#pragma once
#include <cstdint>
// ClientInstance, BuildID c49cfa3e... Static analysis only, not tested on a device.
// Do NOT index the other slots by 26.60 header order: it does not line up.
namespace mcoff::ClientInstance {
constexpr uintptr_t vtable = 0x13a7e700; // 432 slots

// evidence: the function references "requestLeaveGameAsync"
constexpr int requestLeaveGameAsyncSlot = 6;
constexpr uintptr_t requestLeaveGameAsync = 0x90abc48;

// evidence: matches the getLocalPlayer byte signature from QYCottage/BedrockTools
constexpr int getLocalPlayerSlot = 14;
constexpr uintptr_t getLocalPlayer = 0x90b297c;
}
