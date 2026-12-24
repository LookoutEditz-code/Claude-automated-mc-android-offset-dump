#pragma once
#include <cstdint>
// Overworld, Nether and TheEnd dimension vtables (52 slots), BuildID c49cfa3e...
// Static analysis only, not tested on a device. "behaviour" = the returned values fit the name;
// others follow header order. Slots 32-36 and 47 are left unnamed (order unclear).
namespace mcoff::Dimension {
constexpr uintptr_t overworldVtable = 0x139c8df0;
constexpr uintptr_t netherVtable = 0x139c8ae0;
constexpr uintptr_t theEndVtable = 0x139c9100;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t overworld_isNaturalDimension = 0x10475dc0, nether_isNaturalDimension = 0x7fb5b7c, theEnd_isNaturalDimension = 0x7fbe01c; // behaviour
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t overworld_shouldRenderClouds = 0x10475dc8, nether_shouldRenderClouds = 0x10475dc8, theEnd_shouldRenderClouds = 0x10475dc8; // header order
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t overworld_getDimensionId = 0x104763c0, nether_getDimensionId = 0x104763c0, theEnd_getDimensionId = 0x104763c0; // behaviour
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t overworld_sendPacketForPosition = 0x104796cc, nether_sendPacketForPosition = 0x104796cc, theEnd_sendPacketForPosition = 0x104796cc; // header order
constexpr int sendPacketForEntitySlot = 6; constexpr uintptr_t overworld_sendPacketForEntity = 0x10479740, nether_sendPacketForEntity = 0x10479740, theEnd_sendPacketForEntity = 0x10479740; // header order
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t overworld_flushLevelChunkGarbageCollector = 0x10479958, nether_flushLevelChunkGarbageCollector = 0x10479958, theEnd_flushLevelChunkGarbageCollector = 0x10479958; // header order
constexpr int initializeWithLevelStorageManagerConnectorSlot = 8; constexpr uintptr_t overworld_initializeWithLevelStorageManagerConnector = 0x10475d24, nether_initializeWithLevelStorageManagerConnector = 0x10475d24, theEnd_initializeWithLevelStorageManagerConnector = 0x10475d24; // header order
constexpr int getBiomeRegistrySlot = 9; constexpr uintptr_t overworld_getBiomeRegistry = 0x1047643c, nether_getBiomeRegistry = 0x1047643c, theEnd_getBiomeRegistry = 0x1047643c; // header order
constexpr int getBiomeRegistryConstSlot = 10; constexpr uintptr_t overworld_getBiomeRegistryConst = 0x1047644c, nether_getBiomeRegistryConst = 0x1047644c, theEnd_getBiomeRegistryConst = 0x1047644c; // header order
constexpr int translatePosAcrossDimensionSlot = 11; constexpr uintptr_t overworld_translatePosAcrossDimension = 0x7fb65a0, nether_translatePosAcrossDimension = 0x7fb5ba4, theEnd_translatePosAcrossDimension = 0x7fbe0a4; // header order
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t overworld_forEachPlayer = 0x104764a4, nether_forEachPlayer = 0x104764a4, theEnd_forEachPlayer = 0x104764a4; // header order
constexpr int fetchEntitySlot = 13; constexpr uintptr_t overworld_fetchEntity = 0x10477068, nether_fetchEntity = 0x10477068, theEnd_fetchEntity = 0x10477068; // header order
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t overworld_getBlockSourceFromMainChunkSource = 0x1047645c, nether_getBlockSourceFromMainChunkSource = 0x1047645c, theEnd_getBlockSourceFromMainChunkSource = 0x1047645c; // header order
constexpr int buildPlayersForPositionPacketSlot = 15; constexpr uintptr_t overworld_buildPlayersForPositionPacket = 0x1047957c, nether_buildPlayersForPositionPacket = 0x1047957c, theEnd_buildPlayersForPositionPacket = 0x1047957c; // header order
constexpr int updatePoiBlockStateChangeSlot = 16; constexpr uintptr_t overworld_updatePoiBlockStateChange = 0x10479f20, nether_updatePoiBlockStateChange = 0x10479f20, theEnd_updatePoiBlockStateChange = 0x10479f20; // header order
constexpr int initSlot = 17; constexpr uintptr_t overworld_init = 0x10472c14, nether_init = 0x7fb5a50, theEnd_init = 0x7fbb0e4; // header order
constexpr int tickSlot = 18; constexpr uintptr_t overworld_tick = 0x10473d74, nether_tick = 0x10473d74, theEnd_tick = 0x7fbc094; // header order
constexpr int tickRedstoneSlot = 19; constexpr uintptr_t overworld_tickRedstone = 0x10473c48, nether_tickRedstone = 0x10473c48, theEnd_tickRedstone = 0x10473c48; // header order
constexpr int createGeneratorSlot = 20; constexpr uintptr_t overworld_createGenerator = 0x7fb66c8, nether_createGenerator = 0x7fb5c70, theEnd_createGenerator = 0x7fbeb78; // header order
constexpr int upgradeLevelChunkSlot = 21; constexpr uintptr_t overworld_upgradeLevelChunk = 0x7fb7a54, nether_upgradeLevelChunk = 0x7fb6420, theEnd_upgradeLevelChunk = 0x7fbf128; // header order
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t overworld_fixWallChunk = 0x7fb7c28, nether_fixWallChunk = 0x7fb64c0, theEnd_fixWallChunk = 0x7fbf1c8; // header order
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t overworld_levelChunkNeedsUpgrade = 0x7fb7a4c, nether_levelChunkNeedsUpgrade = 0x7fb6418, theEnd_levelChunkNeedsUpgrade = 0x7fbf120; // header order
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t overworld_isValidSpawn = 0x10475dd4, nether_isValidSpawn = 0x7fb5b84, theEnd_isValidSpawn = 0x7fbe024; // header order
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t overworld_getBrightnessDependentFogColor = 0x7fb7a44, nether_getBrightnessDependentFogColor = 0x10475ddc, theEnd_getBrightnessDependentFogColor = 0x10475ddc; // header order
constexpr int getCloudHeightSlot = 26; constexpr uintptr_t overworld_getCloudHeight = 0x7fb7a00, nether_getCloudHeight = 0x10475de8, theEnd_getCloudHeight = 0x7fbe02c; // header order
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t overworld_getDefaultBiomeId = 0x10475eb4, nether_getDefaultBiomeId = 0x7fb5b74, theEnd_getDefaultBiomeId = 0x7fbc08c; // behaviour
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t overworld_mayRespawnViaBed = 0x10475ebc, nether_mayRespawnViaBed = 0x7fb5b9c, theEnd_mayRespawnViaBed = 0x7fbe034; // behaviour
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t overworld_getSpawnPos = 0x10475ec4, nether_getSpawnPos = 0x10475ec4, theEnd_getSpawnPos = 0x7fbe03c; // header order
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t overworld_getSpawnYPosition = 0x10475ed0, nether_getSpawnYPosition = 0x10475ed0, theEnd_getSpawnYPosition = 0x7fbe094; // behaviour
constexpr int showSkySlot = 31; constexpr uintptr_t overworld_showSky = 0x10475ee0, nether_showSky = 0x7fb5b8c, theEnd_showSky = 0x10475ee0; // behaviour
constexpr int sendBroadcastSlot = 37; constexpr uintptr_t overworld_sendBroadcast = 0x104794c0, nether_sendBroadcast = 0x104794c0, theEnd_sendBroadcast = 0x104794c0; // header order
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t overworld_is2DPositionRelevantForPlayer = 0x10479564, nether_is2DPositionRelevantForPlayer = 0x10479564, theEnd_is2DPositionRelevantForPlayer = 0x10479564; // header order
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t overworld_isActorRelevantForPlayer = 0x1047972c, nether_isActorRelevantForPlayer = 0x1047972c, theEnd_isActorRelevantForPlayer = 0x1047972c; // header order
constexpr int onBlockEventSlot = 40; constexpr uintptr_t overworld_onBlockEvent = 0x1047931c, nether_onBlockEvent = 0x1047931c, theEnd_onBlockEvent = 0x1047931c; // header order
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t overworld_onBlockChanged = 0x10478ebc, nether_onBlockChanged = 0x10478ebc, theEnd_onBlockChanged = 0x10478ebc; // header order
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t overworld_onLevelDestruction = 0x104790fc, nether_onLevelDestruction = 0x104790fc, theEnd_onLevelDestruction = 0x104790fc; // header order
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t overworld_getBrightnessRamp = 0x10476194, nether_getBrightnessRamp = 0x10476194, theEnd_getBrightnessRamp = 0x10476194; // header order
constexpr int getStructuresFromChunkRegistrySlot = 44; constexpr uintptr_t overworld_getStructuresFromChunkRegistry = 0x10473b20, nether_getStructuresFromChunkRegistry = 0x7fb5a98, theEnd_getStructuresFromChunkRegistry = 0x10473b20; // header order
constexpr int getStructureFromStructureRegistrySlot = 45; constexpr uintptr_t overworld_getStructureFromStructureRegistry = 0x10479c50, nether_getStructureFromStructureRegistry = 0x10479c50, theEnd_getStructureFromStructureRegistry = 0x10479c50; // header order
constexpr int startLeaveGameSlot = 46; constexpr uintptr_t overworld_startLeaveGame = 0x10479d00, nether_startLeaveGame = 0x10479d00, theEnd_startLeaveGame = 0x10479d00; // header order
constexpr int getTimeOfDayFromTickSlot = 48; constexpr uintptr_t overworld_getTimeOfDayFromTick = 0x10478df4, nether_getTimeOfDayFromTick = 0x7fb5b94, theEnd_getTimeOfDayFromTick = 0x7fbe130; // behaviour
constexpr int _createChunkBuildOrderPolicySlot = 49; constexpr uintptr_t overworld__createChunkBuildOrderPolicy = 0x10473ca0, nether__createChunkBuildOrderPolicy = 0x10473ca0, theEnd__createChunkBuildOrderPolicy = 0x10473ca0; // header order
constexpr int _upgradeOldLimboEntitySlot = 50; constexpr uintptr_t overworld__upgradeOldLimboEntity = 0x7fb7cb4, nether__upgradeOldLimboEntity = 0x7fb654c, theEnd__upgradeOldLimboEntity = 0x7fbf254; // header order
constexpr int _wrapStorageForVersionCompatibilitySlot = 51; constexpr uintptr_t overworld__wrapStorageForVersionCompatibility = 0x7fb7cf8, nether__wrapStorageForVersionCompatibility = 0x7fb6590, theEnd__wrapStorageForVersionCompatibility = 0x7fbf298; // header order
}
