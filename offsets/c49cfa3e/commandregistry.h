#pragma once
#include <cstdint>
// CommandRegistry, BuildID c49cfa3e... Static analysis only, not tested on a device.
// These are non-virtual functions: CommandRegistry has no vtable.
namespace mcoff::CommandRegistry {
// Strong: logs "Register Command <{}>"; reached from 95 of 98 "commands.*.description" references.
constexpr uintptr_t registerCommand = 0xec95b4c;
// Strong: logs "Register Command <{}> Alias <{}>".
constexpr uintptr_t registerAlias = 0xec974b8;

// Candidates only. Do not hook without confirming the signature.
constexpr uintptr_t enumRegistrationCandidate = 0xec9eb08; // logs "enum name: <{}>"
constexpr uintptr_t commandProcessingCandidate = 0xeca0db4; // "commands.generic.unknown" / ".syntax"
// Not found yet: constructor, destructor, registerOverloadInternal.
}
