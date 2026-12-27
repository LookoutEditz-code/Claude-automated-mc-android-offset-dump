#pragma once
#include <cstddef>
// Actor member offsets, 26.60.4 (BuildID eb291b88). Read from native getters; NOT device-tested.
namespace mcoff::ActorMember {
constexpr std::size_t entityRegistry = 0x10;
constexpr std::size_t entityId       = 0x18;
constexpr std::size_t categories     = 0x220;
constexpr std::size_t stateVector    = 0x228; // pointer; getFiringPos reads 3 floats from it
constexpr std::size_t aabbShape      = 0x230; // pointer
constexpr std::size_t rotation       = 0x238; // pointer

// offsets inside those components
constexpr std::size_t position       = 0x00; // stateVector: float x, y, z
constexpr std::size_t boundingWidth  = 0x18; // aabbShape, via getShadowRadius
constexpr std::size_t yaw            = 0x04; // rotation; pitch is likely 0x00
constexpr std::size_t previousYaw    = 0x0c; // rotation
}
