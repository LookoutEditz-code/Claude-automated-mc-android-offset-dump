#pragma once
#include <cstdint>
// Minecraft 26.71 arm64, BuildID fe42af0577971740c92ff18cd32978ef4287d824
// Virtual addresses. Untested unless marked: verify before hooking.
namespace mcoff {

namespace Actor {
constexpr uintptr_t vtable = 0x13df7f88;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xf597a90; // header order, slot count matches
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xf2ce1fc; // header order, slot count matches
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xf585f14; // header order, slot count matches
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xf58609c; // header order, slot count matches
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xf58a8d4; // header order, slot count matches
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xf58b194; // header order, slot count matches
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xf58b44c; // header order, slot count matches
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xf58b768; // header order, slot count matches
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xf2f36a4; // header order, slot count matches
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xf2f374c; // header order, slot count matches
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xf5b6a74; // header order, slot count matches
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xf5a7c64; // header order, slot count matches
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xf2e3508; // header order, slot count matches
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xf590eec; // header order, slot count matches
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xf5ad7e8; // header order, slot count matches
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xf5ad830; // header order, slot count matches
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xf5ad838; // header order, slot count matches
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xf5922a0; // header order, slot count matches
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xf5922dc; // header order, slot count matches
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xf5a8c98; // header order, slot count matches
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xf5b4be0; // header order, slot count matches
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xf5b4c98; // header order, slot count matches
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xf59938c; // header order, slot count matches
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xf59ddf0; // header order, slot count matches
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xf5922ec; // header order, slot count matches
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xf592444; // header order, slot count matches
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xf2e4004; // header order, slot count matches
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xf593730; // header order, slot count matches
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xf596c0c; // header order, slot count matches
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xf5955b0; // header order, slot count matches
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf596050; // header order, slot count matches
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xf596638; // header order, slot count matches
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xf5a7614; // header order, slot count matches
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xf5a7790; // header order, slot count matches
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xf5a7860; // header order, slot count matches
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xf59d6e4; // header order, slot count matches
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xa507800; // header order, slot count matches
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xf5a8c90; // header order, slot count matches
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xf591068; // header order, slot count matches
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xf59a218; // header order, slot count matches
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xf5a7b3c; // header order, slot count matches
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xf5a7bb8; // header order, slot count matches
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xf59d378; // header order, slot count matches
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xf59d380; // header order, slot count matches
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xf59efcc; // header order, slot count matches
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xf59f184; // header order, slot count matches
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xf59f18c; // header order, slot count matches
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xf59d6f0; // header order, slot count matches
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xf5a7570; // header order, slot count matches
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xf59d630; // header order, slot count matches
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xf59d638; // header order, slot count matches
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xf58e58c; // header order, slot count matches
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xf58eb2c; // header order, slot count matches
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xf58eb34; // header order, slot count matches
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xf58ecc8; // header order, slot count matches
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xf58f230; // header order, slot count matches
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xf58f2e8; // header order, slot count matches
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xf59ada4; // header order, slot count matches
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xf59ada8; // header order, slot count matches
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xf59b2b0; // header order, slot count matches
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xf59b2c0; // header order, slot count matches
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xf59b4a4; // header order, slot count matches
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xf59d3c8; // header order, slot count matches
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xf59d4a4; // header order, slot count matches
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xf59a744; // header order, slot count matches
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xf5abedc; // header order, slot count matches
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xf59a970; // header order, slot count matches
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xf59ac3c; // header order, slot count matches
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xf59cda0; // header order, slot count matches
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xf59b8cc; // header order, slot count matches
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xf59da5c; // header order, slot count matches
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xf5a6ee0; // header order, slot count matches
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xf59de08; // header order, slot count matches
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xf59e368; // header order, slot count matches
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xf59e370; // header order, slot count matches
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xf59e378; // header order, slot count matches
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xf59efbc; // header order, slot count matches
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xf59eb48; // header order, slot count matches
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xf59eb24; // header order, slot count matches
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xf59eb50; // header order, slot count matches
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xf59ec90; // header order, slot count matches
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xf59ed3c; // header order, slot count matches
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf5a2ae0; // header order, slot count matches
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xf5a6dc4; // header order, slot count matches
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xf5a7c5c; // header order, slot count matches
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xf5a9d98; // header order, slot count matches
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xf5ad8e0; // header order, slot count matches
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xf5adafc; // header order, slot count matches
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xf5adba0; // header order, slot count matches
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xf5ae484; // header order, slot count matches
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xf5ae488; // header order, slot count matches
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xf598f90; // header order, slot count matches
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xf5a8344; // header order, slot count matches
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xf5a8fac; // header order, slot count matches
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xf5a91e0; // header order, slot count matches
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xf5a92c4; // header order, slot count matches
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xf5a931c; // header order, slot count matches
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xf5a937c; // header order, slot count matches
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xf5a962c; // header order, slot count matches
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xf597928; // header order, slot count matches
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xf597938; // header order, slot count matches
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xf597958; // header order, slot count matches
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xf594ebc; // header order, slot count matches
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xf5ae758; // header order, slot count matches
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xf5afe9c; // header order, slot count matches
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xf5b0118; // header order, slot count matches
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xf5b05d0; // header order, slot count matches
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xf5b0cf4; // header order, slot count matches
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xf5b0fe8; // header order, slot count matches
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xf5b13a8; // header order, slot count matches
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xf5b147c; // header order, slot count matches
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xf5b1484; // header order, slot count matches
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xf5b15a0; // header order, slot count matches
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xf5b2414; // header order, slot count matches
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xf5b2420; // header order, slot count matches
constexpr int addSlot = 115; constexpr uintptr_t add = 0xf5b2af4; // header order, slot count matches
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xf5b3110; // header order, slot count matches
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xf5b3448; // header order, slot count matches
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xf58fed8; // header order, slot count matches
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xa507808; // header order, slot count matches
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xf5abfac; // header order, slot count matches
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xf5ac4e4; // header order, slot count matches
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xf5ac5e0; // header order, slot count matches
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xf5ad368; // header order, slot count matches
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xf5aa8f4; // header order, slot count matches
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xf5aa5a4; // header order, slot count matches
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xf5b6a78; // header order, slot count matches
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xf5b6a84; // header order, slot count matches
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xf5b6a8c; // header order, slot count matches
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xf5a9f10; // header order, slot count matches
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xf5a9f14; // header order, slot count matches
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xf5a9f18; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xf58fac4; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xf58fd90; // header order, slot count matches
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xf58fecc; // header order, slot count matches
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xf58fed4; // header order, slot count matches
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xf59eabc; // header order, slot count matches
}

namespace Mob {
constexpr uintptr_t vtable = 0x13de9f30;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xf2d72d0; // header order, slot count matches
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xf2cdf50; // header order, slot count matches
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xf2cdf20; // header order, slot count matches
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xf2ce234; // header order, slot count matches
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xf58a8d4; // header order, slot count matches
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xf58b194; // header order, slot count matches
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xf2dee78; // header order, slot count matches
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xf2cfb74; // header order, slot count matches
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xf2f3824; // header order, slot count matches
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xf2085fc; // header order, slot count matches
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xf5b6a74; // header order, slot count matches
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xf5a7c64; // header order, slot count matches
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xf591518; // header order, slot count matches
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xf590eec; // header order, slot count matches
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xf2dea2c; // header order, slot count matches
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xf2deb00; // header order, slot count matches
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xf2deb30; // header order, slot count matches
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xf2d8518; // header order, slot count matches
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xf5922dc; // header order, slot count matches
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xf5a8c98; // header order, slot count matches
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xf2dd2a4; // header order, slot count matches
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xf5b4c98; // header order, slot count matches
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xf2de28c; // header order, slot count matches
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xf59ddf0; // header order, slot count matches
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xf5922ec; // header order, slot count matches
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xf2d1004; // header order, slot count matches
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xf2d0884; // header order, slot count matches
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xf593730; // header order, slot count matches
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xf2d6f84; // header order, slot count matches
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xf2d6dbc; // header order, slot count matches
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf596050; // header order, slot count matches
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xf596638; // header order, slot count matches
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xf5a7614; // header order, slot count matches
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xf5a7790; // header order, slot count matches
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xf5a7860; // header order, slot count matches
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xf20517c; // header order, slot count matches
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xa507800; // header order, slot count matches
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xf5a8c90; // header order, slot count matches
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xf591068; // header order, slot count matches
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xf59a218; // header order, slot count matches
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xf2d6928; // header order, slot count matches
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xf5a7bb8; // header order, slot count matches
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xf2dee70; // header order, slot count matches
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xf2d0f24; // header order, slot count matches
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xf59efcc; // header order, slot count matches
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xf2d91b8; // header order, slot count matches
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xf59f18c; // header order, slot count matches
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xf2d6578; // header order, slot count matches
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xf5a7570; // header order, slot count matches
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xf2de6c8; // header order, slot count matches
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xf59d638; // header order, slot count matches
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xf2dd388; // header order, slot count matches
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xf58eb2c; // header order, slot count matches
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xf2dd4a4; // header order, slot count matches
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xf58ecc8; // header order, slot count matches
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xf58f230; // header order, slot count matches
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xf58f2e8; // header order, slot count matches
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xf59ada4; // header order, slot count matches
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xf59ada8; // header order, slot count matches
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xf59b2b0; // header order, slot count matches
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xf2dee08; // header order, slot count matches
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xf59b4a4; // header order, slot count matches
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xf59d3c8; // header order, slot count matches
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xf59d4a4; // header order, slot count matches
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xf59a744; // header order, slot count matches
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xf2dd774; // header order, slot count matches
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xf2d15a4; // header order, slot count matches
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xf59ac3c; // header order, slot count matches
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xf59cda0; // header order, slot count matches
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xf204fb0; // header order, slot count matches
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xf59da5c; // header order, slot count matches
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xf5a6ee0; // header order, slot count matches
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xf59de08; // header order, slot count matches
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xf2dab28; // header order, slot count matches
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xf2dabe8; // header order, slot count matches
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xf2daccc; // header order, slot count matches
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xf2da034; // header order, slot count matches
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xf59eb48; // header order, slot count matches
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xf59eb24; // header order, slot count matches
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xf59eb50; // header order, slot count matches
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xf59ec90; // header order, slot count matches
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xf59ed3c; // header order, slot count matches
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf5a2ae0; // header order, slot count matches
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xf5a6dc4; // header order, slot count matches
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xf5a7c5c; // header order, slot count matches
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xf5a9d98; // header order, slot count matches
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xf5ad8e0; // header order, slot count matches
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xf2de8d8; // header order, slot count matches
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xf5adba0; // header order, slot count matches
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xf5ae484; // header order, slot count matches
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xf5ae488; // header order, slot count matches
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xf2d416c; // header order, slot count matches
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xf5a8344; // header order, slot count matches
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xf5a8fac; // header order, slot count matches
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xf5a91e0; // header order, slot count matches
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xf2dea24; // header order, slot count matches
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xf2dd260; // header order, slot count matches
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xf5a937c; // header order, slot count matches
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xf5a962c; // header order, slot count matches
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xf597928; // header order, slot count matches
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xf597938; // header order, slot count matches
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xf2de374; // header order, slot count matches
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xf594ebc; // header order, slot count matches
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xf2dad9c; // header order, slot count matches
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xf5afe9c; // header order, slot count matches
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xf5b0118; // header order, slot count matches
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xf5b05d0; // header order, slot count matches
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xf5b0cf4; // header order, slot count matches
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xf5b0fe8; // header order, slot count matches
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xf5b13a8; // header order, slot count matches
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xf2d9134; // header order, slot count matches
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xf5b1484; // header order, slot count matches
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xf5b15a0; // header order, slot count matches
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xf5b2414; // header order, slot count matches
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xf5b2420; // header order, slot count matches
constexpr int addSlot = 115; constexpr uintptr_t add = 0xf5b2af4; // header order, slot count matches
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xf5b3110; // header order, slot count matches
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xf5b3448; // header order, slot count matches
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xf58fed8; // header order, slot count matches
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xa507808; // header order, slot count matches
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xf2dee6c; // header order, slot count matches
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xf2d2cc4; // header order, slot count matches
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xf205178; // header order, slot count matches
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xf2d411c; // header order, slot count matches
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xf5aa8f4; // header order, slot count matches
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xf5aa5a4; // header order, slot count matches
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xf5b6a78; // header order, slot count matches
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xf5b6a84; // header order, slot count matches
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xf5b6a8c; // header order, slot count matches
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xf5a9f10; // header order, slot count matches
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xf5a9f14; // header order, slot count matches
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xf5a9f18; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xf58fac4; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xf58fd90; // header order, slot count matches
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xf58fecc; // header order, slot count matches
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xf58fed4; // header order, slot count matches
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xf59eabc; // header order, slot count matches
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xf59e2e8; // header order, slot count matches
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xf2d1888; // header order, slot count matches
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xf2d5684; // header order, slot count matches
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0xf2d4b08; // header order, slot count matches
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0xf596894; // header order, slot count matches
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xf2d2800; // header order, slot count matches
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0xf2d8884; // header order, slot count matches
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xf2d7da8; // header order, slot count matches
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xf2d7db0; // header order, slot count matches
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xf2051c4; // header order, slot count matches
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xf2d16fc; // header order, slot count matches
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0xf2d65bc; // header order, slot count matches
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0xf2dd898; // header order, slot count matches
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0xf2d7d90; // header order, slot count matches
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xf2d7d98; // header order, slot count matches
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xf2d7da0; // header order, slot count matches
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xf2d7148; // header order, slot count matches
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xf2dd554; // header order, slot count matches
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xf204c8c; // header order, slot count matches
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xf2d9770; // header order, slot count matches
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xf2da4c4; // header order, slot count matches
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xf2da950; // header order, slot count matches
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0xf2da9b4; // header order, slot count matches
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0xf2da9e8; // header order, slot count matches
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0xf2d9aa0; // header order, slot count matches
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0xf2d9ccc; // header order, slot count matches
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0xf2dc330; // header order, slot count matches
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0xf2dbad0; // header order, slot count matches
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xf2dc82c; // header order, slot count matches
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xf2db1ec; // header order, slot count matches
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xf2d91c0; // header order, slot count matches
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xf2cfc78; // header order, slot count matches
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xf2d4b04; // header order, slot count matches
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xf2d9648; // header order, slot count matches
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0xf2d82fc; // header order, slot count matches
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0xf2de298; // header order, slot count matches
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xf2ce200; // header order, slot count matches
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xf2d6864; // header order, slot count matches
}

namespace Player {
constexpr uintptr_t vtable = 0x13bc8a00;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xf2d72d0; // header order, slot count matches
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xfc2371c; // header order, slot count matches
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xf2cdf20; // header order, slot count matches
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xfc2320c; // header order, slot count matches
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xf58a8d4; // header order, slot count matches
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xfc4105c; // header order, slot count matches
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xf2dee78; // header order, slot count matches
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xf2cfb74; // header order, slot count matches
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xa5049fc; // header order, slot count matches
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xa504b48; // header order, slot count matches
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xfc2ba58; // header order, slot count matches
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xf5a7c64; // header order, slot count matches
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xfc379d8; // header order, slot count matches
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xf590eec; // header order, slot count matches
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xf2dea2c; // header order, slot count matches
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xf2deb00; // header order, slot count matches
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xf2deb30; // header order, slot count matches
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xf2d8518; // header order, slot count matches
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xfc3b1dc; // header order, slot count matches
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xfc2b540; // header order, slot count matches
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xf2dd2a4; // header order, slot count matches
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xf5b4c98; // header order, slot count matches
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xfc23f18; // header order, slot count matches
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xf59ddf0; // header order, slot count matches
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xfc3d694; // header order, slot count matches
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xa504c2c; // header order, slot count matches
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xf2d0884; // header order, slot count matches
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xfc3b20c; // header order, slot count matches
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xfc3e2e0; // header order, slot count matches
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xf2d6dbc; // header order, slot count matches
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf596050; // header order, slot count matches
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xf596638; // header order, slot count matches
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xf5a7614; // header order, slot count matches
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xf5a7790; // header order, slot count matches
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xa505ee8; // header order, slot count matches
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xfc3138c; // header order, slot count matches
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xa507800; // header order, slot count matches
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xfc413a0; // header order, slot count matches
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xf591068; // header order, slot count matches
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xf59a218; // header order, slot count matches
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xfc2b828; // header order, slot count matches
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xfc386cc; // header order, slot count matches
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xfc24dc0; // header order, slot count matches
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xfc24e64; // header order, slot count matches
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xf59efcc; // header order, slot count matches
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xfc2b0b4; // header order, slot count matches
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xfc2b2c4; // header order, slot count matches
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xf2d6578; // header order, slot count matches
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xf5a7570; // header order, slot count matches
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xf2de6c8; // header order, slot count matches
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xf59d638; // header order, slot count matches
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xf2dd388; // header order, slot count matches
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xf58eb2c; // header order, slot count matches
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xfc32554; // header order, slot count matches
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xf58ecc8; // header order, slot count matches
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xf58f230; // header order, slot count matches
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xf58f2e8; // header order, slot count matches
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xf59ada4; // header order, slot count matches
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xf59ada8; // header order, slot count matches
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xf59b2b0; // header order, slot count matches
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xf2dee08; // header order, slot count matches
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xf59b4a4; // header order, slot count matches
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xf59d3c8; // header order, slot count matches
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xf59d4a4; // header order, slot count matches
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xfc3cc4c; // header order, slot count matches
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xf2dd774; // header order, slot count matches
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xf2d15a4; // header order, slot count matches
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xf59ac3c; // header order, slot count matches
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xa507930; // header order, slot count matches
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xfc3816c; // header order, slot count matches
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xfc41138; // header order, slot count matches
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xf5a6ee0; // header order, slot count matches
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xfc3c350; // header order, slot count matches
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xf2dab28; // header order, slot count matches
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xf2dabe8; // header order, slot count matches
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xf2daccc; // header order, slot count matches
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xf2da034; // header order, slot count matches
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xfc375fc; // header order, slot count matches
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xfc375f4; // header order, slot count matches
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xfc3c4a0; // header order, slot count matches
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xfc3dffc; // header order, slot count matches
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xfc3e0b0; // header order, slot count matches
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf5a2ae0; // header order, slot count matches
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xf5a6dc4; // header order, slot count matches
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xf5a7c5c; // header order, slot count matches
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xf5a9d98; // header order, slot count matches
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xf5ad8e0; // header order, slot count matches
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xfc24d60; // header order, slot count matches
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xf5adba0; // header order, slot count matches
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xf5ae484; // header order, slot count matches
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xf5ae488; // header order, slot count matches
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xfc41970; // header order, slot count matches
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xfc26d3c; // header order, slot count matches
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xfc3fde8; // header order, slot count matches
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xf5a91e0; // header order, slot count matches
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xfc3eba4; // header order, slot count matches
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xf2dd260; // header order, slot count matches
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xa507804; // header order, slot count matches
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xf5a962c; // header order, slot count matches
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xfc3e5a4; // header order, slot count matches
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xfc3e5d0; // header order, slot count matches
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xf2de374; // header order, slot count matches
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xfc2d2c0; // header order, slot count matches
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xf2dad9c; // header order, slot count matches
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xf5afe9c; // header order, slot count matches
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xf5b0118; // header order, slot count matches
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xf5b05d0; // header order, slot count matches
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xfc413bc; // header order, slot count matches
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xfc41068; // header order, slot count matches
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xf5b13a8; // header order, slot count matches
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xf2d9134; // header order, slot count matches
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xfc2abe4; // header order, slot count matches
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xf5b15a0; // header order, slot count matches
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xfc23f14; // header order, slot count matches
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xf5b2420; // header order, slot count matches
constexpr int addSlot = 115; constexpr uintptr_t add = 0xfc2d1d0; // header order, slot count matches
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xfc3704c; // header order, slot count matches
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xf5b3448; // header order, slot count matches
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xf58fed8; // header order, slot count matches
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xa507808; // header order, slot count matches
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xf2dee6c; // header order, slot count matches
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xf2d2cc4; // header order, slot count matches
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xfc2c564; // header order, slot count matches
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xfc37548; // header order, slot count matches
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xf5aa8f4; // header order, slot count matches
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xf5aa5a4; // header order, slot count matches
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xfc41798; // header order, slot count matches
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xfc417f0; // header order, slot count matches
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xfc41840; // header order, slot count matches
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xfc41868; // header order, slot count matches
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xfc418d8; // header order, slot count matches
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xf5a9f18; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xf58fac4; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xf58fd90; // header order, slot count matches
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xf58fecc; // header order, slot count matches
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xf58fed4; // header order, slot count matches
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xfc3e2b8; // header order, slot count matches
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xfc3e2cc; // header order, slot count matches
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xfc31460; // header order, slot count matches
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xfc2d718; // header order, slot count matches
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0xfc2f298; // header order, slot count matches
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0xf596894; // header order, slot count matches
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xf2d2800; // header order, slot count matches
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0xf2d8884; // header order, slot count matches
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xfc242f8; // header order, slot count matches
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfc37a10; // header order, slot count matches
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xf2d2208; // header order, slot count matches
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfc377f0; // header order, slot count matches
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0xa505628; // header order, slot count matches
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0xf2dd898; // header order, slot count matches
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0xfc2afac; // header order, slot count matches
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfc2afbc; // header order, slot count matches
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfc2b030; // header order, slot count matches
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xf2d7148; // header order, slot count matches
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xf2dd554; // header order, slot count matches
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xf2dd55c; // header order, slot count matches
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xf2d9770; // header order, slot count matches
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xf2da4c4; // header order, slot count matches
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xf2da950; // header order, slot count matches
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0xf2da9b4; // header order, slot count matches
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0xf2da9e8; // header order, slot count matches
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0xfc2cbac; // header order, slot count matches
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0xfc2cdc0; // header order, slot count matches
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0xfc375a4; // header order, slot count matches
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0xfc374fc; // header order, slot count matches
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfc37544; // header order, slot count matches
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfc38180; // header order, slot count matches
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xf2d91c0; // header order, slot count matches
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xf2cfc78; // header order, slot count matches
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xf2d4b04; // header order, slot count matches
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xf2d9648; // header order, slot count matches
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0xf2d82fc; // header order, slot count matches
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0xfc3fa38; // header order, slot count matches
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfc231c8; // header order, slot count matches
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xf2d6864; // header order, slot count matches
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xa504b94; // header order, slot count matches
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xa504b98; // header order, slot count matches
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0xa504c28; // header order, slot count matches
constexpr int _fireDimensionChangedSlot = 178; constexpr uintptr_t _fireDimensionChanged = 0xfc24d00; // header order, slot count matches
constexpr int changeDimensionWithCreditsSlot = 179; constexpr uintptr_t changeDimensionWithCredits = 0xfc24da4; // header order, slot count matches
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0xa50564c; // header order, slot count matches
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xa505958; // header order, slot count matches
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0xfc3b1c0; // header order, slot count matches
constexpr int moveViewSlot = 183; constexpr uintptr_t moveView = 0xfc2700c; // header order, slot count matches
constexpr int moveSpawnViewSlot = 184; constexpr uintptr_t moveSpawnView = 0xfc27160; // header order, slot count matches
constexpr int checkMovementStatsSlot = 185; constexpr uintptr_t checkMovementStats = 0xfc2b824; // header order, slot count matches
constexpr int getCurrentStructureFeatureSlot = 186; constexpr uintptr_t getCurrentStructureFeature = 0xfc3b2d0; // header order, slot count matches
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xa507934; // header order, slot count matches
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xfc368c4; // header order, slot count matches
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xfc2ba54; // header order, slot count matches
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0xfc2cba4; // header order, slot count matches
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xfc305a8; // header order, slot count matches
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xfc305ac; // header order, slot count matches
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xfc305bc; // header order, slot count matches
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xfc305b8; // header order, slot count matches
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xfc305b0; // header order, slot count matches
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xfc305b4; // header order, slot count matches
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xa50780c; // header order, slot count matches
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xa50793c; // header order, slot count matches
constexpr int displayTextObjectMessageSlot = 199; constexpr uintptr_t displayTextObjectMessage = 0xa507940; // header order, slot count matches
constexpr int displayTextObjectWhisperMessageSlot = 200; constexpr uintptr_t displayTextObjectWhisperMessage = 0xa507810; // header order, slot count matches
constexpr int displayTextObjectWhisperMessage_2Slot = 201; constexpr uintptr_t displayTextObjectWhisperMessage_2 = 0xa507814; // header order, slot count matches
constexpr int displayWhisperMessageSlot = 202; constexpr uintptr_t displayWhisperMessage = 0xa507944; // header order, slot count matches
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xfc25000; // header order, slot count matches
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xfc25c40; // header order, slot count matches
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xfc263c4; // header order, slot count matches
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0xfc3842c; // header order, slot count matches
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xa50597c; // header order, slot count matches
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xfc240f4; // header order, slot count matches
constexpr int isPlayerInitializedSlot = 209; constexpr uintptr_t isPlayerInitialized = 0xfc240fc; // header order, slot count matches
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xa507948; // header order, slot count matches
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xfc3b50c; // header order, slot count matches
constexpr int initHUDContainerManagerSlot = 212; constexpr uintptr_t initHUDContainerManager = 0xa505968; // header order, slot count matches
constexpr int emitCriticalHitParticlesSlot = 213; constexpr uintptr_t emitCriticalHitParticles = 0xfc3c0d8; // header order, slot count matches
constexpr int getEventingSlot = 214; constexpr uintptr_t getEventing = 0xfc3e240; // header order, slot count matches
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0xfc3e250; // header order, slot count matches
constexpr int addExperienceSlot = 216; constexpr uintptr_t addExperience = 0xfc3cf0c; // header order, slot count matches
constexpr int addLevelsSlot = 217; constexpr uintptr_t addLevels = 0xfc3d294; // header order, slot count matches
constexpr int setContainerDataSlot = 218; constexpr uintptr_t setContainerData = 0xa50595c; // header order, slot count matches
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xa505960; // header order, slot count matches
constexpr int refreshContainerSlot = 220; constexpr uintptr_t refreshContainer = 0xa505964; // header order, slot count matches
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0xfc2b868; // header order, slot count matches
constexpr int isActorRelevantSlot = 222; constexpr uintptr_t isActorRelevant = 0xfc23f0c; // header order, slot count matches
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xa50596c; // header order, slot count matches
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xa505974; // header order, slot count matches
constexpr int onSuspensionSlot = 225; constexpr uintptr_t onSuspension = 0xfc3e9d8; // header order, slot count matches
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0xfc3e9dc; // header order, slot count matches
constexpr int sendInventoryTransactionSlot = 227; constexpr uintptr_t sendInventoryTransaction = 0xa50794c; // header order, slot count matches
constexpr int sendComplexInventoryTransactionSlot = 228; constexpr uintptr_t sendComplexInventoryTransaction = 0xa505e64; // header order, slot count matches
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xa507950; // header order, slot count matches
constexpr int getPlayerEventCoordinatorSlot = 230; constexpr uintptr_t getPlayerEventCoordinator = 0xa505e68; // header order, slot count matches
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0xfc41790; // header order, slot count matches
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0xfc4158c; // header order, slot count matches
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0xfc4165c; // header order, slot count matches
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0xfc41774; // header order, slot count matches
constexpr int getPartyInfo_UNTRUSTEDSlot = 235; constexpr uintptr_t getPartyInfo_UNTRUSTED = 0xfc41948; // header order, slot count matches
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0xfc41954; // header order, slot count matches
constexpr int getMaxChunkBuildRadiusSlot = 237; constexpr uintptr_t getMaxChunkBuildRadius = 0xfc41968; // header order, slot count matches
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0xfc41c68; // header order, slot count matches
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xa505e84; // header order, slot count matches
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0xfc41c6c; // header order, slot count matches
constexpr int addChunksToQueueSlot = 241; constexpr uintptr_t addChunksToQueue = 0xa50781c; // header order, slot count matches
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0xa505660; // header order, slot count matches
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0xfc24ad8; // header order, slot count matches
constexpr int setAbilitiesSlot = 244; constexpr uintptr_t setAbilities = 0xfc2c3c4; // header order, slot count matches
constexpr int getEditorPlayerSlot = 245; constexpr uintptr_t getEditorPlayer = 0xa505650; // header order, slot count matches
constexpr int destroyEditorPlayerSlot = 246; constexpr uintptr_t destroyEditorPlayer = 0xa50565c; // header order, slot count matches
}

namespace LocalPlayer {
constexpr uintptr_t vtable = 0x13bc81f0;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xf2d72d0; // header order, slot count matches
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xfc2371c; // header order, slot count matches
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xa4f72d4; // header order, slot count matches
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xfc2320c; // header order, slot count matches
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xf58a8d4; // header order, slot count matches
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xfc4105c; // header order, slot count matches
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xf2dee78; // header order, slot count matches
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xf2cfb74; // header order, slot count matches
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xa4f75fc; // header order, slot count matches
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xa4f7a64; // header order, slot count matches
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xa4fb758; // header order, slot count matches
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xf5a7c64; // header order, slot count matches
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xfc379d8; // header order, slot count matches
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xf590eec; // header order, slot count matches
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xf2dea2c; // header order, slot count matches
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xf2deb00; // header order, slot count matches
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xf2deb30; // header order, slot count matches
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xf2d8518; // header order, slot count matches
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xfc3b1dc; // header order, slot count matches
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xfc2b540; // header order, slot count matches
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xf2dd2a4; // header order, slot count matches
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xf5b4c98; // header order, slot count matches
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xa4fb77c; // header order, slot count matches
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xf59ddf0; // header order, slot count matches
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xfc3d694; // header order, slot count matches
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xa4f8d0c; // header order, slot count matches
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xf2d0884; // header order, slot count matches
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xfc3b20c; // header order, slot count matches
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xa501578; // header order, slot count matches
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xf2d6dbc; // header order, slot count matches
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf596050; // header order, slot count matches
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xf596638; // header order, slot count matches
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xf5a7614; // header order, slot count matches
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xf5a7790; // header order, slot count matches
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xfc3fa50; // header order, slot count matches
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xfc3138c; // header order, slot count matches
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xa507800; // header order, slot count matches
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xfc413a0; // header order, slot count matches
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xf591068; // header order, slot count matches
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xf59a218; // header order, slot count matches
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xfc2b828; // header order, slot count matches
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xfc386cc; // header order, slot count matches
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xfc24dc0; // header order, slot count matches
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xfc24e64; // header order, slot count matches
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xa4fb95c; // header order, slot count matches
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xfc2b0b4; // header order, slot count matches
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xfc2b2c4; // header order, slot count matches
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xf2d6578; // header order, slot count matches
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xf5a7570; // header order, slot count matches
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xf2de6c8; // header order, slot count matches
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xf59d638; // header order, slot count matches
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xf2dd388; // header order, slot count matches
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xf58eb2c; // header order, slot count matches
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xfc32554; // header order, slot count matches
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xf58ecc8; // header order, slot count matches
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xf58f230; // header order, slot count matches
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xf58f2e8; // header order, slot count matches
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xf59ada4; // header order, slot count matches
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xf59ada8; // header order, slot count matches
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xf59b2b0; // header order, slot count matches
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xf2dee08; // header order, slot count matches
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xf59b4a4; // header order, slot count matches
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xf59d3c8; // header order, slot count matches
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xf59d4a4; // header order, slot count matches
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xfc3cc4c; // header order, slot count matches
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xf2dd774; // header order, slot count matches
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xf2d15a4; // header order, slot count matches
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xf59ac3c; // header order, slot count matches
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xfc2a538; // header order, slot count matches
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xa5028ac; // header order, slot count matches
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xfc41138; // header order, slot count matches
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xf5a6ee0; // header order, slot count matches
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xa501378; // header order, slot count matches
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xf2dab28; // header order, slot count matches
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xf2dabe8; // header order, slot count matches
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xf2daccc; // header order, slot count matches
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xf2da034; // header order, slot count matches
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xfc375fc; // header order, slot count matches
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xfc375f4; // header order, slot count matches
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xa50129c; // header order, slot count matches
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xfc3dffc; // header order, slot count matches
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xfc3e0b0; // header order, slot count matches
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf5a2ae0; // header order, slot count matches
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xf5a6dc4; // header order, slot count matches
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xf5a7c5c; // header order, slot count matches
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xf5a9d98; // header order, slot count matches
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xa4fda10; // header order, slot count matches
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xfc24d60; // header order, slot count matches
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xa5006ac; // header order, slot count matches
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xa5006b0; // header order, slot count matches
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xa501060; // header order, slot count matches
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xfc41970; // header order, slot count matches
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xfc26d3c; // header order, slot count matches
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xfc3fde8; // header order, slot count matches
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xf5a91e0; // header order, slot count matches
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xfc3eba4; // header order, slot count matches
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xf2dd260; // header order, slot count matches
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xa507804; // header order, slot count matches
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xf5a962c; // header order, slot count matches
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xfc3e5a4; // header order, slot count matches
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xfc3e5d0; // header order, slot count matches
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xf2de374; // header order, slot count matches
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xfc2d2c0; // header order, slot count matches
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xf2dad9c; // header order, slot count matches
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xf5afe9c; // header order, slot count matches
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xf5b0118; // header order, slot count matches
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xa5024a8; // header order, slot count matches
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xfc413bc; // header order, slot count matches
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xfc41068; // header order, slot count matches
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xf5b13a8; // header order, slot count matches
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xa4fb7f4; // header order, slot count matches
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xfc2abe4; // header order, slot count matches
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xf5b15a0; // header order, slot count matches
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xfc23f14; // header order, slot count matches
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xf5b2420; // header order, slot count matches
constexpr int addSlot = 115; constexpr uintptr_t add = 0xfc2d1d0; // header order, slot count matches
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xfc3704c; // header order, slot count matches
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xf5b3448; // header order, slot count matches
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xf58fed8; // header order, slot count matches
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xa507808; // header order, slot count matches
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xf2dee6c; // header order, slot count matches
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xf2d2cc4; // header order, slot count matches
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xa5011a8; // header order, slot count matches
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xfc37548; // header order, slot count matches
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xa50304c; // header order, slot count matches
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xf5aa5a4; // header order, slot count matches
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xfc41798; // header order, slot count matches
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xfc417f0; // header order, slot count matches
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xfc41840; // header order, slot count matches
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xfc41868; // header order, slot count matches
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xfc418d8; // header order, slot count matches
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xf5a9f18; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xf58fac4; // header order, slot count matches
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xf58fd90; // header order, slot count matches
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xf58fecc; // header order, slot count matches
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xf58fed4; // header order, slot count matches
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xfc3e2b8; // header order, slot count matches
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xfc3e2cc; // header order, slot count matches
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xa4faee8; // header order, slot count matches
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xa4faeac; // header order, slot count matches
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0xa4fadf8; // header order, slot count matches
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0xf596894; // header order, slot count matches
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xf2d2800; // header order, slot count matches
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0xa4fba7c; // header order, slot count matches
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xfc242f8; // header order, slot count matches
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfc37a10; // header order, slot count matches
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xf2d2208; // header order, slot count matches
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfc377f0; // header order, slot count matches
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0xa4f9fe8; // header order, slot count matches
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0xf2dd898; // header order, slot count matches
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0xfc2afac; // header order, slot count matches
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfc2afbc; // header order, slot count matches
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfc2b030; // header order, slot count matches
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xf2d7148; // header order, slot count matches
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xf2dd554; // header order, slot count matches
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xf2dd55c; // header order, slot count matches
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xf2d9770; // header order, slot count matches
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xf2da4c4; // header order, slot count matches
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xf2da950; // header order, slot count matches
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0xf2da9b4; // header order, slot count matches
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0xf2da9e8; // header order, slot count matches
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0xfc2cbac; // header order, slot count matches
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0xfc2cdc0; // header order, slot count matches
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0xfc375a4; // header order, slot count matches
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0xfc374fc; // header order, slot count matches
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfc37544; // header order, slot count matches
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfc38180; // header order, slot count matches
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xf2d91c0; // header order, slot count matches
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xf2cfc78; // header order, slot count matches
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xf2d4b04; // header order, slot count matches
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xa501298; // header order, slot count matches
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0xf2d82fc; // header order, slot count matches
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0xfc3fa38; // header order, slot count matches
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfc231c8; // header order, slot count matches
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xf2d6864; // header order, slot count matches
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xa4fbccc; // header order, slot count matches
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xa4fbdbc; // header order, slot count matches
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0xa4fbd94; // header order, slot count matches
constexpr int _fireDimensionChangedSlot = 178; constexpr uintptr_t _fireDimensionChanged = 0xa501078; // header order, slot count matches
constexpr int changeDimensionWithCreditsSlot = 179; constexpr uintptr_t changeDimensionWithCredits = 0xfc24da4; // header order, slot count matches
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0xa4f7cfc; // header order, slot count matches
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xa4f8ce0; // header order, slot count matches
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0xa4f8cf0; // header order, slot count matches
constexpr int moveViewSlot = 183; constexpr uintptr_t moveView = 0xfc2700c; // header order, slot count matches
constexpr int moveSpawnViewSlot = 184; constexpr uintptr_t moveSpawnView = 0xfc27160; // header order, slot count matches
constexpr int checkMovementStatsSlot = 185; constexpr uintptr_t checkMovementStats = 0xa5010b4; // header order, slot count matches
constexpr int getCurrentStructureFeatureSlot = 186; constexpr uintptr_t getCurrentStructureFeature = 0xa5010e4; // header order, slot count matches
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xa5010ac; // header order, slot count matches
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xa4fb25c; // header order, slot count matches
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xa4fb354; // header order, slot count matches
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0xa501b08; // header order, slot count matches
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xa4fbe2c; // header order, slot count matches
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xa4fbfd0; // header order, slot count matches
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xa4fc208; // header order, slot count matches
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xa4fc4c4; // header order, slot count matches
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xa4fc690; // header order, slot count matches
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xa4fcffc; // header order, slot count matches
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xa50780c; // header order, slot count matches
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xa4fd2e4; // header order, slot count matches
constexpr int displayTextObjectMessageSlot = 199; constexpr uintptr_t displayTextObjectMessage = 0xa4fd430; // header order, slot count matches
constexpr int displayTextObjectWhisperMessageSlot = 200; constexpr uintptr_t displayTextObjectWhisperMessage = 0xa507810; // header order, slot count matches
constexpr int displayTextObjectWhisperMessage_2Slot = 201; constexpr uintptr_t displayTextObjectWhisperMessage_2 = 0xa507814; // header order, slot count matches
constexpr int displayWhisperMessageSlot = 202; constexpr uintptr_t displayWhisperMessage = 0xa4fd57c; // header order, slot count matches
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xa4fd6e0; // header order, slot count matches
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xa4fd87c; // header order, slot count matches
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xa4fd9d0; // header order, slot count matches
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0xfc3842c; // header order, slot count matches
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xa4fdaf8; // header order, slot count matches
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xa4ff074; // header order, slot count matches
constexpr int isPlayerInitializedSlot = 209; constexpr uintptr_t isPlayerInitialized = 0xfc240fc; // header order, slot count matches
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xa5019c4; // header order, slot count matches
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xa500f38; // header order, slot count matches
constexpr int initHUDContainerManagerSlot = 212; constexpr uintptr_t initHUDContainerManager = 0xfc3bca4; // header order, slot count matches
constexpr int emitCriticalHitParticlesSlot = 213; constexpr uintptr_t emitCriticalHitParticles = 0xa503560; // header order, slot count matches
constexpr int getEventingSlot = 214; constexpr uintptr_t getEventing = 0xa501ae8; // header order, slot count matches
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0xa501af8; // header order, slot count matches
constexpr int addExperienceSlot = 216; constexpr uintptr_t addExperience = 0xa5028a4; // header order, slot count matches
constexpr int addLevelsSlot = 217; constexpr uintptr_t addLevels = 0xa5028a8; // header order, slot count matches
constexpr int setContainerDataSlot = 218; constexpr uintptr_t setContainerData = 0xa4ff09c; // header order, slot count matches
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xa4ff0a0; // header order, slot count matches
constexpr int refreshContainerSlot = 220; constexpr uintptr_t refreshContainer = 0xa4ff1d8; // header order, slot count matches
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0xa4fa2cc; // header order, slot count matches
constexpr int isActorRelevantSlot = 222; constexpr uintptr_t isActorRelevant = 0xa502d10; // header order, slot count matches
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xa5010f8; // header order, slot count matches
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xa501100; // header order, slot count matches
constexpr int onSuspensionSlot = 225; constexpr uintptr_t onSuspension = 0xfc3e9d8; // header order, slot count matches
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0xfc3e9dc; // header order, slot count matches
constexpr int sendInventoryTransactionSlot = 227; constexpr uintptr_t sendInventoryTransaction = 0xa4fff70; // header order, slot count matches
constexpr int sendComplexInventoryTransactionSlot = 228; constexpr uintptr_t sendComplexInventoryTransaction = 0xa500584; // header order, slot count matches
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xa50069c; // header order, slot count matches
constexpr int getPlayerEventCoordinatorSlot = 230; constexpr uintptr_t getPlayerEventCoordinator = 0xa502d18; // header order, slot count matches
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0xfc41790; // header order, slot count matches
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0xfc4158c; // header order, slot count matches
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0xfc4165c; // header order, slot count matches
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0xfc41774; // header order, slot count matches
constexpr int getPartyInfo_UNTRUSTEDSlot = 235; constexpr uintptr_t getPartyInfo_UNTRUSTED = 0xfc41948; // header order, slot count matches
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0xa503364; // header order, slot count matches
constexpr int getMaxChunkBuildRadiusSlot = 237; constexpr uintptr_t getMaxChunkBuildRadius = 0xa5033dc; // header order, slot count matches
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0xa503508; // header order, slot count matches
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xa507818; // header order, slot count matches
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0xa503518; // header order, slot count matches
constexpr int addChunksToQueueSlot = 241; constexpr uintptr_t addChunksToQueue = 0xa50781c; // header order, slot count matches
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0xfc36098; // header order, slot count matches
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0xfc24ad8; // header order, slot count matches
constexpr int setAbilitiesSlot = 244; constexpr uintptr_t setAbilities = 0xa501b24; // header order, slot count matches
constexpr int getEditorPlayerSlot = 245; constexpr uintptr_t getEditorPlayer = 0xa502fec; // header order, slot count matches
constexpr int destroyEditorPlayerSlot = 246; constexpr uintptr_t destroyEditorPlayer = 0xa502eb0; // header order, slot count matches
}

namespace ServerPlayer {
constexpr uintptr_t vtable = 0x13dba9a8;
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xfc2371c; // matching code
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xed010d8; // matching code
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xf2dee78; // matching code
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xf2cfb74; // matching code
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xed00dd4; // matching code
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xf5a7c64; // matching code
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xfc379d8; // matching code
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xf590eec; // matching code
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xf2dea2c; // matching code
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xf2deb00; // matching code
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xf2d8518; // matching code
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xfc3b1dc; // matching code
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xfc2b540; // matching code
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xf5b4c98; // matching code
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xfc23f18; // matching code
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xfc3b20c; // matching code
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xf2d6dbc; // matching code
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf596050; // matching code
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xf596638; // matching code
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xf5a7614; // matching code
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xf5a7790; // matching code
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xfc3138c; // matching code
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xa507800; // matching code
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xfc413a0; // matching code
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xf59a218; // matching code
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xfc2b828; // matching code
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xfc386cc; // matching code
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xfc24dc0; // matching code
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xfc24e64; // matching code
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xfc2b2c4; // matching code
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xf2d6578; // matching code
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xf5a7570; // matching code
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xf59d638; // matching code
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xfc32554; // matching code
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xf58f2e8; // matching code
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xf59ada4; // matching code
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xf59ada8; // matching code
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xf59b2b0; // matching code
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xf2dee08; // matching code
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xf59b4a4; // matching code
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xf59d3c8; // matching code
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xf2d15a4; // matching code
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xfc2a538; // matching code
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xed0764c; // matching code
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xf5a6ee0; // matching code
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xf2daccc; // matching code
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xf2da034; // matching code
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xed08bb8; // matching code
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xfc3dffc; // matching code
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xf5a6dc4; // matching code
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xf5a7c5c; // matching code
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xed08df4; // matching code
constexpr int changeDimensionSlot = 89; constexpr uintptr_t changeDimension = 0xf5ae484; // matching code
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xed095c0; // matching code
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xfc3fde8; // matching code
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xf5a91e0; // matching code
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xfc3eba4; // matching code
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xa507804; // matching code
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xf5a962c; // matching code
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xfc3e5a4; // matching code
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xfc3e5d0; // matching code
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xf2de374; // matching code
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xf5b0118; // matching code
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xfc413bc; // matching code
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xf5b13a8; // matching code
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xfc23f14; // matching code
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xf58fed8; // matching code
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xa507808; // matching code
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xf2dee6c; // matching code
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xfc37548; // matching code
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xf5aa5a4; // matching code
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xfc41798; // matching code
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xfc417f0; // matching code
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xfc41840; // matching code
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xfc41868; // matching code
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xfc418d8; // matching code
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 136; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xfc3e2b8; // matching code
constexpr int knockbackSlot = 142; constexpr uintptr_t knockback = 0xed0170c; // matching code
constexpr int getSpeedSlot = 144; constexpr uintptr_t getSpeed = 0xfc242f8; // matching code
constexpr int setSpeedSlot = 145; constexpr uintptr_t setSpeed = 0xfc37a10; // matching code
constexpr int aiStepSlot = 148; constexpr uintptr_t aiStep = 0xed018c4; // matching code
constexpr int getMaxHeadXRotSlot = 153; constexpr uintptr_t getMaxHeadXRot = 0xf2d7148; // matching code
constexpr int isAlliedToSlot = 154; constexpr uintptr_t isAlliedTo = 0xf2dd554; // matching code
constexpr int sendArmorSlot = 160; constexpr uintptr_t sendArmor = 0xed0383c; // matching code
constexpr int getAllHandEquipmentSlot = 161; constexpr uintptr_t getAllHandEquipment = 0xfc2cbac; // matching code
constexpr int getAllEquipmentSlot = 162; constexpr uintptr_t getAllEquipment = 0xfc2cdc0; // matching code
constexpr int sendInventorySlot = 166; constexpr uintptr_t sendInventory = 0xed059f4; // matching code
constexpr int getDamageAfterEnchantReductionSlot = 167; constexpr uintptr_t getDamageAfterEnchantReduction = 0xf2d91c0; // matching code
constexpr int onBornSlot = 169; constexpr uintptr_t onBorn = 0xf2d4b04; // matching code
constexpr int setItemSlotSlot = 170; constexpr uintptr_t setItemSlot = 0xf2d9648; // matching code
constexpr int setTransitioningSittingSlot = 171; constexpr uintptr_t setTransitioningSitting = 0xf2d82fc; // matching code
constexpr int canExistWhenDisallowMobSlot = 172; constexpr uintptr_t canExistWhenDisallowMob = 0xfc3fa38; // matching code
constexpr int initBodyControlSlot = 173; constexpr uintptr_t initBodyControl = 0xfc231c8; // matching code
constexpr int newServerAiStepSlot = 174; constexpr uintptr_t newServerAiStep = 0xf2d6864; // matching code
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xed02074; // matching code
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xa507934; // matching code
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xfc2ba54; // matching code
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0xfc2cba4; // matching code
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xed06710; // matching code
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xfc305b8; // matching code
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xed06714; // matching code
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xa50780c; // matching code
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xa50793c; // matching code
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xfc25000; // matching code
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xed0166c; // matching code
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xfc263c4; // matching code
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0xed06908; // matching code
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xfc38440; // matching code
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xa507948; // matching code
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0xfc3e250; // matching code
constexpr int setContainerDataSlot = 218; constexpr uintptr_t setContainerData = 0xed078a8; // matching code
constexpr int refreshContainerSlot = 220; constexpr uintptr_t refreshContainer = 0xed07b50; // matching code
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0xed09a64; // matching code
constexpr int sendInventoryTransactionSlot = 227; constexpr uintptr_t sendInventoryTransaction = 0xed05fe4; // matching code
constexpr int sendComplexInventoryTransactionSlot = 228; constexpr uintptr_t sendComplexInventoryTransaction = 0xed060a0; // matching code
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0xfc41790; // matching code
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0xfc4158c; // matching code
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0xfc4165c; // matching code
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0xfc41774; // matching code
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0xfc41954; // matching code
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0xfc41c68; // matching code
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xa507818; // matching code
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0xfc41c6c; // matching code
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0xfc36098; // matching code
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0xfc24ad8; // matching code
}

namespace ClientInstance {
constexpr uintptr_t vtable = 0x13aa5838;
constexpr int dtor_IClientInstance_deletingSlot = 1; constexpr uintptr_t dtor_IClientInstance_deleting = 0x90cd398; // matching code
constexpr int stopSlot = 2; constexpr uintptr_t stop = 0x90d07bc; // matching code
constexpr int getLocalPlayerSlot = 23; constexpr uintptr_t getLocalPlayer = 0x90defac; // matching code
constexpr int shouldDisconnectOnAppSuspendedSlot = 41; constexpr uintptr_t shouldDisconnectOnAppSuspended = 0x90df384; // matching code
constexpr int isShowingPauseScreenSlot = 127; constexpr uintptr_t isShowingPauseScreen = 0x90e37b4; // matching code
constexpr int isShowingProgressScreenSlot = 128; constexpr uintptr_t isShowingProgressScreen = 0x90e3a14; // matching code
constexpr int isShowingWorldProgressScreenSlot = 129; constexpr uintptr_t isShowingWorldProgressScreen = 0x90e3a24; // matching code
constexpr int isShowingRealmsProgressScreenSlot = 130; constexpr uintptr_t isShowingRealmsProgressScreen = 0x90e3a34; // matching code
constexpr int isShowingDeathScreenSlot = 131; constexpr uintptr_t isShowingDeathScreen = 0x90e3a44; // matching code
constexpr int isShowingServerFormSlot = 132; constexpr uintptr_t isShowingServerForm = 0x90e3a54; // matching code
constexpr int getToastManagerSlot = 192; constexpr uintptr_t getToastManager = 0x90e5eac; // matching code
constexpr int getKeyboardManagerSlot = 265; constexpr uintptr_t getKeyboardManager = 0x90ec4e4; // matching code
constexpr int setupPersistentControlsSlot = 269; constexpr uintptr_t setupPersistentControls = 0x90ec570; // matching code
constexpr int resetPlayerMovementSlot = 270; constexpr uintptr_t resetPlayerMovement = 0x90ec5a4; // matching code
constexpr int getBlockEntityRenderDispatcherSlot = 295; constexpr uintptr_t getBlockEntityRenderDispatcher = 0x90f0c64; // matching code
constexpr int getItemRendererSlot = 313; constexpr uintptr_t getItemRenderer = 0x90de668; // matching code
constexpr int getHudIconActorRendererSlot = 314; constexpr uintptr_t getHudIconActorRenderer = 0x90de670; // matching code
constexpr int getTTSEventManagerSlot = 320; constexpr uintptr_t getTTSEventManager = 0x90debac; // matching code
constexpr int getGameCallbacksSlot = 341; constexpr uintptr_t getGameCallbacks = 0x90ef424; // matching code
constexpr int getClientCapabilitiesSlot = 347; constexpr uintptr_t getClientCapabilities = 0x90f0618; // matching code
constexpr int calculateViewPortModifiersSlot = 348; constexpr uintptr_t calculateViewPortModifiers = 0x90edf34; // matching code
constexpr int getScreenLoadTimeTrackerSlot = 353; constexpr uintptr_t getScreenLoadTimeTracker = 0x90ef82c; // matching code
constexpr int getPlayerReportHandlerSlot = 355; constexpr uintptr_t getPlayerReportHandler = 0x90ef8ec; // matching code
constexpr int flagDisconnectionAndNotifyWithParamsSlot = 366; constexpr uintptr_t flagDisconnectionAndNotifyWithParams = 0x90f0818; // matching code
}

namespace ClientLevel {
constexpr uintptr_t vtable = 0x13b437e0;
constexpr int dtor_ILevel_deletingSlot = 1; constexpr uintptr_t dtor_ILevel_deleting = 0x981344c; // matching code
constexpr int requestPlayerChangeDimensionSlot = 18; constexpr uintptr_t requestPlayerChangeDimension = 0xfc558d0; // matching code
constexpr int getPlayerDimensionTransferManagerSlot = 19; constexpr uintptr_t getPlayerDimensionTransferManager = 0xfc558d8; // matching code
constexpr int entityChangeDimensionSlot = 20; constexpr uintptr_t entityChangeDimension = 0xfc5594c; // matching code
constexpr int getActorDimensionTransferManagerSlot = 21; constexpr uintptr_t getActorDimensionTransferManager = 0xfc55954; // matching code
constexpr int getSpawnerSlot = 22; constexpr uintptr_t getSpawner = 0xfc5da48; // matching code
constexpr int getProjectileFactorySlot = 24; constexpr uintptr_t getProjectileFactory = 0xfc5dab0; // matching code
constexpr int getEntityDefinitionsSlot = 25; constexpr uintptr_t getEntityDefinitions = 0xfc5dab8; // matching code
constexpr int getActorAnimationGroupSlot = 26; constexpr uintptr_t getActorAnimationGroup = 0xfc5daf4; // matching code
constexpr int getActorAnimationControllerGroupSlot = 27; constexpr uintptr_t getActorAnimationControllerGroup = 0xfc5db54; // matching code
constexpr int getBlockDefinitionsSlot = 28; constexpr uintptr_t getBlockDefinitions = 0xfc5dac8; // matching code
constexpr int getActorPropertyGroupSlot = 30; constexpr uintptr_t getActorPropertyGroup = 0xfc5dad8; // matching code
constexpr int getCameraPresetsSlot = 36; constexpr uintptr_t getCameraPresets = 0xfc5dbc4; // matching code
constexpr int addEntitySlot = 44; constexpr uintptr_t addEntity = 0x981541c; // matching code
constexpr int removeActorFromWorldAndTakeEntitySlot = 60; constexpr uintptr_t removeActorFromWorldAndTakeEntity = 0x9815510; // matching code
constexpr int getRuntimePlayerSlot = 76; constexpr uintptr_t getRuntimePlayer = 0xfc5c9f0; // matching code
constexpr int getPlayerColorSlot = 80; constexpr uintptr_t getPlayerColor = 0xfc5ccb4; // matching code
constexpr int getTickDeltaTimeManagerSlot = 83; constexpr uintptr_t getTickDeltaTimeManager = 0xfc5ef14; // matching code
constexpr int getShapeRegistrySlot = 84; constexpr uintptr_t getShapeRegistry = 0xfc5f398; // matching code
constexpr int getMutableShapeRegistrySlot = 85; constexpr uintptr_t getMutableShapeRegistry = 0xfc5f3c4; // matching code
constexpr int getFeatureRegistrySlot = 92; constexpr uintptr_t getFeatureRegistry = 0xfc5ca98; // matching code
constexpr int getFeatureRegistry_2Slot = 93; constexpr uintptr_t getFeatureRegistry_2 = 0xfc5caa8; // matching code
constexpr int getWorldRegistriesProviderSlot = 110; constexpr uintptr_t getWorldRegistriesProvider = 0xfc5cca4; // matching code
constexpr int getWorldRegistriesProvider_2Slot = 111; constexpr uintptr_t getWorldRegistriesProvider_2 = 0xfc5ccac; // matching code
constexpr int findPathSlot = 129; constexpr uintptr_t findPath = 0xfc578d4; // matching code
constexpr int findPath_2Slot = 130; constexpr uintptr_t findPath_2 = 0xfc579b0; // matching code
constexpr int createMessengerFactorySlot = 144; constexpr uintptr_t createMessengerFactory = 0x981423c; // matching code
constexpr int getServerPlayerSleepManagerSlot = 167; constexpr uintptr_t getServerPlayerSleepManager = 0xfc5acd4; // matching code
constexpr int getServerPlayerSleepManager_2Slot = 168; constexpr uintptr_t getServerPlayerSleepManager_2 = 0xfc5ace0; // matching code
constexpr int hasLevelStorageSlot = 171; constexpr uintptr_t hasLevelStorage = 0xfc5bcac; // matching code
constexpr int getPhotoStorageSlot = 176; constexpr uintptr_t getPhotoStorage = 0xfc5bf7c; // matching code
constexpr int getPhotoManagerSlot = 178; constexpr uintptr_t getPhotoManager = 0xfc5bf84; // matching code
constexpr int getPhotoManager_2Slot = 179; constexpr uintptr_t getPhotoManager_2 = 0xfc5bfec; // matching code
constexpr int saveSlot = 182; constexpr uintptr_t save = 0xfc5e9bc; // matching code
constexpr int saveLevelDataSlot = 183; constexpr uintptr_t saveLevelData = 0xfc5c05c; // matching code
constexpr int saveGameDataSlot = 184; constexpr uintptr_t saveGameData = 0xfc5c848; // matching code
constexpr int requestTimedStorageDefermentSlot = 185; constexpr uintptr_t requestTimedStorageDeferment = 0xfc5c880; // matching code
constexpr int handleLevelEventSlot = 204; constexpr uintptr_t handleLevelEvent = 0xfc58754; // matching code
constexpr int handleLevelEvent_2Slot = 205; constexpr uintptr_t handleLevelEvent_2 = 0xfc58920; // matching code
constexpr int getLevelEventManagerSlot = 206; constexpr uintptr_t getLevelEventManager = 0xfc58ad8; // matching code
constexpr int broadcastLevelEventSlot = 210; constexpr uintptr_t broadcastLevelEvent = 0xfc57b50; // matching code
constexpr int broadcastLevelEvent_2Slot = 211; constexpr uintptr_t broadcastLevelEvent_2 = 0xfc57d4c; // matching code
constexpr int onChunkReloadedSlot = 221; constexpr uintptr_t onChunkReloaded = 0xfc5cf44; // matching code
constexpr int onChunkLoadedSlot = 236; constexpr uintptr_t onChunkLoaded = 0xfc5cf3c; // matching code
constexpr int onChunkDiscardedSlot = 237; constexpr uintptr_t onChunkDiscarded = 0xfc5cf54; // matching code
constexpr int getLevelChunkEventManagerSlot = 238; constexpr uintptr_t getLevelChunkEventManager = 0xfc5cf5c; // matching code
constexpr int getLevelChunkMetaDataManagerSlot = 239; constexpr uintptr_t getLevelChunkMetaDataManager = 0xfc5cf4c; // matching code
constexpr int loadFunctionManagerSlot = 246; constexpr uintptr_t loadFunctionManager = 0xfc59b74; // matching code
constexpr int getLevelBlockDestroyerSlot = 252; constexpr uintptr_t getLevelBlockDestroyer = 0xfc5d9e0; // matching code
constexpr int suspendAndSaveSlot = 254; constexpr uintptr_t suspendAndSave = 0xfc5e9f4; // matching code
constexpr int getNewUniqueIDSlot = 261; constexpr uintptr_t getNewUniqueID = 0xfc5ec54; // matching code
constexpr int getTickingOffsetsSlot = 263; constexpr uintptr_t getTickingOffsets = 0xfc610f4; // matching code
constexpr int getClientTickingOffsetsSlot = 264; constexpr uintptr_t getClientTickingOffsets = 0xfc610fc; // matching code
constexpr int getSortedPositionsFromClientOffsetsSlot = 265; constexpr uintptr_t getSortedPositionsFromClientOffsets = 0xfc61104; // matching code
constexpr int getChunkTickOffsetManagerSlot = 266; constexpr uintptr_t getChunkTickOffsetManager = 0xfc5ec64; // matching code
constexpr int getScreenshotsFolderSlot = 278; constexpr uintptr_t getScreenshotsFolder = 0xfc5ed00; // matching code
constexpr int getSyncTasksGroupSlot = 282; constexpr uintptr_t getSyncTasksGroup = 0xfc611a4; // matching code
constexpr int getServerResourcePackManagerSlot = 284; constexpr uintptr_t getServerResourcePackManager = 0xfc5eeb8; // matching code
constexpr int getTradeTablesSlot = 285; constexpr uintptr_t getTradeTables = 0xfc61194; // matching code
constexpr int decrementTagCacheSlot = 286; constexpr uintptr_t decrementTagCache = 0xfc5eec0; // matching code
constexpr int incrementTagCacheSlot = 287; constexpr uintptr_t incrementTagCache = 0xfc5eec4; // matching code
constexpr int getTagCacheManagerSlot = 288; constexpr uintptr_t getTagCacheManager = 0xfc5eec8; // matching code
constexpr int getActorFactorySlot = 290; constexpr uintptr_t getActorFactory = 0xfc5edac; // matching code
constexpr int getActorFactory_2Slot = 291; constexpr uintptr_t getActorFactory_2 = 0xfc5edb4; // matching code
constexpr int getActorInfoRegistrySlot = 292; constexpr uintptr_t getActorInfoRegistry = 0xfc5edbc; // matching code
constexpr int runCommandSlot = 301; constexpr uintptr_t runCommand = 0xfc5eea8; // matching code
constexpr int runCommand_2Slot = 302; constexpr uintptr_t runCommand_2 = 0xfc5eeac; // matching code
constexpr int getTagRegistrySlot = 304; constexpr uintptr_t getTagRegistry = 0xfc60670; // matching code
constexpr int getPlayerMovementSettingsSlot = 305; constexpr uintptr_t getPlayerMovementSettings = 0xfc60680; // matching code
constexpr int setPlayerMovementSettingsSlot = 306; constexpr uintptr_t setPlayerMovementSettings = 0xfc60688; // matching code
constexpr int getPlayerMovementSettingsManagerSlot = 307; constexpr uintptr_t getPlayerMovementSettingsManager = 0xfc60b48; // matching code
constexpr int getPlayerMovementSettingsManager_2Slot = 308; constexpr uintptr_t getPlayerMovementSettingsManager_2 = 0xfc60bb0; // matching code
constexpr int getPositionTrackerDBServerSlot = 312; constexpr uintptr_t getPositionTrackerDBServer = 0xfc611ac; // matching code
constexpr int flushRunTimeLightingSlot = 313; constexpr uintptr_t flushRunTimeLighting = 0xfc60698; // matching code
constexpr int initializeBlockDefinitionGroupSlot = 316; constexpr uintptr_t initializeBlockDefinitionGroup = 0xfc60978; // matching code
constexpr int getAdventureSettingsSlot = 350; constexpr uintptr_t getAdventureSettings = 0xfc5e5d4; // matching code
constexpr int getGameRulesSlot = 351; constexpr uintptr_t getGameRules = 0xfc5e5f0; // matching code
constexpr int takePictureSlot = 354; constexpr uintptr_t takePicture = 0xfc5e6ac; // matching code
}

namespace ServerLevel {
constexpr uintptr_t vtable = 0x13db9ad8;
constexpr int dtor_ILevel_deletingSlot = 1; constexpr uintptr_t dtor_ILevel_deleting = 0xecfb4e4; // matching code
constexpr int requestPlayerChangeDimensionSlot = 18; constexpr uintptr_t requestPlayerChangeDimension = 0xfc558d0; // matching code
constexpr int getPlayerDimensionTransferManagerSlot = 19; constexpr uintptr_t getPlayerDimensionTransferManager = 0xfc558d8; // matching code
constexpr int entityChangeDimensionSlot = 20; constexpr uintptr_t entityChangeDimension = 0xfc5594c; // matching code
constexpr int getActorDimensionTransferManagerSlot = 21; constexpr uintptr_t getActorDimensionTransferManager = 0xfc55954; // matching code
constexpr int getSpawnerSlot = 22; constexpr uintptr_t getSpawner = 0xfc5da48; // matching code
constexpr int getProjectileFactorySlot = 24; constexpr uintptr_t getProjectileFactory = 0xfc5dab0; // matching code
constexpr int getEntityDefinitionsSlot = 25; constexpr uintptr_t getEntityDefinitions = 0xfc5dab8; // matching code
constexpr int getActorAnimationGroupSlot = 26; constexpr uintptr_t getActorAnimationGroup = 0xfc5daf4; // matching code
constexpr int getActorAnimationControllerGroupSlot = 27; constexpr uintptr_t getActorAnimationControllerGroup = 0xfc5db54; // matching code
constexpr int getBlockDefinitionsSlot = 28; constexpr uintptr_t getBlockDefinitions = 0xfc5dac8; // matching code
constexpr int getActorPropertyGroupSlot = 30; constexpr uintptr_t getActorPropertyGroup = 0xfc5dad8; // matching code
constexpr int getCameraPresetsSlot = 36; constexpr uintptr_t getCameraPresets = 0xfc5dbc4; // matching code
constexpr int addDisplayEntitySlot = 48; constexpr uintptr_t addDisplayEntity = 0xfc5949c; // matching code
constexpr int removeDisplayEntitySlot = 51; constexpr uintptr_t removeDisplayEntity = 0xfc594a4; // matching code
constexpr int getDisplayActorManagerSlot = 52; constexpr uintptr_t getDisplayActorManager = 0xfc594a8; // matching code
constexpr int getRuntimePlayerSlot = 76; constexpr uintptr_t getRuntimePlayer = 0xfc5c9f0; // matching code
constexpr int getPlayerColorSlot = 80; constexpr uintptr_t getPlayerColor = 0xfc5ccb4; // matching code
constexpr int getTickDeltaTimeManagerSlot = 83; constexpr uintptr_t getTickDeltaTimeManager = 0xfc5ef14; // matching code
constexpr int getShapeRegistrySlot = 84; constexpr uintptr_t getShapeRegistry = 0xfc5f398; // matching code
constexpr int getMutableShapeRegistrySlot = 85; constexpr uintptr_t getMutableShapeRegistry = 0xfc5f3c4; // matching code
constexpr int getFeatureRegistrySlot = 92; constexpr uintptr_t getFeatureRegistry = 0xfc5ca98; // matching code
constexpr int getFeatureRegistry_2Slot = 93; constexpr uintptr_t getFeatureRegistry_2 = 0xfc5caa8; // matching code
constexpr int getWorldRegistriesProviderSlot = 110; constexpr uintptr_t getWorldRegistriesProvider = 0xfc5cca4; // matching code
constexpr int getWorldRegistriesProvider_2Slot = 111; constexpr uintptr_t getWorldRegistriesProvider_2 = 0xfc5ccac; // matching code
constexpr int findPathSlot = 129; constexpr uintptr_t findPath = 0xfc578d4; // matching code
constexpr int findPath_2Slot = 130; constexpr uintptr_t findPath_2 = 0xfc579b0; // matching code
constexpr int createMessengerFactorySlot = 144; constexpr uintptr_t createMessengerFactory = 0xecfe7fc; // matching code
constexpr int hasLevelStorageSlot = 171; constexpr uintptr_t hasLevelStorage = 0xfc5bcac; // matching code
constexpr int getPhotoStorageSlot = 176; constexpr uintptr_t getPhotoStorage = 0xfc5bf7c; // matching code
constexpr int getPhotoManagerSlot = 178; constexpr uintptr_t getPhotoManager = 0xfc5bf84; // matching code
constexpr int getPhotoManager_2Slot = 179; constexpr uintptr_t getPhotoManager_2 = 0xfc5bfec; // matching code
constexpr int saveSlot = 182; constexpr uintptr_t save = 0xfc5e9bc; // matching code
constexpr int saveLevelDataSlot = 183; constexpr uintptr_t saveLevelData = 0xfc5c05c; // matching code
constexpr int saveGameDataSlot = 184; constexpr uintptr_t saveGameData = 0xfc5c848; // matching code
constexpr int requestTimedStorageDefermentSlot = 185; constexpr uintptr_t requestTimedStorageDeferment = 0xfc5c880; // matching code
constexpr int handleLevelEventSlot = 204; constexpr uintptr_t handleLevelEvent = 0xfc58754; // matching code
constexpr int handleLevelEvent_2Slot = 205; constexpr uintptr_t handleLevelEvent_2 = 0xfc58920; // matching code
constexpr int getLevelEventManagerSlot = 206; constexpr uintptr_t getLevelEventManager = 0xfc58ad8; // matching code
constexpr int broadcastLevelEventSlot = 210; constexpr uintptr_t broadcastLevelEvent = 0xfc57b50; // matching code
constexpr int broadcastLevelEvent_2Slot = 211; constexpr uintptr_t broadcastLevelEvent_2 = 0xfc57d4c; // matching code
constexpr int onChunkReloadedSlot = 221; constexpr uintptr_t onChunkReloaded = 0xfc5cf44; // matching code
constexpr int onSubChunkLoadedSlot = 234; constexpr uintptr_t onSubChunkLoaded = 0xfc5cf2c; // matching code
constexpr int getSubChunkManagerSlot = 235; constexpr uintptr_t getSubChunkManager = 0xfc5cf30; // matching code
constexpr int onChunkLoadedSlot = 236; constexpr uintptr_t onChunkLoaded = 0xfc5cf3c; // matching code
constexpr int onChunkDiscardedSlot = 237; constexpr uintptr_t onChunkDiscarded = 0xfc5cf54; // matching code
constexpr int getLevelChunkEventManagerSlot = 238; constexpr uintptr_t getLevelChunkEventManager = 0xfc5cf5c; // matching code
constexpr int getLevelBlockDestroyerSlot = 252; constexpr uintptr_t getLevelBlockDestroyer = 0xfc5d9e0; // matching code
constexpr int suspendAndSaveSlot = 254; constexpr uintptr_t suspendAndSave = 0xfc5e9f4; // matching code
constexpr int getNewUniqueIDSlot = 261; constexpr uintptr_t getNewUniqueID = 0xfc5ec54; // matching code
constexpr int getTickingOffsetsSlot = 263; constexpr uintptr_t getTickingOffsets = 0xfc610f4; // matching code
constexpr int getClientTickingOffsetsSlot = 264; constexpr uintptr_t getClientTickingOffsets = 0xfc610fc; // matching code
constexpr int getSortedPositionsFromClientOffsetsSlot = 265; constexpr uintptr_t getSortedPositionsFromClientOffsets = 0xfc61104; // matching code
constexpr int getChunkTickOffsetManagerSlot = 266; constexpr uintptr_t getChunkTickOffsetManager = 0xfc5ec64; // matching code
constexpr int getScreenshotsFolderSlot = 278; constexpr uintptr_t getScreenshotsFolder = 0xfc5ed00; // matching code
constexpr int getSyncTasksGroupSlot = 282; constexpr uintptr_t getSyncTasksGroup = 0xfc611a4; // matching code
constexpr int getActorFactorySlot = 290; constexpr uintptr_t getActorFactory = 0xfc5edac; // matching code
constexpr int getActorFactory_2Slot = 291; constexpr uintptr_t getActorFactory_2 = 0xfc5edb4; // matching code
constexpr int getActorInfoRegistrySlot = 292; constexpr uintptr_t getActorInfoRegistry = 0xfc5edbc; // matching code
constexpr int getTagRegistrySlot = 304; constexpr uintptr_t getTagRegistry = 0xfc60670; // matching code
constexpr int getPlayerMovementSettingsSlot = 305; constexpr uintptr_t getPlayerMovementSettings = 0xfc60680; // matching code
constexpr int setPlayerMovementSettingsSlot = 306; constexpr uintptr_t setPlayerMovementSettings = 0xfc60688; // matching code
constexpr int getPlayerMovementSettingsManagerSlot = 307; constexpr uintptr_t getPlayerMovementSettingsManager = 0xfc60b48; // matching code
constexpr int getPlayerMovementSettingsManager_2Slot = 308; constexpr uintptr_t getPlayerMovementSettingsManager_2 = 0xfc60bb0; // matching code
constexpr int canUseSkinSlot = 309; constexpr uintptr_t canUseSkin = 0xfc60c18; // matching code
constexpr int getTrustedSkinHelperSlot = 310; constexpr uintptr_t getTrustedSkinHelper = 0xfc60c20; // matching code
constexpr int flushRunTimeLightingSlot = 313; constexpr uintptr_t flushRunTimeLighting = 0xfc60698; // matching code
constexpr int initializeBlockDefinitionGroupSlot = 316; constexpr uintptr_t initializeBlockDefinitionGroup = 0xfc60978; // matching code
constexpr int notifySubChunkRequestManagerSlot = 327; constexpr uintptr_t notifySubChunkRequestManager = 0xfc5dd48; // matching code
constexpr int getSubChunkRequestManagerSlot = 328; constexpr uintptr_t getSubChunkRequestManager = 0xfc5dd4c; // matching code
constexpr int getAdventureSettingsSlot = 350; constexpr uintptr_t getAdventureSettings = 0xfc5e5d4; // matching code
constexpr int getGameRulesSlot = 351; constexpr uintptr_t getGameRules = 0xfc5e5f0; // matching code
constexpr int takePictureSlot = 354; constexpr uintptr_t takePicture = 0xfc5e6ac; // matching code
}

namespace GameMode {
constexpr uintptr_t vtable = 0x13e45f58;
constexpr int dtor_GameModeSlot = 0; constexpr uintptr_t dtor_GameMode = 0xf9cce64; // header order, slot count matches
constexpr int dtor_GameMode_deletingSlot = 1; constexpr uintptr_t dtor_GameMode_deleting = 0xf9ccf00; // header order, slot count matches
constexpr int startDestroyBlockSlot = 2; constexpr uintptr_t startDestroyBlock = 0xf9c6d88; // header order, slot count matches
constexpr int destroyBlockSlot = 3; constexpr uintptr_t destroyBlock = 0xf9c6d68; // header order, slot count matches
constexpr int continueDestroyBlockSlot = 4; constexpr uintptr_t continueDestroyBlock = 0xf9c3464; // header order, slot count matches
constexpr int stopDestroyBlockSlot = 5; constexpr uintptr_t stopDestroyBlock = 0xf9c3d58; // header order, slot count matches
constexpr int startBuildBlockSlot = 6; constexpr uintptr_t startBuildBlock = 0xf9c6f30; // header order, slot count matches
constexpr int buildBlockSlot = 7; constexpr uintptr_t buildBlock = 0xf9c6f74; // header order, slot count matches
constexpr int continueBuildBlockSlot = 8; constexpr uintptr_t continueBuildBlock = 0xf9c4314; // header order, slot count matches
constexpr int stopBuildBlockSlot = 9; constexpr uintptr_t stopBuildBlock = 0xf9c4830; // header order, slot count matches
constexpr int tickSlot = 10; constexpr uintptr_t tick = 0xf9c7024; // header order, slot count matches
constexpr int getPickRangeSlot = 11; constexpr uintptr_t getPickRange = 0xf9c620c; // header order, slot count matches
constexpr int useItemSlot = 12; constexpr uintptr_t useItem = 0xf9c6f98; // header order, slot count matches
constexpr int useItemAsAttackSlot = 13; constexpr uintptr_t useItemAsAttack = 0xf9c6fcc; // header order, slot count matches
constexpr int useItemOnSlot = 14; constexpr uintptr_t useItemOn = 0xf9c6fec; // header order, slot count matches
constexpr int interactSlot = 15; constexpr uintptr_t interact = 0xf9c6d48; // header order, slot count matches
constexpr int attackSlot = 16; constexpr uintptr_t attack = 0xf9c6d20; // header order, slot count matches
constexpr int releaseUsingItemSlot = 17; constexpr uintptr_t releaseUsingItem = 0xf9c62dc; // header order, slot count matches
constexpr int setTrialModeSlot = 18; constexpr uintptr_t setTrialMode = 0xf9c74d8; // header order, slot count matches
constexpr int isInTrialModeSlot = 19; constexpr uintptr_t isInTrialMode = 0xf9c74e0; // header order, slot count matches
constexpr int registerUpsellScreenCallbackSlot = 20; constexpr uintptr_t registerUpsellScreenCallback = 0xf9c74e8; // header order, slot count matches
}

namespace SurvivalMode {
constexpr uintptr_t vtable = 0x13e45e28;
constexpr int dtor_GameModeSlot = 0; constexpr uintptr_t dtor_GameMode = 0xf9c2174; // header order, slot count matches
constexpr int dtor_GameMode_deletingSlot = 1; constexpr uintptr_t dtor_GameMode_deleting = 0xf9c21d4; // header order, slot count matches
constexpr int startDestroyBlockSlot = 2; constexpr uintptr_t startDestroyBlock = 0xf9c2b40; // header order, slot count matches
constexpr int destroyBlockSlot = 3; constexpr uintptr_t destroyBlock = 0xf9c30d4; // header order, slot count matches
constexpr int continueDestroyBlockSlot = 4; constexpr uintptr_t continueDestroyBlock = 0xf9c3464; // header order, slot count matches
constexpr int stopDestroyBlockSlot = 5; constexpr uintptr_t stopDestroyBlock = 0xf9c3d58; // header order, slot count matches
constexpr int startBuildBlockSlot = 6; constexpr uintptr_t startBuildBlock = 0xf9c3d94; // header order, slot count matches
constexpr int buildBlockSlot = 7; constexpr uintptr_t buildBlock = 0xf9c3da8; // header order, slot count matches
constexpr int continueBuildBlockSlot = 8; constexpr uintptr_t continueBuildBlock = 0xf9c4314; // header order, slot count matches
constexpr int stopBuildBlockSlot = 9; constexpr uintptr_t stopBuildBlock = 0xf9c4830; // header order, slot count matches
constexpr int tickSlot = 10; constexpr uintptr_t tick = 0xf9c6630; // header order, slot count matches
constexpr int getPickRangeSlot = 11; constexpr uintptr_t getPickRange = 0xf9c620c; // header order, slot count matches
constexpr int useItemSlot = 12; constexpr uintptr_t useItem = 0xf9c5bac; // header order, slot count matches
constexpr int useItemAsAttackSlot = 13; constexpr uintptr_t useItemAsAttack = 0xf9c60fc; // header order, slot count matches
constexpr int useItemOnSlot = 14; constexpr uintptr_t useItemOn = 0xf9c4d1c; // header order, slot count matches
constexpr int interactSlot = 15; constexpr uintptr_t interact = 0xf9c2230; // header order, slot count matches
constexpr int attackSlot = 16; constexpr uintptr_t attack = 0xf9c279c; // header order, slot count matches
constexpr int releaseUsingItemSlot = 17; constexpr uintptr_t releaseUsingItem = 0xf9c62dc; // header order, slot count matches
constexpr int setTrialModeSlot = 18; constexpr uintptr_t setTrialMode = 0xf9c6624; // header order, slot count matches
constexpr int isInTrialModeSlot = 19; constexpr uintptr_t isInTrialMode = 0xf9c6628; // header order, slot count matches
constexpr int registerUpsellScreenCallbackSlot = 20; constexpr uintptr_t registerUpsellScreenCallback = 0xf9c6664; // header order, slot count matches
}

namespace OverworldDimension {
constexpr uintptr_t vtable = 0x139eff28;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x1049c0a4; // matching code
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x1049c0ac; // matching code
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x1049c6a4; // matching code
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x1049f9b0; // matching code
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x1049fc3c; // matching code
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x1049c788; // matching code
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x1049d34c; // matching code
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x1049c740; // matching code
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x7fdd2e8; // matching code
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x7fdd10c; // matching code
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x1049c0b8; // matching code
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x7fdd104; // matching code
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x1049c198; // matching code
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x1049c1a0; // matching code
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x1049c1a8; // matching code
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x1049c1b4; // matching code
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x1049c1c4; // matching code
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x1049f848; // matching code
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x1049fa10; // matching code
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x1049f600; // matching code
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x1049f1a0; // matching code
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x1049f3e0; // matching code
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x1049c478; // matching code
constexpr int getTimeOfDayFromTickSlot = 48; constexpr uintptr_t getTimeOfDayFromTick = 0x1049f0d8; // matching code
constexpr int _createChunkBuildOrderPolicySlot = 49; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10499f84; // matching code
}

namespace NetherDimension {
constexpr uintptr_t vtable = 0x139efc18;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x7fdb23c; // matching code
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x1049c0ac; // matching code
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x1049c6a4; // matching code
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x1049f9b0; // matching code
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x1049fc3c; // matching code
constexpr int translatePosAcrossDimensionSlot = 11; constexpr uintptr_t translatePosAcrossDimension = 0x7fdb264; // matching code
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x1049c788; // matching code
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x1049d34c; // matching code
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x1049c740; // matching code
constexpr int initSlot = 17; constexpr uintptr_t init = 0x7fdb110; // matching code
constexpr int upgradeLevelChunkSlot = 21; constexpr uintptr_t upgradeLevelChunk = 0x7fdbae0; // matching code
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x7fdbb80; // matching code
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x7fdbad8; // matching code
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x7fdb244; // matching code
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x1049c0c0; // matching code
constexpr int getCloudHeightSlot = 26; constexpr uintptr_t getCloudHeight = 0x1049c0cc; // matching code
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x7fdb234; // matching code
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x7fdb25c; // matching code
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x1049c1a8; // matching code
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x1049c1b4; // matching code
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x7fdb24c; // matching code
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x1049f848; // matching code
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x1049fa10; // matching code
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x1049f600; // matching code
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x1049f1a0; // matching code
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x1049f3e0; // matching code
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x1049c478; // matching code
constexpr int getTimeOfDayFromTickSlot = 48; constexpr uintptr_t getTimeOfDayFromTick = 0x7fdb254; // matching code
constexpr int _createChunkBuildOrderPolicySlot = 49; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10499f84; // matching code
constexpr int _wrapStorageForVersionCompatibilitySlot = 51; constexpr uintptr_t _wrapStorageForVersionCompatibility = 0x7fdbc50; // matching code
}

namespace TheEndDimension {
constexpr uintptr_t vtable = 0x139f0238;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x7fe36dc; // matching code
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x1049c0ac; // matching code
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x1049c6a4; // matching code
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x1049f9b0; // matching code
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x1049fc3c; // matching code
constexpr int translatePosAcrossDimensionSlot = 11; constexpr uintptr_t translatePosAcrossDimension = 0x7fe3764; // matching code
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x1049c788; // matching code
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x1049d34c; // matching code
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x1049c740; // matching code
constexpr int upgradeLevelChunkSlot = 21; constexpr uintptr_t upgradeLevelChunk = 0x7fe47e8; // matching code
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x7fe4888; // matching code
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x7fe47e0; // matching code
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x7fe36e4; // matching code
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x1049c0c0; // matching code
constexpr int getCloudHeightSlot = 26; constexpr uintptr_t getCloudHeight = 0x7fe36ec; // matching code
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x7fe174c; // matching code
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x7fe36f4; // matching code
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x7fe36fc; // matching code
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x7fe3754; // matching code
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x1049c1c4; // matching code
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x1049f848; // matching code
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x1049fa10; // matching code
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x1049f600; // matching code
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x1049f1a0; // matching code
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x1049f3e0; // matching code
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x1049c478; // matching code
constexpr int getTimeOfDayFromTickSlot = 48; constexpr uintptr_t getTimeOfDayFromTick = 0x7fe37f0; // matching code
constexpr int _createChunkBuildOrderPolicySlot = 49; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10499f84; // matching code
constexpr int _wrapStorageForVersionCompatibilitySlot = 51; constexpr uintptr_t _wrapStorageForVersionCompatibility = 0x7fe4958; // matching code
}

namespace Minecraft {
constexpr uintptr_t vtable = 0x13dff750;
constexpr int dtor_MinecraftSlot = 0; constexpr uintptr_t dtor_Minecraft = 0xf3ebb84; // header order, slot count matches
constexpr int dtor_Minecraft_deletingSlot = 1; constexpr uintptr_t dtor_Minecraft_deleting = 0xf3ebf94; // header order, slot count matches
constexpr int getEntityRegistrySlot = 2; constexpr uintptr_t getEntityRegistry = 0xf3ef414; // header order, slot count matches
constexpr int getEntityRegistryConstSlot = 3; constexpr uintptr_t getEntityRegistryConst = 0xf3ef43c; // header order, slot count matches
constexpr int setSimTimePauseSlot = 4; constexpr uintptr_t setSimTimePause = 0xf3ee060; // header order, slot count matches
constexpr int setSimTimeScaleSlot = 5; constexpr uintptr_t setSimTimeScale = 0xf3ee39c; // header order, slot count matches
constexpr int getSimPausedSlot = 6; constexpr uintptr_t getSimPaused = 0xf3ee3e8; // header order, slot count matches
constexpr int isOnlineClientSlot = 7; constexpr uintptr_t isOnlineClient = 0xf3ee3f8; // header order, slot count matches
}

namespace ServerInstance {
constexpr uintptr_t vtable = 0x13db98c0;
constexpr int dtor_ServerInstanceSlot = 0; constexpr uintptr_t dtor_ServerInstance = 0xecf7380; // header order, slot count matches
constexpr int dtor_ServerInstance_deletingSlot = 1; constexpr uintptr_t dtor_ServerInstance_deleting = 0xecf8274; // header order, slot count matches
constexpr int onLowMemorySlot = 2; constexpr uintptr_t onLowMemory = 0xecf8d38; // header order, slot count matches
constexpr int onLevelCorruptSlot = 3; constexpr uintptr_t onLevelCorrupt = 0xecf9ec4; // header order, slot count matches
constexpr int onGameModeChangedSlot = 4; constexpr uintptr_t onGameModeChanged = 0xed0c78c; // header order, slot count matches
constexpr int onTickSlot = 5; constexpr uintptr_t onTick = 0xed0c790; // header order, slot count matches
constexpr int onInternetUpdateSlot = 6; constexpr uintptr_t onInternetUpdate = 0xed0c794; // header order, slot count matches
constexpr int onGameSessionResetSlot = 7; constexpr uintptr_t onGameSessionReset = 0xed0c798; // header order, slot count matches
constexpr int onLevelExitSlot = 8; constexpr uintptr_t onLevelExit = 0xed0c79c; // header order, slot count matches
constexpr int onRequestResourceReloadSlot = 9; constexpr uintptr_t onRequestResourceReload = 0xecfa128; // header order, slot count matches
constexpr int onLowDiskSpaceSlot = 10; constexpr uintptr_t onLowDiskSpace = 0xecf8f2c; // header order, slot count matches
constexpr int onOutOfDiskSpaceSlot = 11; constexpr uintptr_t onOutOfDiskSpace = 0xecf9108; // header order, slot count matches
constexpr int onCriticalDiskErrorSlot = 12; constexpr uintptr_t onCriticalDiskError = 0xecf92e4; // header order, slot count matches
constexpr int onAppSuspendedSlot = 13; constexpr uintptr_t onAppSuspended = 0xecf998c; // header order, slot count matches
constexpr int onAppResumedSlot = 14; constexpr uintptr_t onAppResumed = 0xecf9bb0; // header order, slot count matches
constexpr int updateScreensSlot = 15; constexpr uintptr_t updateScreens = 0xed0c7a0; // header order, slot count matches
}

namespace Commands {
constexpr uintptr_t registerCommand = 0xecbbd7c;
constexpr uintptr_t registerAlias = 0xecbd6e8;
constexpr uintptr_t executeCommand = 0xec5cd78;
}
}
