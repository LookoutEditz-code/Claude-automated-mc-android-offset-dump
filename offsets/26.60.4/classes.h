#pragma once
#include <cstdint>
// Minecraft 26.60.4 arm64, BuildID eb291b883dfdfaff70c4999c2eabd61885ae3e15
// Virtual addresses (add the load base). Mostly untested: verify before hooking.
// Comments: header = Android header order, string anchor = text in the binary supports it.
namespace mcoff {

namespace Actor {
constexpr uintptr_t vtable = 0x13cf56e8;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xfd955ac; // header, BDS confirmed
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xfa80694; // header, BDS confirmed
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xfd829c0; // header, BDS confirmed
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xfd82b48; // header, BDS confirmed
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xfd874b4; // header, BDS confirmed
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xfd87d70; // header, BDS confirmed
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xfd88028; // header, BDS confirmed
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xfd88adc; // header, BDS confirmed
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xfd80e34; // header, BDS confirmed
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xfd810c4; // header, BDS confirmed
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xfdb3fe8; // header, BDS confirmed
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xfda53c0; // header, BDS confirmed
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xfd8ec58; // header, BDS confirmed
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xfd8e62c; // header, BDS confirmed
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xfdaada8; // header, BDS confirmed
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xfdaadf0; // header, BDS confirmed
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xfdaadf8; // header, BDS confirmed
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xfd8f878; // header, BDS confirmed
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xfd8f8b4; // header, BDS confirmed
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xfda636c; // header, BDS confirmed
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xfdb2138; // header, BDS confirmed
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xfdb21f0; // header, BDS confirmed
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xfd96e7c; // header, BDS confirmed
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xfd9b858; // header, BDS confirmed
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xfd8f8c4; // header, BDS confirmed
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xfd8fa1c; // header, BDS confirmed
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xfd8fda0; // header, BDS confirmed
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xfd90df4; // header, BDS confirmed
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xfd94374; // header, BDS confirmed
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xfd92d2c; // header, BDS confirmed
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // header, BDS confirmed
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xfd93db4; // header, BDS confirmed
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xfda4e00; // header, BDS confirmed
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xfda4f6c; // header, BDS confirmed
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xfda5018; // header, BDS confirmed
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xfd9b14c; // header, BDS confirmed
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xaf6ac94; // header, BDS confirmed
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xfda6364; // header, BDS confirmed
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xfd8e7a8; // header, BDS confirmed
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xfd97cf4; // header, BDS confirmed
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xfda5298; // header, BDS confirmed
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xfda5314; // header, BDS confirmed
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xfd9ade0; // header, BDS confirmed
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xfd9ade8; // header, BDS confirmed
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xfd9ca28; // header, BDS confirmed
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xfd9cbe0; // header, BDS confirmed
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xfd9cbe8; // header, BDS confirmed
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xfd9b158; // header, BDS confirmed
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xfda4d5c; // header, BDS confirmed
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xfd9b098; // header, BDS confirmed
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xfd9b0a0; // header, BDS confirmed
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xfd8be4c; // header, BDS confirmed
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xfd8c5f8; // header, BDS confirmed
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xfd8c600; // header, BDS confirmed
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xfd8c794; // header, BDS confirmed
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xfd8cd2c; // header, BDS confirmed
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xfd8cde4; // header, BDS confirmed
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xfd988b0; // header, BDS confirmed
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xfd988b4; // header, BDS confirmed
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xfd98dc4; // header, BDS confirmed
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xfd98dd4; // header, BDS confirmed
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xfd98f14; // header, BDS confirmed
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xfd9ae30; // header, BDS confirmed
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xfd9af0c; // header, BDS confirmed
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xfd982a4; // header, BDS confirmed
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xfda948c; // header, BDS confirmed
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xfd9842c; // header, BDS confirmed
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xfd9875c; // header, BDS confirmed
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xfd9a810; // header, BDS confirmed
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xfd9933c; // header, BDS confirmed
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xfd9b4c4; // header, BDS confirmed
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xfda46c8; // header, BDS confirmed
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xfd9b870; // header, BDS confirmed
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xfd9bdd0; // header, BDS confirmed
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xfd9bdd8; // header, BDS confirmed
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xfd9bde0; // header, BDS confirmed
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xfd9ca24; // header, BDS confirmed
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xfd9c5b0; // header, BDS confirmed
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xfd9c58c; // header, BDS confirmed
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xfd9c5b8; // header, BDS confirmed
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xfd9c6f8; // header, BDS confirmed
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xfd9c7a4; // header, BDS confirmed
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xfda052c; // header, BDS confirmed
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xfda45ac; // header, BDS confirmed
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xfda53b8; // header, BDS confirmed
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xfda7368; // header, BDS confirmed
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xfdaaea0; // header, BDS confirmed
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xfdab0bc; // header, BDS confirmed
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xfdab160; // header, BDS confirmed
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xfdaba44; // header, BDS confirmed
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xfdaba48; // header, BDS confirmed
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xfd96a80; // header, BDS confirmed
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xfda5a88; // header, BDS confirmed
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xfda6678; // header, BDS confirmed
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xfda68ac; // header, BDS confirmed
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xfda6990; // header, BDS confirmed
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xfda69e8; // header, BDS confirmed
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xfda6a50; // header, BDS confirmed
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xfda6bfc; // header, BDS confirmed
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xfd9507c; // header, BDS confirmed
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xfd9508c; // header, BDS confirmed
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xfd950ac; // header, BDS confirmed
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xfd92638; // header, BDS confirmed
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xfdabccc; // header, BDS confirmed
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xfdad3c0; // header, BDS confirmed
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xfdad664; // header, BDS confirmed
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xfdadb1c; // header, BDS confirmed
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xfdae240; // header, BDS confirmed
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xfdae534; // header, BDS confirmed
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xfdae8f4; // header, BDS confirmed
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xfdae9c8; // header, BDS confirmed
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xfdae9d0; // header, BDS confirmed
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // header, BDS confirmed
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xfdaf960; // header, BDS confirmed
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xfdaf96c; // header, BDS confirmed
constexpr int addSlot = 115; constexpr uintptr_t add = 0xfdb0040; // header, BDS confirmed
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xfdb065c; // header, BDS confirmed
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfdb0994; // header, BDS confirmed
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xfd8d5fc; // header, BDS confirmed
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xaf6ac9c; // header, BDS confirmed
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xfda955c; // header, BDS confirmed
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xfda9a34; // header, BDS confirmed
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xfda9b30; // header, BDS confirmed
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xfdaa928; // header, BDS confirmed
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xfda7e98; // header, BDS confirmed
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xfda7b74; // header, BDS confirmed
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xfdb3fec; // header, BDS confirmed
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xfdb3ff8; // header, BDS confirmed
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xfdb4000; // header, BDS confirmed
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xfda74e0; // header, BDS confirmed
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xfda74e4; // header, BDS confirmed
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xfda74e8; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xfd9c524; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xfd9bd50; // header, BDS confirmed
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xfd97e54; // header, BDS confirmed
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xfd89fb4; // header, BDS confirmed
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xfd8adbc; // header, BDS confirmed
}

namespace Mob {
constexpr uintptr_t vtable = 0x13cb7e00;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xfa86d38; // header, BDS confirmed
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0xfa803e8; // header, BDS confirmed
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xfa803b8; // header, BDS confirmed
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xfa806cc; // header, BDS confirmed
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xfd874b4; // header, BDS confirmed
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xfd87d70; // header, BDS confirmed
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xfa8e348; // header, BDS confirmed
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xfa81fd0; // header, BDS confirmed
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xfa98e14; // header
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xf9a5a48; // header
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xfdb3fe8; // header, BDS confirmed
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xfda53c0; // header, BDS confirmed
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0xfd8ec58; // header, BDS confirmed
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xfd8e62c; // header, BDS confirmed
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xfa8dfb4; // header, BDS confirmed
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xfa8e088; // header, BDS confirmed
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xfa8e0b8; // header, BDS confirmed
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xfa87dcc; // header, BDS confirmed
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0xfd8f8b4; // header, BDS confirmed
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0xfda636c; // header, BDS confirmed
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xfa8c920; // header, BDS confirmed
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xfdb21f0; // header, BDS confirmed
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xfa8d848; // header, BDS confirmed
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xfd9b858; // header, BDS confirmed
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0xfd8f8c4; // header, BDS confirmed
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xfa69b00; // header, BDS confirmed
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xfa82fd8; // header, BDS confirmed
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0xfd90df4; // header, BDS confirmed
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xfa866dc; // header, BDS confirmed
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xfa86514; // header, BDS confirmed
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // header, BDS confirmed
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xfd93db4; // header, BDS confirmed
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xfda4e00; // header, BDS confirmed
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xfda4f6c; // header, BDS confirmed
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0xfda5018; // header, BDS confirmed
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0xf9a5714; // header, BDS confirmed
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xaf6ac94; // header, BDS confirmed
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0xfda6364; // header, BDS confirmed
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xfd8e7a8; // header, BDS confirmed
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xfd97cf4; // header, BDS confirmed
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0xfa86080; // header, BDS confirmed
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0xfda5314; // header, BDS confirmed
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0xfa8e340; // header, BDS confirmed
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0xfa8362c; // header, BDS confirmed
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xfd9ca28; // header, BDS confirmed
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0xfa88874; // header, BDS confirmed
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0xfd9cbe8; // header, BDS confirmed
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xfa85cd0; // header, BDS confirmed
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xfda4d5c; // header, BDS confirmed
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xfa8dc8c; // header, BDS confirmed
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xfd9b0a0; // header, BDS confirmed
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xfa8ca04; // header, BDS confirmed
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xfd8c5f8; // header, BDS confirmed
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0xfa8cb18; // header, BDS confirmed
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xfd8c794; // header, BDS confirmed
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xfd8cd2c; // header, BDS confirmed
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xfd8cde4; // header, BDS confirmed
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xfd988b0; // header, BDS confirmed
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xfd988b4; // header, BDS confirmed
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xfd98dc4; // header, BDS confirmed
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xfa8e2d8; // header, BDS confirmed
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xfd98f14; // header, BDS confirmed
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xfd9ae30; // header, BDS confirmed
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xfd9af0c; // header, BDS confirmed
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0xfd982a4; // header, BDS confirmed
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xfa8cdd8; // header, BDS confirmed
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xfa83724; // header, BDS confirmed
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xfd9875c; // header, BDS confirmed
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0xfd9a810; // header, BDS confirmed
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xf9a5548; // header, BDS confirmed
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0xfd9b4c4; // header, BDS confirmed
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xfda46c8; // header, BDS confirmed
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xfd9b870; // header, BDS confirmed
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xfa8a1b8; // header, BDS confirmed
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xfa8a278; // header, BDS confirmed
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xfa8a35c; // header, BDS confirmed
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xfa8969c; // header, BDS confirmed
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0xfd9c5b0; // header, BDS confirmed
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0xfd9c58c; // header, BDS confirmed
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xfd9c5b8; // header, BDS confirmed
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0xfd9c6f8; // header, BDS confirmed
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0xfd9c7a4; // header, BDS confirmed
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xfda052c; // header, BDS confirmed
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xfda45ac; // header, BDS confirmed
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xfda53b8; // header, BDS confirmed
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xfda7368; // header, BDS confirmed
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xfdaaea0; // header, BDS confirmed
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xfa8de60; // header, BDS confirmed
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xfdab160; // header, BDS confirmed
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xfdaba44; // header, BDS confirmed
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xfdaba48; // header, BDS confirmed
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0xfa851fc; // header, BDS confirmed
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0xfda5a88; // header, BDS confirmed
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0xfda6678; // header, BDS confirmed
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xfda68ac; // header, BDS confirmed
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0xfa8dfac; // header, BDS confirmed
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xfa8c8dc; // header, BDS confirmed
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xfda6a50; // header, BDS confirmed
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xfda6bfc; // header, BDS confirmed
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0xfd9507c; // header, BDS confirmed
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0xfd9508c; // header, BDS confirmed
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xfa8d938; // header, BDS confirmed
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0xfd92638; // header, BDS confirmed
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xfa8a42c; // header, BDS confirmed
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xfdad3c0; // header, BDS confirmed
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xfdad664; // header, BDS confirmed
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xfdadb1c; // header, BDS confirmed
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0xfdae240; // header, BDS confirmed
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0xfdae534; // header, BDS confirmed
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xfdae8f4; // header, BDS confirmed
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xfa887f0; // header, BDS confirmed
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0xfdae9d0; // header, BDS confirmed
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // header, BDS confirmed
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0xfdaf960; // header, BDS confirmed
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xfdaf96c; // header, BDS confirmed
constexpr int addSlot = 115; constexpr uintptr_t add = 0xfdb0040; // header, BDS confirmed
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0xfdb065c; // header, BDS confirmed
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfdb0994; // header, BDS confirmed
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xfd8d5fc; // header, BDS confirmed
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xaf6ac9c; // header, BDS confirmed
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xfa8e33c; // header, BDS confirmed
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xfa84e24; // header, BDS confirmed
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xf9a5710; // header, BDS confirmed
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0xfa851ac; // header, BDS confirmed
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xfda7e98; // header, BDS confirmed
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xfda7b74; // header, BDS confirmed
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0xfdb3fec; // header, BDS confirmed
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0xfdb3ff8; // header, BDS confirmed
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0xfdb4000; // header, BDS confirmed
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0xfda74e0; // header, BDS confirmed
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0xfda74e4; // header, BDS confirmed
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xfda74e8; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0xfd9c524; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0xfd9bd50; // header, BDS confirmed
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xfa83a7c; // header, BDS confirmed
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xfa662a8; // header, BDS confirmed
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xfa65828; // header, BDS confirmed
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xfa84960; // header, BDS confirmed
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xfa83720; // header, BDS confirmed
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xfa8814c; // header, BDS confirmed
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0xfa8780c; // header, BDS confirmed
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0xfa87814; // header, BDS confirmed
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xf9a575c; // header, BDS confirmed
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0xfa838e4; // header
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xfa85d14; // header, BDS confirmed
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfa8cefc; // header, BDS confirmed
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xfa86a28; // header, BDS confirmed
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfa86c34; // header, BDS confirmed
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0xfa877f4; // header, BDS confirmed
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0xfa877fc; // header, BDS confirmed
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0xfa87804; // header, BDS confirmed
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfa868a0; // header, BDS confirmed
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfa8cbc8; // header, BDS confirmed
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xf9a5224; // header, BDS confirmed
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xfa88dd8; // header, BDS confirmed
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xfa89b34; // header, BDS confirmed
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xfa89fe0; // header, BDS confirmed
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xfa8a044; // header, BDS confirmed
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xfa8a078; // header, BDS confirmed
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0xfa89108; // header
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0xfa89334; // header, BDS confirmed
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0xfa8b9ac; // header, BDS confirmed
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0xfa8b14c; // header, BDS confirmed
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0xfa8bea8; // header, BDS confirmed
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0xfa8a868; // header, BDS confirmed
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfa8887c; // header, BDS confirmed
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfa820d4; // header, BDS confirmed
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xfa85afc; // header, BDS confirmed
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xfa88cb0; // header, BDS confirmed
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xfa87c90; // header, BDS confirmed
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xfa8d864; // header, BDS confirmed
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0xfa8d854; // header, BDS confirmed
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0xfa80698; // header, BDS confirmed
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfa85fbc; // header, BDS confirmed
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xfa887dc; // header, BDS confirmed
}

namespace Player {
constexpr uintptr_t vtable = 0x13d42cd8;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xfa86d38; // header, BDS confirmed
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0x101ed1e4; // header, BDS confirmed
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xfa803b8; // header, BDS confirmed
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0x101eccd4; // header, BDS confirmed
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xfd874b4; // header, BDS confirmed
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0x1020b498; // header, BDS confirmed
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xfa8e348; // header, BDS confirmed
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xfa81fd0; // header, BDS confirmed
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0x101ed24c; // header
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0x101ed958; // header
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0x101f5c34; // header, BDS confirmed
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xfda53c0; // header, BDS confirmed
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0x102025e8; // header, BDS confirmed
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xfd8e62c; // header, BDS confirmed
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xfa8dfb4; // header, BDS confirmed
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xfa8e088; // header, BDS confirmed
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xfa8e0b8; // header, BDS confirmed
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xfa87dcc; // header, BDS confirmed
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0x10205d54; // header, BDS confirmed
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0x101f5718; // header, BDS confirmed
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xfa8c920; // header, BDS confirmed
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xfdb21f0; // header, BDS confirmed
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0x101ed9dc; // header, BDS confirmed
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xfd9b858; // header, BDS confirmed
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0x10207b68; // header, BDS confirmed
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0x101f10fc; // header, BDS confirmed
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xfa82fd8; // header, BDS confirmed
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0x10205d84; // header, BDS confirmed
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0x10208790; // header, BDS confirmed
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xfa86514; // header, BDS confirmed
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // header, BDS confirmed
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xfd93db4; // header, BDS confirmed
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xfda4e00; // header, BDS confirmed
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xfda4f6c; // header, BDS confirmed
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0x10209f40; // header, BDS confirmed
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0x101fbcdc; // header, BDS confirmed
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xaf6ac94; // header, BDS confirmed
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0x1020b7d8; // header, BDS confirmed
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xfd8e7a8; // header, BDS confirmed
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xfd97cf4; // header, BDS confirmed
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0x101f5a08; // header, BDS confirmed
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0x102032e0; // header, BDS confirmed
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0x101ee880; // header, BDS confirmed
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0x101ee924; // header, BDS confirmed
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xfd9ca28; // header, BDS confirmed
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0x101f533c; // header, BDS confirmed
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0x101f54a8; // header, BDS confirmed
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xfa85cd0; // header, BDS confirmed
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xfda4d5c; // header, BDS confirmed
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xfa8dc8c; // header, BDS confirmed
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xfd9b0a0; // header, BDS confirmed
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xfa8ca04; // header, BDS confirmed
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xfd8c5f8; // header, BDS confirmed
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0x101fcfd4; // header, BDS confirmed
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xfd8c794; // header, BDS confirmed
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xfd8cd2c; // header, BDS confirmed
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xfd8cde4; // header, BDS confirmed
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xfd988b0; // header, BDS confirmed
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xfd988b4; // header, BDS confirmed
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xfd98dc4; // header, BDS confirmed
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xfa8e2d8; // header, BDS confirmed
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xfd98f14; // header, BDS confirmed
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xfd9ae30; // header, BDS confirmed
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xfd9af0c; // header, BDS confirmed
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0x1020713c; // header, BDS confirmed
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xfa8cdd8; // header, BDS confirmed
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xfa83724; // header, BDS confirmed
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xfd9875c; // header, BDS confirmed
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0x101f44d4; // header, BDS confirmed
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0x10202d7c; // header, BDS confirmed
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0x1020b574; // header, BDS confirmed
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xfda46c8; // header, BDS confirmed
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0x10206eb0; // header, BDS confirmed
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xfa8a1b8; // header, BDS confirmed
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xfa8a278; // header, BDS confirmed
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xfa8a35c; // header, BDS confirmed
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xfa8969c; // header, BDS confirmed
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0x102021e8; // header, BDS confirmed
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0x10202190; // header, BDS confirmed
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0x10207000; // header, BDS confirmed
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0x102084f4; // header, BDS confirmed
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0x102085a8; // header, BDS confirmed
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xfda052c; // header, BDS confirmed
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xfda45ac; // header, BDS confirmed
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xfda53b8; // header, BDS confirmed
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xfda7368; // header, BDS confirmed
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xfdaaea0; // header, BDS confirmed
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0x101ee820; // header, BDS confirmed
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xfdab160; // header, BDS confirmed
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xfdaba44; // header, BDS confirmed
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xfdaba48; // header, BDS confirmed
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0x1020bda8; // header, BDS confirmed
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0x101f0868; // header, BDS confirmed
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0x1020a2b4; // header, BDS confirmed
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xfda68ac; // header, BDS confirmed
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0x1020905c; // header, BDS confirmed
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xfa8c8dc; // header, BDS confirmed
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xaf6ac98; // header, BDS confirmed
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xfda6bfc; // header, BDS confirmed
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0x10208a5c; // header, BDS confirmed
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0x10208a88; // header, BDS confirmed
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xfa8d938; // header, BDS confirmed
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0x101f77ec; // header, BDS confirmed
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xfa8a42c; // header, BDS confirmed
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xfdad3c0; // header, BDS confirmed
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xfdad664; // header, BDS confirmed
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xfdadb1c; // header, BDS confirmed
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0x1020b7f4; // header, BDS confirmed
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0x1020b4a4; // header, BDS confirmed
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xfdae8f4; // header, BDS confirmed
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xfa887f0; // header, BDS confirmed
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0x101f4b6c; // header, BDS confirmed
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // header, BDS confirmed
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0x101ed9d8; // header, BDS confirmed
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xfdaf96c; // header, BDS confirmed
constexpr int addSlot = 115; constexpr uintptr_t add = 0x101f76ec; // header, BDS confirmed
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0x10201bec; // header, BDS confirmed
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfdb0994; // header, BDS confirmed
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xfd8d5fc; // header, BDS confirmed
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xaf6ac9c; // header, BDS confirmed
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xfa8e33c; // header, BDS confirmed
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xfa84e24; // header, BDS confirmed
constexpr int dieSlot = 122; constexpr uintptr_t die = 0x101f69f4; // header, BDS confirmed
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0x102020e4; // header, BDS confirmed
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xfda7e98; // header, BDS confirmed
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xfda7b74; // header, BDS confirmed
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0x1020bbd0; // header, BDS confirmed
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0x1020bc28; // header, BDS confirmed
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0x1020bc78; // header, BDS confirmed
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0x1020bca0; // header, BDS confirmed
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0x1020bd10; // header, BDS confirmed
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xfda74e8; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0x10208768; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0x1020877c; // header, BDS confirmed
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0x101fbdb0; // header, BDS confirmed
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0x101f7da8; // header, BDS confirmed
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0x101f9af0; // header, BDS confirmed
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xfa84960; // header, BDS confirmed
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xfa83720; // header, BDS confirmed
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xfa8814c; // header, BDS confirmed
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0x101eddbc; // header, BDS confirmed
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0x10202620; // header, BDS confirmed
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xfa84368; // header, BDS confirmed
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0x102023f4; // header
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0x101f6158; // header, BDS confirmed
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfa8cefc; // header, BDS confirmed
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xfa86a28; // header, BDS confirmed
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfa86c34; // header, BDS confirmed
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0x101f4ef4; // header, BDS confirmed
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0x101f4fc0; // header, BDS confirmed
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0x101f5104; // header, BDS confirmed
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfa868a0; // header, BDS confirmed
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfa8cbc8; // header, BDS confirmed
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xfa8cbd0; // header, BDS confirmed
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xfa88dd8; // header, BDS confirmed
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xfa89b34; // header, BDS confirmed
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xfa89fe0; // header, BDS confirmed
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xfa8a044; // header, BDS confirmed
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xfa8a078; // header, BDS confirmed
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0x101f70c8; // header
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0x101f72dc; // header, BDS confirmed
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0x10202140; // header, BDS confirmed
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0x10202098; // header, BDS confirmed
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0x102020e0; // header, BDS confirmed
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0x10202d90; // header, BDS confirmed
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfa8887c; // header, BDS confirmed
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfa820d4; // header, BDS confirmed
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xfa85afc; // header, BDS confirmed
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xfa88cb0; // header, BDS confirmed
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xfa87c90; // header, BDS confirmed
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xfa8d864; // header, BDS confirmed
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0x10209f28; // header, BDS confirmed
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0x101ecc90; // header, BDS confirmed
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfa85fbc; // header, BDS confirmed
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xfa887dc; // header, BDS confirmed
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0x101edfd0; // header, BDS confirmed
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0x101ee610; // header, BDS confirmed
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0x101ee6ec; // header, BDS confirmed
constexpr int _fireDimensionChangedSlot = 178; constexpr uintptr_t _fireDimensionChanged = 0x101ee7c0; // header, BDS confirmed
constexpr int changeDimensionWithCreditsSlot = 179; constexpr uintptr_t changeDimensionWithCredits = 0x101ee864; // header, BDS confirmed
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0x102032f0; // header, BDS confirmed
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0x10205d38; // header, BDS confirmed
constexpr int moveViewSlot = 183; constexpr uintptr_t moveView = 0x101f0b34; // header, BDS confirmed
constexpr int moveSpawnViewSlot = 184; constexpr uintptr_t moveSpawnView = 0x101f0c88; // header, BDS confirmed
constexpr int checkMovementStatsSlot = 185; constexpr uintptr_t checkMovementStats = 0x101f5a04; // header, BDS confirmed
constexpr int getCurrentStructureFeatureSlot = 186; constexpr uintptr_t getCurrentStructureFeature = 0x10205e48; // header, BDS confirmed
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xaf6adc8; // header, BDS confirmed
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0x10201464; // header, BDS confirmed
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0x101f5c30; // header, BDS confirmed
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0x101f70c0; // header, BDS confirmed
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0x101fae6c; // header, BDS confirmed
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0x101fae70; // header, BDS confirmed
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0x101fae80; // header, BDS confirmed
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0x101fae7c; // header, BDS confirmed
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0x101fae74; // header, BDS confirmed
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0x101fae78; // header, BDS confirmed
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xaf6aca0; // header, BDS confirmed
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xaf6add0; // header, BDS confirmed
constexpr int displayTextObjectMessageSlot = 199; constexpr uintptr_t displayTextObjectMessage = 0xaf6add4; // header, BDS confirmed
constexpr int displayTextObjectWhisperMessageSlot = 200; constexpr uintptr_t displayTextObjectWhisperMessage = 0xaf6aca4; // header, BDS confirmed
constexpr int displayTextObjectWhisperMessage_2Slot = 201; constexpr uintptr_t displayTextObjectWhisperMessage_2 = 0xaf6aca8; // header, BDS confirmed
constexpr int displayWhisperMessageSlot = 202; constexpr uintptr_t displayWhisperMessage = 0xaf6add8; // header, BDS confirmed
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0x101eeac0; // header, BDS confirmed
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0x101ef6dc; // header, BDS confirmed
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0x101efe60; // header, BDS confirmed
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0x10203040; // header, BDS confirmed
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0x10203054; // header, BDS confirmed
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0x101edbb8; // header, BDS confirmed
constexpr int isPlayerInitializedSlot = 209; constexpr uintptr_t isPlayerInitialized = 0x101edbc0; // header, BDS confirmed
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xaf6addc; // header, BDS confirmed
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0x10206080; // header, BDS confirmed
constexpr int initHUDContainerManagerSlot = 212; constexpr uintptr_t initHUDContainerManager = 0x10206a38; // header, BDS confirmed
constexpr int emitCriticalHitParticlesSlot = 213; constexpr uintptr_t emitCriticalHitParticles = 0x10206d6c; // header
constexpr int getEventingSlot = 214; constexpr uintptr_t getEventing = 0x10208738; // header, BDS confirmed
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0x10208748; // header, BDS confirmed
constexpr int addExperienceSlot = 216; constexpr uintptr_t addExperience = 0x10207514; // header, BDS confirmed
constexpr int addLevelsSlot = 217; constexpr uintptr_t addLevels = 0x10207804; // header, BDS confirmed
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0x101f5a48; // header, BDS confirmed
constexpr int isActorRelevantSlot = 222; constexpr uintptr_t isActorRelevant = 0x101ed9d0; // header, BDS confirmed
constexpr int onSuspensionSlot = 225; constexpr uintptr_t onSuspension = 0x10208e90; // header, BDS confirmed
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0x10208e94; // header, BDS confirmed
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xaf6ade4; // header, BDS confirmed
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0x1020bbc8; // header, BDS confirmed
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0x1020b9c4; // header, BDS confirmed
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0x1020ba94; // header
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0x1020bbac; // header, BDS confirmed
constexpr int getPartyInfo_UNTRUSTEDSlot = 235; constexpr uintptr_t getPartyInfo_UNTRUSTED = 0x1020bd80; // header
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0x1020bd8c; // header, BDS confirmed
constexpr int getMaxChunkBuildRadiusSlot = 237; constexpr uintptr_t getMaxChunkBuildRadius = 0x1020bda0; // header, BDS confirmed
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0x1020c09c; // header
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xaf6acac; // header
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0x1020c0a0; // header
constexpr int addChunksToQueueSlot = 241; constexpr uintptr_t addChunksToQueue = 0xaf6acb0; // header
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0x10200c38; // header, BDS confirmed
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0x101ee598; // header, BDS confirmed
constexpr int setAbilitiesSlot = 244; constexpr uintptr_t setAbilities = 0x101f65c8; // header, BDS confirmed
}

namespace LocalPlayer {
constexpr uintptr_t vtable = 0x139f6ea0;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xfa86d38; // header, BDS confirmed
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0x101ed1e4; // header, BDS confirmed
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xaf5cb00; // header, BDS confirmed
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0x101eccd4; // header, BDS confirmed
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xfd874b4; // header, BDS confirmed
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0x1020b498; // header, BDS confirmed
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xfa8e348; // header, BDS confirmed
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xfa81fd0; // header, BDS confirmed
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xaf5ce28; // header
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xaf5d218; // header
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0xaf60cdc; // header, BDS confirmed
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xfda53c0; // header, BDS confirmed
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0x102025e8; // header, BDS confirmed
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xfd8e62c; // header, BDS confirmed
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xfa8dfb4; // header, BDS confirmed
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xfa8e088; // header, BDS confirmed
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xfa8e0b8; // header, BDS confirmed
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xfa87dcc; // header, BDS confirmed
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0x10205d54; // header, BDS confirmed
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0x101f5718; // header, BDS confirmed
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xfa8c920; // header, BDS confirmed
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xfdb21f0; // header, BDS confirmed
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0xaf60d00; // header, BDS confirmed
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xfd9b858; // header, BDS confirmed
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0x10207b68; // header, BDS confirmed
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xaf5e460; // header, BDS confirmed
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xfa82fd8; // header, BDS confirmed
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0x10205d84; // header, BDS confirmed
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xaf66694; // header, BDS confirmed
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xfa86514; // header, BDS confirmed
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // header, BDS confirmed
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xfd93db4; // header, BDS confirmed
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xfda4e00; // header, BDS confirmed
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xfda4f6c; // header, BDS confirmed
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0x10209f40; // header, BDS confirmed
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0x101fbcdc; // header, BDS confirmed
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xaf6ac94; // header, BDS confirmed
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0x1020b7d8; // header, BDS confirmed
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xfd8e7a8; // header, BDS confirmed
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xfd97cf4; // header, BDS confirmed
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0x101f5a08; // header, BDS confirmed
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0x102032e0; // header, BDS confirmed
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0x101ee880; // header, BDS confirmed
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0x101ee924; // header, BDS confirmed
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xaf60ee0; // header, BDS confirmed
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0x101f533c; // header, BDS confirmed
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0x101f54a8; // header, BDS confirmed
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xfa85cd0; // header, BDS confirmed
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xfda4d5c; // header, BDS confirmed
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xfa8dc8c; // header, BDS confirmed
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xfd9b0a0; // header, BDS confirmed
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xfa8ca04; // header, BDS confirmed
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xfd8c5f8; // header, BDS confirmed
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0x101fcfd4; // header, BDS confirmed
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xfd8c794; // header, BDS confirmed
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xfd8cd2c; // header, BDS confirmed
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xfd8cde4; // header, BDS confirmed
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xfd988b0; // header, BDS confirmed
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xfd988b4; // header, BDS confirmed
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xfd98dc4; // header, BDS confirmed
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xfa8e2d8; // header, BDS confirmed
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xfd98f14; // header, BDS confirmed
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xfd9ae30; // header, BDS confirmed
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xfd9af0c; // header, BDS confirmed
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0x1020713c; // header, BDS confirmed
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xfa8cdd8; // header, BDS confirmed
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xfa83724; // header, BDS confirmed
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xfd9875c; // header, BDS confirmed
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0x101f44d4; // header, BDS confirmed
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xaf67970; // header, BDS confirmed
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0x1020b574; // header, BDS confirmed
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xfda46c8; // header, BDS confirmed
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xaf66494; // header, BDS confirmed
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xfa8a1b8; // header, BDS confirmed
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xfa8a278; // header, BDS confirmed
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xfa8a35c; // header, BDS confirmed
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xfa8969c; // header, BDS confirmed
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0x102021e8; // header, BDS confirmed
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0x10202190; // header, BDS confirmed
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xaf663b8; // header, BDS confirmed
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0x102084f4; // header, BDS confirmed
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0x102085a8; // header, BDS confirmed
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xfda052c; // header, BDS confirmed
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xfda45ac; // header, BDS confirmed
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xfda53b8; // header, BDS confirmed
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xfda7368; // header, BDS confirmed
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xaf62dec; // header, BDS confirmed
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0x101ee820; // header, BDS confirmed
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xaf65864; // header, BDS confirmed
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xaf65868; // header, BDS confirmed
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xaf661f8; // header, BDS confirmed
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0x1020bda8; // header, BDS confirmed
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0x101f0868; // header, BDS confirmed
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0x1020a2b4; // header, BDS confirmed
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xfda68ac; // header, BDS confirmed
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0x1020905c; // header, BDS confirmed
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xfa8c8dc; // header, BDS confirmed
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xaf6ac98; // header, BDS confirmed
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xfda6bfc; // header, BDS confirmed
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0x10208a5c; // header, BDS confirmed
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0x10208a88; // header, BDS confirmed
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xfa8d938; // header, BDS confirmed
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0x101f77ec; // header, BDS confirmed
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xfa8a42c; // header, BDS confirmed
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xfdad3c0; // header, BDS confirmed
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xfdad664; // header, BDS confirmed
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xaf6756c; // header, BDS confirmed
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0x1020b7f4; // header, BDS confirmed
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0x1020b4a4; // header, BDS confirmed
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xfdae8f4; // header, BDS confirmed
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xaf60d78; // header, BDS confirmed
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0x101f4b6c; // header, BDS confirmed
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // header, BDS confirmed
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0x101ed9d8; // header, BDS confirmed
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xfdaf96c; // header, BDS confirmed
constexpr int addSlot = 115; constexpr uintptr_t add = 0x101f76ec; // header, BDS confirmed
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0x10201bec; // header, BDS confirmed
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfdb0994; // header, BDS confirmed
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xfd8d5fc; // header, BDS confirmed
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xaf6ac9c; // header, BDS confirmed
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xfa8e33c; // header, BDS confirmed
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xfa84e24; // header, BDS confirmed
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xaf662d8; // header, BDS confirmed
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0x102020e4; // header, BDS confirmed
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xaf680d0; // header, BDS confirmed
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xfda7b74; // header, BDS confirmed
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0x1020bbd0; // header, BDS confirmed
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0x1020bc28; // header, BDS confirmed
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0x1020bc78; // header, BDS confirmed
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0x1020bca0; // header, BDS confirmed
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0x1020bd10; // header, BDS confirmed
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xfda74e8; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0x10208768; // header, BDS confirmed
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0x1020877c; // header, BDS confirmed
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0xaf60604; // header, BDS confirmed
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0xaf605c8; // header, BDS confirmed
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0xaf60514; // header, BDS confirmed
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xfa84960; // header, BDS confirmed
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xfa83720; // header, BDS confirmed
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xaf61000; // header, BDS confirmed
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0x101eddbc; // header, BDS confirmed
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0x10202620; // header, BDS confirmed
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xfa84368; // header, BDS confirmed
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0x102023f4; // header
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xaf5f724; // header, BDS confirmed
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfa8cefc; // header, BDS confirmed
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xfa86a28; // header, BDS confirmed
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfa86c34; // header, BDS confirmed
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0x101f4ef4; // header, BDS confirmed
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0x101f4fc0; // header, BDS confirmed
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0x101f5104; // header, BDS confirmed
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfa868a0; // header, BDS confirmed
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfa8cbc8; // header, BDS confirmed
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xfa8cbd0; // header, BDS confirmed
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xfa88dd8; // header, BDS confirmed
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xfa89b34; // header, BDS confirmed
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xfa89fe0; // header, BDS confirmed
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xfa8a044; // header, BDS confirmed
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xfa8a078; // header, BDS confirmed
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0x101f70c8; // header
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0x101f72dc; // header, BDS confirmed
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0x10202140; // header, BDS confirmed
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0x10202098; // header, BDS confirmed
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0x102020e0; // header, BDS confirmed
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0x10202d90; // header, BDS confirmed
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfa8887c; // header, BDS confirmed
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfa820d4; // header, BDS confirmed
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xfa85afc; // header, BDS confirmed
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xaf663b4; // header, BDS confirmed
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xfa87c90; // header, BDS confirmed
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xfa8d864; // header, BDS confirmed
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0x10209f28; // header, BDS confirmed
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0x101ecc90; // header, BDS confirmed
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfa85fbc; // header, BDS confirmed
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xfa887dc; // header, BDS confirmed
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xaf61120; // header, BDS confirmed
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xaf61210; // header, BDS confirmed
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0xaf611e8; // header, BDS confirmed
constexpr int _fireDimensionChangedSlot = 178; constexpr uintptr_t _fireDimensionChanged = 0xaf66210; // header, BDS confirmed
constexpr int changeDimensionWithCreditsSlot = 179; constexpr uintptr_t changeDimensionWithCredits = 0x101ee864; // header, BDS confirmed
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0xaf5d4ac; // header, BDS confirmed
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xaf5e440; // header
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0xaf5e444; // header, BDS confirmed
constexpr int moveViewSlot = 183; constexpr uintptr_t moveView = 0x101f0b34; // header, BDS confirmed
constexpr int moveSpawnViewSlot = 184; constexpr uintptr_t moveSpawnView = 0x101f0c88; // header, BDS confirmed
constexpr int checkMovementStatsSlot = 185; constexpr uintptr_t checkMovementStats = 0xaf6624c; // header, BDS confirmed
constexpr int getCurrentStructureFeatureSlot = 186; constexpr uintptr_t getCurrentStructureFeature = 0xaf6627c; // header, BDS confirmed
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xaf66244; // header, BDS confirmed
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xaf607e0; // header, BDS confirmed
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xaf608d8; // header, BDS confirmed
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0xaf66c08; // header, BDS confirmed
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xaf61280; // header, BDS confirmed
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xaf6141c; // header, BDS confirmed
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xaf6164c; // header, BDS confirmed
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xaf618f8; // header, BDS confirmed
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xaf61abc; // header, BDS confirmed
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xaf623fc; // header, BDS confirmed
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xaf6aca0; // header, BDS confirmed
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xaf626dc; // header, BDS confirmed
constexpr int displayTextObjectMessageSlot = 199; constexpr uintptr_t displayTextObjectMessage = 0xaf6281c; // header, BDS confirmed
constexpr int displayTextObjectWhisperMessageSlot = 200; constexpr uintptr_t displayTextObjectWhisperMessage = 0xaf6aca4; // header, BDS confirmed
constexpr int displayTextObjectWhisperMessage_2Slot = 201; constexpr uintptr_t displayTextObjectWhisperMessage_2 = 0xaf6aca8; // header, BDS confirmed
constexpr int displayWhisperMessageSlot = 202; constexpr uintptr_t displayWhisperMessage = 0xaf62960; // header, BDS confirmed
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xaf62abc; // header, BDS confirmed
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xaf62c58; // header, BDS confirmed
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xaf62dac; // header, BDS confirmed
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0x10203040; // header, BDS confirmed
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xaf62ed4; // header, BDS confirmed
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xaf64230; // header, BDS confirmed
constexpr int isPlayerInitializedSlot = 209; constexpr uintptr_t isPlayerInitialized = 0x101edbc0; // header, BDS confirmed
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xaf66ac4; // header, BDS confirmed
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xaf660d0; // header, BDS confirmed
constexpr int initHUDContainerManagerSlot = 212; constexpr uintptr_t initHUDContainerManager = 0x10206a38; // header, BDS confirmed
constexpr int emitCriticalHitParticlesSlot = 213; constexpr uintptr_t emitCriticalHitParticles = 0xaf685d8; // header
constexpr int getEventingSlot = 214; constexpr uintptr_t getEventing = 0xaf66be8; // header, BDS confirmed
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0xaf66bf8; // header, BDS confirmed
constexpr int addExperienceSlot = 216; constexpr uintptr_t addExperience = 0xaf67968; // header, BDS confirmed
constexpr int addLevelsSlot = 217; constexpr uintptr_t addLevels = 0xaf6796c; // header, BDS confirmed
constexpr int setContainerDataSlot = 218; constexpr uintptr_t setContainerData = 0xaf64258; // header
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xaf6425c; // header
constexpr int refreshContainerSlot = 220; constexpr uintptr_t refreshContainer = 0xaf64394; // header
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0xaf5fa08; // header, BDS confirmed
constexpr int isActorRelevantSlot = 222; constexpr uintptr_t isActorRelevant = 0xaf67d84; // header, BDS confirmed
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xaf66290; // header
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xaf66298; // header
constexpr int onSuspensionSlot = 225; constexpr uintptr_t onSuspension = 0x10208e90; // header, BDS confirmed
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0x10208e94; // header, BDS confirmed
constexpr int sendInventoryTransactionSlot = 227; constexpr uintptr_t sendInventoryTransaction = 0xaf65128; // header
constexpr int sendComplexInventoryTransactionSlot = 228; constexpr uintptr_t sendComplexInventoryTransaction = 0xaf6573c; // header
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xaf65854; // header, BDS confirmed
constexpr int getPlayerEventCoordinatorSlot = 230; constexpr uintptr_t getPlayerEventCoordinator = 0xaf67d8c; // header
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0x1020bbc8; // header, BDS confirmed
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0x1020b9c4; // header, BDS confirmed
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0x1020ba94; // header
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0x1020bbac; // header, BDS confirmed
constexpr int getPartyInfo_UNTRUSTEDSlot = 235; constexpr uintptr_t getPartyInfo_UNTRUSTED = 0x1020bd80; // header
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0xaf683dc; // header, BDS confirmed
constexpr int getMaxChunkBuildRadiusSlot = 237; constexpr uintptr_t getMaxChunkBuildRadius = 0xaf68454; // header, BDS confirmed
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0xaf68580; // header
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xaf6acac; // header
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0xaf68590; // header
constexpr int addChunksToQueueSlot = 241; constexpr uintptr_t addChunksToQueue = 0xaf6acb0; // header
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0x10200c38; // header, BDS confirmed
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0x101ee598; // header, BDS confirmed
constexpr int setAbilitiesSlot = 244; constexpr uintptr_t setAbilities = 0xaf66c24; // header, BDS confirmed
constexpr int getEditorPlayerSlot = 245; constexpr uintptr_t getEditorPlayer = 0xaf68058; // header
constexpr int destroyEditorPlayerSlot = 246; constexpr uintptr_t destroyEditorPlayer = 0xaf67f1c; // header
}

namespace ServerPlayer {
constexpr uintptr_t vtable = 0x13c7c038;
constexpr int outOfWorldSlot = 0; constexpr uintptr_t outOfWorld = 0xfa86d38; // inherited from Player layout, BDS confirmed
constexpr int reloadHardcodedSlot = 1; constexpr uintptr_t reloadHardcoded = 0x101ed1e4; // inherited from Player layout, BDS confirmed
constexpr int reloadHardcodedClientSlot = 2; constexpr uintptr_t reloadHardcodedClient = 0xfa803b8; // inherited from Player layout, BDS confirmed
constexpr int initializeComponentsSlot = 3; constexpr uintptr_t initializeComponents = 0xf4a1044; // inherited from Player layout, BDS confirmed
constexpr int reloadComponentsSlot = 4; constexpr uintptr_t reloadComponents = 0xfd874b4; // inherited from Player layout, BDS confirmed
constexpr int _serverInitItemStackIdsSlot = 5; constexpr uintptr_t _serverInitItemStackIds = 0xf4a8dd8; // inherited from Player layout, BDS confirmed
constexpr int _doInitialMoveSlot = 6; constexpr uintptr_t _doInitialMove = 0xfa8e348; // inherited from Player layout, BDS confirmed
constexpr int hasComponentSlot = 7; constexpr uintptr_t hasComponent = 0xfa81fd0; // inherited from Player layout, BDS confirmed
constexpr int dtor_ActorSlot = 8; constexpr uintptr_t dtor_Actor = 0xf4a0a2c; // inherited from Player layout
constexpr int dtor_Actor_deletingSlot = 9; constexpr uintptr_t dtor_Actor_deleting = 0xf4a0d40; // inherited from Player layout
constexpr int resetUserPosSlot = 10; constexpr uintptr_t resetUserPos = 0x101f5c34; // inherited from Player layout, BDS confirmed
constexpr int getOwnerEntityTypeSlot = 11; constexpr uintptr_t getOwnerEntityType = 0xfda53c0; // inherited from Player layout, BDS confirmed
constexpr int removeSlot = 12; constexpr uintptr_t remove = 0x102025e8; // inherited from Player layout, BDS confirmed
constexpr int getFiringPosSlot = 13; constexpr uintptr_t getFiringPos = 0xfd8e62c; // inherited from Player layout, BDS confirmed
constexpr int getInterpolatedBodyRotSlot = 14; constexpr uintptr_t getInterpolatedBodyRot = 0xfa8dfb4; // inherited from Player layout, BDS confirmed
constexpr int getInterpolatedHeadRotSlot = 15; constexpr uintptr_t getInterpolatedHeadRot = 0xfa8e088; // inherited from Player layout, BDS confirmed
constexpr int getInterpolatedBodyYawSlot = 16; constexpr uintptr_t getInterpolatedBodyYaw = 0xfa8e0b8; // inherited from Player layout, BDS confirmed
constexpr int getYawSpeedInDegreesPerSecondSlot = 17; constexpr uintptr_t getYawSpeedInDegreesPerSecond = 0xfa87dcc; // inherited from Player layout, BDS confirmed
constexpr int getInterpolatedRidingOffsetSlot = 18; constexpr uintptr_t getInterpolatedRidingOffset = 0x10205d54; // inherited from Player layout, BDS confirmed
constexpr int isFireImmuneSlot = 19; constexpr uintptr_t isFireImmune = 0x101f5718; // inherited from Player layout, BDS confirmed
constexpr int blockedByShieldSlot = 20; constexpr uintptr_t blockedByShield = 0xfa8c920; // inherited from Player layout, BDS confirmed
constexpr int canDisableShieldSlot = 21; constexpr uintptr_t canDisableShield = 0xfdb21f0; // inherited from Player layout, BDS confirmed
constexpr int teleportToSlot = 22; constexpr uintptr_t teleportTo = 0x101ed9dc; // inherited from Player layout, BDS confirmed
constexpr int lerpMotionSlot = 23; constexpr uintptr_t lerpMotion = 0xfd9b858; // inherited from Player layout, BDS confirmed
constexpr int tryCreateAddActorPacketSlot = 24; constexpr uintptr_t tryCreateAddActorPacket = 0x10207b68; // inherited from Player layout, BDS confirmed
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xf4a1e68; // inherited from Player layout, BDS confirmed
constexpr int baseTickSlot = 26; constexpr uintptr_t baseTick = 0xfa82fd8; // inherited from Player layout, BDS confirmed
constexpr int passengerTickSlot = 27; constexpr uintptr_t passengerTick = 0x10205d84; // inherited from Player layout, BDS confirmed
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0x10208790; // inherited from Player layout, BDS confirmed
constexpr int addPassengerSlot = 29; constexpr uintptr_t addPassenger = 0xfa86514; // inherited from Player layout, BDS confirmed
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // inherited from Player layout, BDS confirmed
constexpr int getEntityLocNameStringSlot = 31; constexpr uintptr_t getEntityLocNameString = 0xfd93db4; // inherited from Player layout, BDS confirmed
constexpr int isInvisibleSlot = 32; constexpr uintptr_t isInvisible = 0xfda4e00; // inherited from Player layout, BDS confirmed
constexpr int canShowNameTagSlot = 33; constexpr uintptr_t canShowNameTag = 0xfda4f6c; // inherited from Player layout, BDS confirmed
constexpr int getNameTagTextColorSlot = 34; constexpr uintptr_t getNameTagTextColor = 0x10209f40; // inherited from Player layout, BDS confirmed
constexpr int getShadowRadiusSlot = 35; constexpr uintptr_t getShadowRadius = 0x101fbcdc; // inherited from Player layout, BDS confirmed
constexpr int getHeadLookVectorSlot = 36; constexpr uintptr_t getHeadLookVector = 0xaf6ac94; // inherited from Player layout, BDS confirmed
constexpr int canInteractWithOtherEntitiesInGameSlot = 37; constexpr uintptr_t canInteractWithOtherEntitiesInGame = 0x1020b7d8; // inherited from Player layout, BDS confirmed
constexpr int getBrightnessSlot = 38; constexpr uintptr_t getBrightness = 0xfd8e7a8; // inherited from Player layout, BDS confirmed
constexpr int playerTouchSlot = 39; constexpr uintptr_t playerTouch = 0xfd97cf4; // inherited from Player layout, BDS confirmed
constexpr int isImmobileSlot = 40; constexpr uintptr_t isImmobile = 0x101f5a08; // inherited from Player layout, BDS confirmed
constexpr int isSilentObserverSlot = 41; constexpr uintptr_t isSilentObserver = 0x102032e0; // inherited from Player layout, BDS confirmed
constexpr int isSleepingSlot = 42; constexpr uintptr_t isSleeping = 0x101ee880; // inherited from Player layout, BDS confirmed
constexpr int setSleepingSlot = 43; constexpr uintptr_t setSleeping = 0x101ee924; // inherited from Player layout, BDS confirmed
constexpr int setSneakingSlot = 44; constexpr uintptr_t setSneaking = 0xfd9ca28; // inherited from Player layout, BDS confirmed
constexpr int isBlockingSlot = 45; constexpr uintptr_t isBlocking = 0x101f533c; // inherited from Player layout, BDS confirmed
constexpr int isDamageBlockedSlot = 46; constexpr uintptr_t isDamageBlocked = 0x101f54a8; // inherited from Player layout, BDS confirmed
constexpr int isAliveSlot = 47; constexpr uintptr_t isAlive = 0xfa85cd0; // inherited from Player layout, BDS confirmed
constexpr int isOnFireSlot = 48; constexpr uintptr_t isOnFire = 0xfda4d5c; // inherited from Player layout, BDS confirmed
constexpr int isSurfaceMobSlot = 49; constexpr uintptr_t isSurfaceMob = 0xfa8dc8c; // inherited from Player layout, BDS confirmed
constexpr int isTargetableSlot = 50; constexpr uintptr_t isTargetable = 0xfd9b0a0; // inherited from Player layout, BDS confirmed
constexpr int setTargetSlot = 51; constexpr uintptr_t setTarget = 0xfa8ca04; // inherited from Player layout, BDS confirmed
constexpr int isValidTargetSlot = 52; constexpr uintptr_t isValidTarget = 0xf4a23e8; // inherited from Player layout, BDS confirmed
constexpr int attackSlot = 53; constexpr uintptr_t attack = 0x101fcfd4; // inherited from Player layout, BDS confirmed
constexpr int performRangedAttackSlot = 54; constexpr uintptr_t performRangedAttack = 0xfd8c794; // inherited from Player layout, BDS confirmed
constexpr int setOwnerSlot = 55; constexpr uintptr_t setOwner = 0xfd8cd2c; // inherited from Player layout, BDS confirmed
constexpr int setSittingSlot = 56; constexpr uintptr_t setSitting = 0xfd8cde4; // inherited from Player layout, BDS confirmed
constexpr int onTameSlot = 57; constexpr uintptr_t onTame = 0xfd988b0; // inherited from Player layout, BDS confirmed
constexpr int onFailedTameSlot = 58; constexpr uintptr_t onFailedTame = 0xfd988b4; // inherited from Player layout, BDS confirmed
constexpr int setStandingSlot = 59; constexpr uintptr_t setStanding = 0xfd98dc4; // inherited from Player layout, BDS confirmed
constexpr int canPowerJumpSlot = 60; constexpr uintptr_t canPowerJump = 0xfa8e2d8; // inherited from Player layout, BDS confirmed
constexpr int isEnchantedSlot = 61; constexpr uintptr_t isEnchanted = 0xfd98f14; // inherited from Player layout, BDS confirmed
constexpr int playAmbientSoundSlot = 62; constexpr uintptr_t playAmbientSound = 0xfd9ae30; // inherited from Player layout, BDS confirmed
constexpr int getAmbientSoundSlot = 63; constexpr uintptr_t getAmbientSound = 0xfd9af0c; // inherited from Player layout, BDS confirmed
constexpr int isInvulnerableToSlot = 64; constexpr uintptr_t isInvulnerableTo = 0x1020713c; // inherited from Player layout, BDS confirmed
constexpr int getBlockDamageCauseSlot = 65; constexpr uintptr_t getBlockDamageCause = 0xfa8cdd8; // inherited from Player layout, BDS confirmed
constexpr int doFireHurtSlot = 66; constexpr uintptr_t doFireHurt = 0xfa83724; // inherited from Player layout, BDS confirmed
constexpr int onLightningHitSlot = 67; constexpr uintptr_t onLightningHit = 0xfd9875c; // inherited from Player layout, BDS confirmed
constexpr int feedSlot = 68; constexpr uintptr_t feed = 0x101f44d4; // inherited from Player layout, BDS confirmed
constexpr int handleEntityEventSlot = 69; constexpr uintptr_t handleEntityEvent = 0xf4a68fc; // inherited from Player layout, BDS confirmed
constexpr int getActorRendererIdSlot = 70; constexpr uintptr_t getActorRendererId = 0x1020b574; // inherited from Player layout, BDS confirmed
constexpr int despawnSlot = 71; constexpr uintptr_t despawn = 0xfda46c8; // inherited from Player layout, BDS confirmed
constexpr int setArmorSlot = 72; constexpr uintptr_t setArmor = 0xf4a7b98; // inherited from Player layout, BDS confirmed
constexpr int getArmorMaterialTypeInSlotSlot = 73; constexpr uintptr_t getArmorMaterialTypeInSlot = 0xfa8a1b8; // inherited from Player layout, BDS confirmed
constexpr int getArmorTextureIndexInSlotSlot = 74; constexpr uintptr_t getArmorTextureIndexInSlot = 0xfa8a278; // inherited from Player layout, BDS confirmed
constexpr int getArmorColorInSlotSlot = 75; constexpr uintptr_t getArmorColorInSlot = 0xfa8a35c; // inherited from Player layout, BDS confirmed
constexpr int setEquippedSlotSlot = 76; constexpr uintptr_t setEquippedSlot = 0xfa8969c; // inherited from Player layout, BDS confirmed
constexpr int setCarriedItemSlot = 77; constexpr uintptr_t setCarriedItem = 0x102021e8; // inherited from Player layout, BDS confirmed
constexpr int getCarriedItemSlot = 78; constexpr uintptr_t getCarriedItem = 0x10202190; // inherited from Player layout, BDS confirmed
constexpr int setOffhandSlotSlot = 79; constexpr uintptr_t setOffhandSlot = 0xf4a7f24; // inherited from Player layout, BDS confirmed
constexpr int getEquippedTotemSlot = 80; constexpr uintptr_t getEquippedTotem = 0x102084f4; // inherited from Player layout, BDS confirmed
constexpr int consumeTotemSlot = 81; constexpr uintptr_t consumeTotem = 0x102085a8; // inherited from Player layout, BDS confirmed
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf4a8d18; // inherited from Player layout, BDS confirmed
constexpr int queryEntityRendererSlot = 83; constexpr uintptr_t queryEntityRenderer = 0xfda45ac; // inherited from Player layout, BDS confirmed
constexpr int getSourceUniqueIDSlot = 84; constexpr uintptr_t getSourceUniqueID = 0xfda53b8; // inherited from Player layout, BDS confirmed
constexpr int getLiquidAABBSlot = 85; constexpr uintptr_t getLiquidAABB = 0xfda7368; // inherited from Player layout, BDS confirmed
constexpr int handleInsidePortalSlot = 86; constexpr uintptr_t handleInsidePortal = 0xfdaaea0; // inherited from Player layout, BDS confirmed
constexpr int canChangeDimensionsUsingPortalSlot = 87; constexpr uintptr_t canChangeDimensionsUsingPortal = 0xf4a8160; // inherited from Player layout, BDS confirmed
constexpr int changeDimensionSlot = 88; constexpr uintptr_t changeDimension = 0xf4a81a0; // inherited from Player layout, BDS confirmed
constexpr int changeDimension_2Slot = 89; constexpr uintptr_t changeDimension_2 = 0xfdaba44; // inherited from Player layout, BDS confirmed
constexpr int getControllingPlayerSlot = 90; constexpr uintptr_t getControllingPlayer = 0xf4a8910; // inherited from Player layout, BDS confirmed
constexpr int causeFallDamageToActorSlot = 91; constexpr uintptr_t causeFallDamageToActor = 0x1020bda8; // inherited from Player layout, BDS confirmed
constexpr int onSynchedDataUpdateSlot = 92; constexpr uintptr_t onSynchedDataUpdate = 0x101f0868; // inherited from Player layout, BDS confirmed
constexpr int canAddPassengerSlot = 93; constexpr uintptr_t canAddPassenger = 0x1020a2b4; // inherited from Player layout, BDS confirmed
constexpr int canPickupItemSlot = 94; constexpr uintptr_t canPickupItem = 0xfda68ac; // inherited from Player layout, BDS confirmed
constexpr int canBePulledIntoVehicleSlot = 95; constexpr uintptr_t canBePulledIntoVehicle = 0x1020905c; // inherited from Player layout, BDS confirmed
constexpr int inCaravanSlot = 96; constexpr uintptr_t inCaravan = 0xfa8c8dc; // inherited from Player layout, BDS confirmed
constexpr int sendMotionPacketIfNeededSlot = 97; constexpr uintptr_t sendMotionPacketIfNeeded = 0xaf6ac98; // inherited from Player layout, BDS confirmed
constexpr int canSynchronizeNewEntitySlot = 98; constexpr uintptr_t canSynchronizeNewEntity = 0xfda6bfc; // inherited from Player layout, BDS confirmed
constexpr int startSwimmingSlot = 99; constexpr uintptr_t startSwimming = 0x10208a5c; // inherited from Player layout, BDS confirmed
constexpr int stopSwimmingSlot = 100; constexpr uintptr_t stopSwimming = 0x10208a88; // inherited from Player layout, BDS confirmed
constexpr int buildDebugInfoSlot = 101; constexpr uintptr_t buildDebugInfo = 0xfa8d938; // inherited from Player layout, BDS confirmed
constexpr int getCommandPermissionLevelSlot = 102; constexpr uintptr_t getCommandPermissionLevel = 0x101f77ec; // inherited from Player layout, BDS confirmed
constexpr int getDeathTimeSlot = 103; constexpr uintptr_t getDeathTime = 0xfa8a42c; // inherited from Player layout, BDS confirmed
constexpr int canBeAffectedSlot = 104; constexpr uintptr_t canBeAffected = 0xfdad3c0; // inherited from Player layout, BDS confirmed
constexpr int canBeAffectedByArrowSlot = 105; constexpr uintptr_t canBeAffectedByArrow = 0xfdad664; // inherited from Player layout, BDS confirmed
constexpr int onEffectRemovedSlot = 106; constexpr uintptr_t onEffectRemoved = 0xfdadb1c; // inherited from Player layout, BDS confirmed
constexpr int canObstructSpawningAndBlockPlacementSlot = 107; constexpr uintptr_t canObstructSpawningAndBlockPlacement = 0x1020b7f4; // inherited from Player layout, BDS confirmed
constexpr int getAnimationComponentSlot = 108; constexpr uintptr_t getAnimationComponent = 0x1020b4a4; // inherited from Player layout, BDS confirmed
constexpr int openContainerComponentSlot = 109; constexpr uintptr_t openContainerComponent = 0xfdae8f4; // inherited from Player layout, BDS confirmed
constexpr int swingSlot = 110; constexpr uintptr_t swing = 0xf4a241c; // inherited from Player layout, BDS confirmed
constexpr int useItemSlot = 111; constexpr uintptr_t useItem = 0x101f4b6c; // inherited from Player layout, BDS confirmed
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // inherited from Player layout, BDS confirmed
constexpr int getMapDecorationRotationSlot = 113; constexpr uintptr_t getMapDecorationRotation = 0x101ed9d8; // inherited from Player layout, BDS confirmed
constexpr int getPassengerYRotationSlot = 114; constexpr uintptr_t getPassengerYRotation = 0xfdaf96c; // inherited from Player layout, BDS confirmed
constexpr int addSlot = 115; constexpr uintptr_t add = 0x101f76ec; // inherited from Player layout, BDS confirmed
constexpr int dropSlot = 116; constexpr uintptr_t drop = 0x10201bec; // inherited from Player layout, BDS confirmed
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfdb0994; // inherited from Player layout, BDS confirmed
constexpr int canDestroyBlockSlot = 118; constexpr uintptr_t canDestroyBlock = 0xfd8d5fc; // inherited from Player layout, BDS confirmed
constexpr int setAuxValueSlot = 119; constexpr uintptr_t setAuxValue = 0xaf6ac9c; // inherited from Player layout, BDS confirmed
constexpr int renderDebugServerStateSlot = 120; constexpr uintptr_t renderDebugServerState = 0xfa8e33c; // inherited from Player layout, BDS confirmed
constexpr int killSlot = 121; constexpr uintptr_t kill = 0xfa84e24; // inherited from Player layout, BDS confirmed
constexpr int dieSlot = 122; constexpr uintptr_t die = 0xf4a169c; // inherited from Player layout, BDS confirmed
constexpr int shouldDropDeathLootSlot = 123; constexpr uintptr_t shouldDropDeathLoot = 0x102020e4; // inherited from Player layout, BDS confirmed
constexpr int applySnapshotSlot = 124; constexpr uintptr_t applySnapshot = 0xfda7e98; // inherited from Player layout, BDS confirmed
constexpr int onPushSlot = 125; constexpr uintptr_t onPush = 0xfda7b74; // inherited from Player layout, BDS confirmed
constexpr int getLastDeathPosSlot = 126; constexpr uintptr_t getLastDeathPos = 0x1020bbd0; // inherited from Player layout, BDS confirmed
constexpr int getLastDeathDimensionSlot = 127; constexpr uintptr_t getLastDeathDimension = 0x1020bc28; // inherited from Player layout, BDS confirmed
constexpr int hasDiedBeforeSlot = 128; constexpr uintptr_t hasDiedBefore = 0x1020bc78; // inherited from Player layout, BDS confirmed
constexpr int doEnterWaterSplashEffectSlot = 129; constexpr uintptr_t doEnterWaterSplashEffect = 0x1020bca0; // inherited from Player layout, BDS confirmed
constexpr int doExitWaterSplashEffectSlot = 130; constexpr uintptr_t doExitWaterSplashEffect = 0x1020bd10; // inherited from Player layout, BDS confirmed
constexpr int doWaterSplashEffectSlot = 131; constexpr uintptr_t doWaterSplashEffect = 0xfda74e8; // inherited from Player layout, BDS confirmed
constexpr int _shouldProvideFeedbackOnHandContainerItemSetSlot = 132; constexpr uintptr_t _shouldProvideFeedbackOnHandContainerItemSet = 0x10208768; // inherited from Player layout, BDS confirmed
constexpr int _shouldProvideFeedbackOnArmorSetSlot = 133; constexpr uintptr_t _shouldProvideFeedbackOnArmorSet = 0x1020877c; // inherited from Player layout, BDS confirmed
constexpr int _hurtSlot = 134; constexpr uintptr_t _hurt = 0x101fbdb0; // inherited from Player layout, BDS confirmed
constexpr int readAdditionalSaveDataSlot = 135; constexpr uintptr_t readAdditionalSaveData = 0x101f7da8; // inherited from Player layout, BDS confirmed
constexpr int addAdditionalSaveDataSlot = 136; constexpr uintptr_t addAdditionalSaveData = 0x101f9af0; // inherited from Player layout, BDS confirmed
constexpr int knockbackSlot = 137; constexpr uintptr_t knockback = 0xf4a1678; // inherited from Player layout, BDS confirmed
constexpr int spawnAnimSlot = 138; constexpr uintptr_t spawnAnim = 0xfa83720; // inherited from Player layout, BDS confirmed
constexpr int setSprintingSlot = 139; constexpr uintptr_t setSprinting = 0xfa8814c; // inherited from Player layout, BDS confirmed
constexpr int getSpeedSlot = 140; constexpr uintptr_t getSpeed = 0x101eddbc; // inherited from Player layout, BDS confirmed
constexpr int setSpeedSlot = 141; constexpr uintptr_t setSpeed = 0x10202620; // inherited from Player layout, BDS confirmed
constexpr int hurtEffectsSlot = 142; constexpr uintptr_t hurtEffects = 0xfa84368; // inherited from Player layout, BDS confirmed
constexpr int damageCarriedItemOnAttackSlot = 143; constexpr uintptr_t damageCarriedItemOnAttack = 0x102023f4; // inherited from Player layout
constexpr int aiStepSlot = 144; constexpr uintptr_t aiStep = 0xf4a1704; // inherited from Player layout, BDS confirmed
constexpr int pushActorsSlot = 145; constexpr uintptr_t pushActors = 0xfa8cefc; // inherited from Player layout, BDS confirmed
constexpr int checkSpawnRulesSlot = 146; constexpr uintptr_t checkSpawnRules = 0xfa86a28; // inherited from Player layout, BDS confirmed
constexpr int checkSpawnObstructionSlot = 147; constexpr uintptr_t checkSpawnObstruction = 0xfa86c34; // inherited from Player layout, BDS confirmed
constexpr int getItemUseDurationSlot = 148; constexpr uintptr_t getItemUseDuration = 0x101f4ef4; // inherited from Player layout, BDS confirmed
constexpr int getItemUseStartupProgressSlot = 149; constexpr uintptr_t getItemUseStartupProgress = 0x101f4fc0; // inherited from Player layout, BDS confirmed
constexpr int getItemUseIntervalProgressSlot = 150; constexpr uintptr_t getItemUseIntervalProgress = 0x101f5104; // inherited from Player layout, BDS confirmed
constexpr int getMaxHeadXRotSlot = 151; constexpr uintptr_t getMaxHeadXRot = 0xfa868a0; // inherited from Player layout, BDS confirmed
constexpr int isAlliedToSlot = 152; constexpr uintptr_t isAlliedTo = 0xfa8cbc8; // inherited from Player layout, BDS confirmed
constexpr int doHurtTargetSlot = 153; constexpr uintptr_t doHurtTarget = 0xfa8cbd0; // inherited from Player layout, BDS confirmed
constexpr int getArmorValueSlot = 154; constexpr uintptr_t getArmorValue = 0xfa88dd8; // inherited from Player layout, BDS confirmed
constexpr int hurtArmorSlotsSlot = 155; constexpr uintptr_t hurtArmorSlots = 0xf4a2d58; // inherited from Player layout, BDS confirmed
constexpr int setDamagedArmorSlot = 156; constexpr uintptr_t setDamagedArmor = 0xf4a34e0; // inherited from Player layout, BDS confirmed
constexpr int sendArmorDamageSlot = 157; constexpr uintptr_t sendArmorDamage = 0xf4a2ea8; // inherited from Player layout, BDS confirmed
constexpr int sendArmorSlot = 158; constexpr uintptr_t sendArmor = 0xf4a3154; // inherited from Player layout, BDS confirmed
constexpr int getAllHandEquipmentSlot = 159; constexpr uintptr_t getAllHandEquipment = 0x101f70c8; // inherited from Player layout
constexpr int getAllEquipmentSlot = 160; constexpr uintptr_t getAllEquipment = 0x101f72dc; // inherited from Player layout, BDS confirmed
constexpr int dropEquipmentOnDeathSlot = 161; constexpr uintptr_t dropEquipmentOnDeath = 0x10202140; // inherited from Player layout, BDS confirmed
constexpr int dropEquipmentOnDeath_2Slot = 162; constexpr uintptr_t dropEquipmentOnDeath_2 = 0x10202098; // inherited from Player layout, BDS confirmed
constexpr int clearVanishEnchantedItemsOnDeathSlot = 163; constexpr uintptr_t clearVanishEnchantedItemsOnDeath = 0xf4a7e84; // inherited from Player layout, BDS confirmed
constexpr int sendInventorySlot = 164; constexpr uintptr_t sendInventory = 0xf4a5354; // inherited from Player layout, BDS confirmed
constexpr int getDamageAfterEnchantReductionSlot = 165; constexpr uintptr_t getDamageAfterEnchantReduction = 0xfa8887c; // inherited from Player layout, BDS confirmed
constexpr int createAIGoalsSlot = 166; constexpr uintptr_t createAIGoals = 0xfa820d4; // inherited from Player layout, BDS confirmed
constexpr int onBornSlot = 167; constexpr uintptr_t onBorn = 0xfa85afc; // inherited from Player layout, BDS confirmed
constexpr int setItemSlotSlot = 168; constexpr uintptr_t setItemSlot = 0xfa88cb0; // inherited from Player layout, BDS confirmed
constexpr int setTransitioningSittingSlot = 169; constexpr uintptr_t setTransitioningSitting = 0xfa87c90; // inherited from Player layout, BDS confirmed
constexpr int _getWalkTargetValueSlot = 170; constexpr uintptr_t _getWalkTargetValue = 0xfa8d864; // inherited from Player layout, BDS confirmed
constexpr int canExistWhenDisallowMobSlot = 171; constexpr uintptr_t canExistWhenDisallowMob = 0x10209f28; // inherited from Player layout, BDS confirmed
constexpr int initBodyControlSlot = 172; constexpr uintptr_t initBodyControl = 0x101ecc90; // inherited from Player layout, BDS confirmed
constexpr int newServerAiStepSlot = 173; constexpr uintptr_t newServerAiStep = 0xfa85fbc; // inherited from Player layout, BDS confirmed
constexpr int _getAdjustedAABBForSpawnCheckSlot = 174; constexpr uintptr_t _getAdjustedAABBForSpawnCheck = 0xfa887dc; // inherited from Player layout, BDS confirmed
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xf4a69a8; // inherited from Player layout, BDS confirmed
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xf4a8928; // inherited from Player layout, BDS confirmed
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0x101ee6ec; // inherited from Player layout, BDS confirmed
constexpr int _fireDimensionChangedSlot = 178; constexpr uintptr_t _fireDimensionChanged = 0x101ee7c0; // inherited from Player layout, BDS confirmed
constexpr int changeDimensionWithCreditsSlot = 179; constexpr uintptr_t changeDimensionWithCredits = 0xf4a828c; // inherited from Player layout, BDS confirmed
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0x102032f0; // inherited from Player layout, BDS confirmed
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xf4a1e64; // inherited from Player layout, BDS confirmed
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0x10205d38; // inherited from Player layout, BDS confirmed
constexpr int moveViewSlot = 183; constexpr uintptr_t moveView = 0xf4a19ec; // inherited from Player layout, BDS confirmed
constexpr int moveSpawnViewSlot = 184; constexpr uintptr_t moveSpawnView = 0xf4a1e48; // inherited from Player layout, BDS confirmed
constexpr int checkMovementStatsSlot = 185; constexpr uintptr_t checkMovementStats = 0xf4a6894; // inherited from Player layout, BDS confirmed
constexpr int getCurrentStructureFeatureSlot = 186; constexpr uintptr_t getCurrentStructureFeature = 0xf4a68f0; // inherited from Player layout, BDS confirmed
constexpr int isAutoJumpEnabledSlot = 187; constexpr uintptr_t isAutoJumpEnabled = 0xaf6adc8; // inherited from Player layout, BDS confirmed
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xf4a8b5c; // inherited from Player layout, BDS confirmed
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0x101f5c30; // inherited from Player layout, BDS confirmed
constexpr int isInTrialModeSlot = 190; constexpr uintptr_t isInTrialMode = 0x101f70c0; // inherited from Player layout, BDS confirmed
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xf4a6070; // inherited from Player layout, BDS confirmed
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xf4a6174; // inherited from Player layout, BDS confirmed
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xf4a5c3c; // inherited from Player layout, BDS confirmed
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0x101fae7c; // inherited from Player layout, BDS confirmed
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xf4a6074; // inherited from Player layout, BDS confirmed
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xf4a6078; // inherited from Player layout, BDS confirmed
constexpr int displayChatMessageSlot = 197; constexpr uintptr_t displayChatMessage = 0xaf6aca0; // inherited from Player layout, BDS confirmed
constexpr int displayClientMessageSlot = 198; constexpr uintptr_t displayClientMessage = 0xaf6add0; // inherited from Player layout, BDS confirmed
constexpr int displayTextObjectMessageSlot = 199; constexpr uintptr_t displayTextObjectMessage = 0xf4a72c0; // inherited from Player layout, BDS confirmed
constexpr int displayTextObjectWhisperMessageSlot = 200; constexpr uintptr_t displayTextObjectWhisperMessage = 0xf4a753c; // inherited from Player layout, BDS confirmed
constexpr int displayTextObjectWhisperMessage_2Slot = 201; constexpr uintptr_t displayTextObjectWhisperMessage_2 = 0xf4a7664; // inherited from Player layout, BDS confirmed
constexpr int displayWhisperMessageSlot = 202; constexpr uintptr_t displayWhisperMessage = 0xf4a778c; // inherited from Player layout, BDS confirmed
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0x101eeac0; // inherited from Player layout, BDS confirmed
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xf4a15d8; // inherited from Player layout, BDS confirmed
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0x101efe60; // inherited from Player layout, BDS confirmed
constexpr int openSignSlot = 206; constexpr uintptr_t openSign = 0xf4a6268; // inherited from Player layout, BDS confirmed
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0x10203054; // inherited from Player layout, BDS confirmed
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xf4a8afc; // inherited from Player layout, BDS confirmed
constexpr int isPlayerInitializedSlot = 209; constexpr uintptr_t isPlayerInitialized = 0xf4a8b04; // inherited from Player layout, BDS confirmed
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xaf6addc; // inherited from Player layout, BDS confirmed
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xf4a8570; // inherited from Player layout, BDS confirmed
constexpr int initHUDContainerManagerSlot = 212; constexpr uintptr_t initHUDContainerManager = 0x10206a38; // inherited from Player layout, BDS confirmed
constexpr int emitCriticalHitParticlesSlot = 213; constexpr uintptr_t emitCriticalHitParticles = 0x10206d6c; // inherited from Player layout
constexpr int getEventingSlot = 214; constexpr uintptr_t getEventing = 0x10208738; // inherited from Player layout, BDS confirmed
constexpr int getUserIdSlot = 215; constexpr uintptr_t getUserId = 0x10208748; // inherited from Player layout, BDS confirmed
constexpr int addExperienceSlot = 216; constexpr uintptr_t addExperience = 0x10207514; // inherited from Player layout, BDS confirmed
constexpr int addLevelsSlot = 217; constexpr uintptr_t addLevels = 0x10207804; // inherited from Player layout, BDS confirmed
constexpr int setContainerDataSlot = 218; constexpr uintptr_t setContainerData = 0xf4a6b58; // inherited from Player layout, BDS confirmed
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xf4a6be4; // inherited from Player layout, BDS confirmed
constexpr int refreshContainerSlot = 220; constexpr uintptr_t refreshContainer = 0xf4a6e00; // inherited from Player layout, BDS confirmed
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0x101f5a48; // inherited from Player layout, BDS confirmed
constexpr int isActorRelevantSlot = 222; constexpr uintptr_t isActorRelevant = 0xf4a87a4; // inherited from Player layout, BDS confirmed
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xf4a8aec; // inherited from Player layout, BDS confirmed
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xf4a8af4; // inherited from Player layout
constexpr int onSuspensionSlot = 225; constexpr uintptr_t onSuspension = 0xf4a8a28; // inherited from Player layout, BDS confirmed
constexpr int onLinkedSlotsChangedSlot = 226; constexpr uintptr_t onLinkedSlotsChanged = 0xf4a8d40; // inherited from Player layout, BDS confirmed
constexpr int sendInventoryTransactionSlot = 227; constexpr uintptr_t sendInventoryTransaction = 0xf4a5944; // inherited from Player layout, BDS confirmed
constexpr int sendComplexInventoryTransactionSlot = 228; constexpr uintptr_t sendComplexInventoryTransaction = 0xf4a5a00; // inherited from Player layout, BDS confirmed
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xf4a5b58; // inherited from Player layout, BDS confirmed
constexpr int getPlayerEventCoordinatorSlot = 230; constexpr uintptr_t getPlayerEventCoordinator = 0xf4a8d24; // inherited from Player layout, BDS confirmed
constexpr int isSimulatedSlot = 231; constexpr uintptr_t isSimulated = 0x1020bbc8; // inherited from Player layout, BDS confirmed
constexpr int getXuidSlot = 232; constexpr uintptr_t getXuid = 0x1020b9c4; // inherited from Player layout, BDS confirmed
constexpr int getPlayFabIdSlot = 233; constexpr uintptr_t getPlayFabId = 0x1020ba94; // inherited from Player layout
constexpr int getMovementSettingsSlot = 234; constexpr uintptr_t getMovementSettings = 0x1020bbac; // inherited from Player layout, BDS confirmed
constexpr int getPartyInfo_UNTRUSTEDSlot = 235; constexpr uintptr_t getPartyInfo_UNTRUSTED = 0xf4a0d64; // inherited from Player layout
constexpr int requestMissingSubChunkSlot = 236; constexpr uintptr_t requestMissingSubChunk = 0x1020bd8c; // inherited from Player layout, BDS confirmed
constexpr int getMaxChunkBuildRadiusSlot = 237; constexpr uintptr_t getMaxChunkBuildRadius = 0xf4aa3d8; // inherited from Player layout, BDS confirmed
constexpr int setBehaviorCommandStatusSlot = 238; constexpr uintptr_t setBehaviorCommandStatus = 0x1020c09c; // inherited from Player layout
constexpr int setRemotePlayerTickedSlot = 239; constexpr uintptr_t setRemotePlayerTicked = 0xaf6acac; // inherited from Player layout
constexpr int createSparseContainerListenerSlot = 240; constexpr uintptr_t createSparseContainerListener = 0x1020c0a0; // inherited from Player layout
constexpr int addChunksToQueueSlot = 241; constexpr uintptr_t addChunksToQueue = 0xf4a2b24; // inherited from Player layout
constexpr int onMovePlayerPacketNormalSlot = 242; constexpr uintptr_t onMovePlayerPacketNormal = 0x10200c38; // inherited from Player layout, BDS confirmed
constexpr int _createChunkSourceSlot = 243; constexpr uintptr_t _createChunkSource = 0x101ee598; // inherited from Player layout, BDS confirmed
constexpr int setAbilitiesSlot = 244; constexpr uintptr_t setAbilities = 0x101f65c8; // inherited from Player layout, BDS confirmed
constexpr int getEditorPlayerSlot = 245; constexpr uintptr_t getEditorPlayer = 0xf4a910c; // inherited from Player layout, BDS confirmed
constexpr int destroyEditorPlayerSlot = 246; constexpr uintptr_t destroyEditorPlayer = 0xf4a9078; // inherited from Player layout, BDS confirmed
}

namespace ClientInstance {
constexpr uintptr_t vtable = 0x1388fe70;
constexpr int dtor_IClientInstanceSlot = 0; constexpr uintptr_t dtor_IClientInstance = 0x9b727d8; // header
constexpr int dtor_IClientInstance_deletingSlot = 1; constexpr uintptr_t dtor_IClientInstance_deleting = 0x9b73b84; // header
constexpr int onInitMinecraftGameSlot = 2; constexpr uintptr_t onInitMinecraftGame = 0x9b73c48; // header
constexpr int onDestroyMinecraftGameSlot = 3; constexpr uintptr_t onDestroyMinecraftGame = 0x9b73c68; // header
constexpr int initSlot = 4; constexpr uintptr_t init = 0x9b73d68; // header
constexpr int initSceneFactorySlot = 5; constexpr uintptr_t initSceneFactory = 0x9b77220; // header
constexpr int setUiRouterSlot = 6; constexpr uintptr_t setUiRouter = 0x9b7728c; // header
constexpr int initGraphicsSlot = 7; constexpr uintptr_t initGraphics = 0x9b772d0; // header
constexpr int stopSlot = 8; constexpr uintptr_t stop = 0x9b77480; // header
constexpr int preShutDownSlot = 9; constexpr uintptr_t preShutDown = 0x9b77484; // header
constexpr int setGameConnectionInfoSlot = 10; constexpr uintptr_t setGameConnectionInfo = 0x9b77630; // header
constexpr int getGameConnectionInfoSlot = 11; constexpr uintptr_t getGameConnectionInfo = 0x9b7766c; // header
constexpr int onStartJoinGameSlot = 12; constexpr uintptr_t onStartJoinGame = 0x9b776c8; // header
constexpr int onCancelJoinGameSlot = 13; constexpr uintptr_t onCancelJoinGame = 0x9b78674; // header
constexpr int requestLeaveGameAsyncSlot = 14; constexpr uintptr_t requestLeaveGameAsync = 0x9b789a4; // string anchor
constexpr int requestLeaveGameSlot = 15; constexpr uintptr_t requestLeaveGame = 0x9b78bf0; // string anchor
constexpr int stopPlayScreenSlot = 16; constexpr uintptr_t stopPlayScreen = 0x9b79f28; // header
constexpr int isLeaveGameDoneSlot = 17; constexpr uintptr_t isLeaveGameDone = 0x9b7adbc; // header
constexpr int setupPlayScreenForLeaveGameSlot = 18; constexpr uintptr_t setupPlayScreenForLeaveGame = 0x9b7adc4; // header
constexpr int preCacheOutOfGameViewsSlot = 19; constexpr uintptr_t preCacheOutOfGameViews = 0x9b7ae1c; // header
constexpr int resetPrimaryClientSlot = 20; constexpr uintptr_t resetPrimaryClient = 0x9b7ae54; // header
constexpr int resetGameSessionSlot = 21; constexpr uintptr_t resetGameSession = 0x9b7ae98; // header
constexpr int tickSlot = 22; constexpr uintptr_t tick = 0x9b7b004; // header
constexpr int frameUpdateSlot = 23; constexpr uintptr_t frameUpdate = 0x9b7b07c; // header
constexpr int updateSlot = 24; constexpr uintptr_t update = 0x9b7b278; // header
constexpr int preFrameTickSlot = 25; constexpr uintptr_t preFrameTick = 0x9b7b008; // header
constexpr int endFrameSlot = 26; constexpr uintptr_t endFrame = 0x9b7f60c; // header
constexpr int getFrameAlphaSlot = 27; constexpr uintptr_t getFrameAlpha = 0x9b7fa70; // header
constexpr int startSubClientLateJoinSlot = 28; constexpr uintptr_t startSubClientLateJoin = 0x9b7be18; // header
constexpr int setupClientGameSlot = 29; constexpr uintptr_t setupClientGame = 0x9b7eb28; // string anchor
constexpr int getRegionSlot = 30; constexpr uintptr_t getRegion = 0x9b7f57c; // header
constexpr int getLocalPlayerSlot = 31; constexpr uintptr_t getLocalPlayer = 0x9b7f610; // header
constexpr int setupPrimaryClientEditorManagerSlot = 32; constexpr uintptr_t setupPrimaryClientEditorManager = 0x9b7f680; // header
constexpr int getLocalEditorPlayerSlot = 33; constexpr uintptr_t getLocalEditorPlayer = 0x9b7f684; // header
constexpr int getEditorManagerSlot = 34; constexpr uintptr_t getEditorManager = 0x9b7f6d0; // header
constexpr int isPlayerInEditorSlot = 35; constexpr uintptr_t isPlayerInEditor = 0x9b7f860; // header
constexpr int getLocalPlayerChangedConnectorSlot = 36; constexpr uintptr_t getLocalPlayerChangedConnector = 0x9b8a1ac; // header
constexpr int getLocalUserSlot = 37; constexpr uintptr_t getLocalUser = 0x9b7fa88; // header
constexpr int getCameraActorSlot = 38; constexpr uintptr_t getCameraActor = 0x9b8642c; // header
constexpr int setCameraActorSlot = 39; constexpr uintptr_t setCameraActor = 0x9b864c4; // header
constexpr int getListenerStateSlot = 40; constexpr uintptr_t getListenerState = 0x9b8657c; // header
constexpr int getCameraTargetActorSlot = 41; constexpr uintptr_t getCameraTargetActor = 0x9b8659c; // header
constexpr int setCameraTargetActorSlot = 42; constexpr uintptr_t setCameraTargetActor = 0x9b8660c; // header
constexpr int getCameraEntitySlot = 43; constexpr uintptr_t getCameraEntity = 0x9b866cc; // header
constexpr int getRawCameraEntitiesSlot = 44; constexpr uintptr_t getRawCameraEntities = 0x9b86770; // header
constexpr int setRawCameraEntitiesSlot = 45; constexpr uintptr_t setRawCameraEntities = 0x9b86804; // header
constexpr int getLatestHitResultSlot = 46; constexpr uintptr_t getLatestHitResult = 0x9b8bce8; // header
constexpr int isLeavingGameSlot = 47; constexpr uintptr_t isLeavingGame = 0x9b86898; // header
constexpr int isDestroyingGameSlot = 48; constexpr uintptr_t isDestroyingGame = 0x9b868a0; // header
constexpr int isShuttingDownSlot = 49; constexpr uintptr_t isShuttingDown = 0x9b868a8; // header
constexpr int useLowFrequencyUIRenderSlot = 50; constexpr uintptr_t useLowFrequencyUIRender = 0x9b868b0; // header
constexpr int isSplitScreenActiveSlot = 51; constexpr uintptr_t isSplitScreenActive = 0x9b868fc; // header
constexpr int isExitingLevelSlot = 52; constexpr uintptr_t isExitingLevel = 0x9b86924; // header
constexpr int isInBedScreenSlot = 53; constexpr uintptr_t isInBedScreen = 0x9b8b2a8; // header
constexpr int isInDeathScreenSlot = 54; constexpr uintptr_t isInDeathScreen = 0x9b8b55c; // header
constexpr int isKeyboardEnabledSlot = 55; constexpr uintptr_t isKeyboardEnabled = 0x9b8b808; // header
constexpr int hasCommandsSlot = 56; constexpr uintptr_t hasCommands = 0x9b8b818; // header
constexpr int getSplitScreenCountSlot = 57; constexpr uintptr_t getSplitScreenCount = 0x9b8694c; // header
constexpr int isShowingLoadingScreenSlot = 58; constexpr uintptr_t isShowingLoadingScreen = 0x9b8696c; // header
constexpr int shouldDisconnectOnAppSuspendedSlot = 59; constexpr uintptr_t shouldDisconnectOnAppSuspended = 0x9b8697c; // header
constexpr int isGamePlayTipsEnabledSlot = 60; constexpr uintptr_t isGamePlayTipsEnabled = 0x9b86984; // header
constexpr int isPlatformNXSlot = 61; constexpr uintptr_t isPlatformNX = 0x9b86c28; // header
constexpr int isLocalSplitscreenWithSlot = 62; constexpr uintptr_t isLocalSplitscreenWith = 0x9b86dc4; // header
constexpr int isValidCrossPlatformSkinSlot = 63; constexpr uintptr_t isValidCrossPlatformSkin = 0x9b86dd4; // header
constexpr int isSelectedSkinInitializedSlot = 64; constexpr uintptr_t isSelectedSkinInitialized = 0x9b86e10; // header
constexpr int getSplitScreenInfoSlot = 65; constexpr uintptr_t getSplitScreenInfo = 0x9b86e2c; // header
constexpr int getHandlingControllerDisconnectSlot = 66; constexpr uintptr_t getHandlingControllerDisconnect = 0x9b86ebc; // header
constexpr int setOpenControllerDisconnectScreenSlot = 67; constexpr uintptr_t setOpenControllerDisconnectScreen = 0x9b86ee0; // header
constexpr int getClientPlayModeSlot = 68; constexpr uintptr_t getClientPlayMode = 0x9b86eec; // header
constexpr int setClientPlayModeSlot = 69; constexpr uintptr_t setClientPlayMode = 0x9b86ef4; // header
constexpr int getCreditsCallbackSlot = 70; constexpr uintptr_t getCreditsCallback = 0x9b86f00; // header
constexpr int setCreditsCallbackSlot = 71; constexpr uintptr_t setCreditsCallback = 0x9b86f70; // header
constexpr int setupTransitionForCreditsSlot = 72; constexpr uintptr_t setupTransitionForCredits = 0x9b8703c; // header
constexpr int refreshScreenSizeDataSlot = 73; constexpr uintptr_t refreshScreenSizeData = 0x9b87bc4; // header
constexpr int onScreenSizeChangedSlot = 74; constexpr uintptr_t onScreenSizeChanged = 0x9b88014; // header
constexpr int onGuiScaleOffsetChangedSlot = 75; constexpr uintptr_t onGuiScaleOffsetChanged = 0x9b88094; // header
constexpr int onSafeZoneChangedSlot = 76; constexpr uintptr_t onSafeZoneChanged = 0x9b880a0; // header
constexpr int hasDismissedNewPlayerFlowSlot = 77; constexpr uintptr_t hasDismissedNewPlayerFlow = 0x9b88210; // header
constexpr int quitSlot = 78; constexpr uintptr_t quit = 0x9b88340; // header
constexpr int getMinecraftGame_DEPRECATEDSlot = 79; constexpr uintptr_t getMinecraftGame_DEPRECATED = 0x9b88338; // header
constexpr int getClientInstancesSlot = 80; constexpr uintptr_t getClientInstances = 0x9b88484; // header
constexpr int getWorldSystemSlot = 81; constexpr uintptr_t getWorldSystem = 0x9b88490; // header
constexpr int isWorldSystemReadySlot = 82; constexpr uintptr_t isWorldSystemReady = 0x9b884a0; // header
constexpr int getAutomationClientSlot = 83; constexpr uintptr_t getAutomationClient = 0x9b884b0; // header
constexpr int getEduSystemsSlot = 84; constexpr uintptr_t getEduSystems = 0x9b884c0; // header
constexpr int getEduSystems_2Slot = 85; constexpr uintptr_t getEduSystems_2 = 0x9b884d0; // header
constexpr int getEventingSlot = 86; constexpr uintptr_t getEventing = 0x9b88538; // header
constexpr int getConnectionEventingSlot = 87; constexpr uintptr_t getConnectionEventing = 0x9b88548; // header
constexpr int getFontHandleSlot = 88; constexpr uintptr_t getFontHandle = 0x9b8856c; // header
constexpr int getRuneFontHandleSlot = 89; constexpr uintptr_t getRuneFontHandle = 0x9b887d8; // header
constexpr int getUnicodeFontHandleSlot = 90; constexpr uintptr_t getUnicodeFontHandle = 0x9b88a44; // header
constexpr int getGeometryGroupSlot = 91; constexpr uintptr_t getGeometryGroup = 0x9b88cb0; // header
constexpr int getBlockCullingGroupSlot = 92; constexpr uintptr_t getBlockCullingGroup = 0x9b88cc0; // header
constexpr int getMultiplayerServiceManagerSlot = 93; constexpr uintptr_t getMultiplayerServiceManager = 0x9b88cd0; // header
constexpr int getResourcePackRepositorySlot = 94; constexpr uintptr_t getResourcePackRepository = 0x9b88ce0; // header
constexpr int getResourcePackManagerSlot = 95; constexpr uintptr_t getResourcePackManager = 0x9b88cf0; // header
constexpr int getPackManifestFactorySlot = 96; constexpr uintptr_t getPackManifestFactory = 0x9b88d00; // header
constexpr int getKeyProviderSlot = 97; constexpr uintptr_t getKeyProvider = 0x9b88d10; // header
constexpr int getHostSpecifiedPacksSlot = 98; constexpr uintptr_t getHostSpecifiedPacks = 0x9b88d20; // header
constexpr int getSkinRepositorySlot = 99; constexpr uintptr_t getSkinRepository = 0x9b88d40; // header
constexpr int getPersonaClientSlot = 100; constexpr uintptr_t getPersonaClient = 0x9b88d70; // header
constexpr int getPersonaRepositorySlot = 101; constexpr uintptr_t getPersonaRepository = 0x9b88d50; // header
constexpr int getMarketplaceServicesManagerSlot = 102; constexpr uintptr_t getMarketplaceServicesManager = 0x9b88d60; // header
constexpr int getStoreCatalogRepositorySlot = 103; constexpr uintptr_t getStoreCatalogRepository = 0x9b88d78; // header
constexpr int getTextureGroupSlot = 104; constexpr uintptr_t getTextureGroup = 0x9b88d88; // header
constexpr int getStoreCacheTexturesSlot = 105; constexpr uintptr_t getStoreCacheTextures = 0x9b88d98; // header
constexpr int getMinecraftGraphicsSlot = 106; constexpr uintptr_t getMinecraftGraphics = 0x9b88da8; // header
constexpr int getUIRepositorySlot = 107; constexpr uintptr_t getUIRepository = 0x9b88db8; // header
constexpr int getUserManagerSlot = 108; constexpr uintptr_t getUserManager = 0x9b88dc8; // header
constexpr int getTrialManagerSlot = 109; constexpr uintptr_t getTrialManager = 0x9b88dd8; // header
constexpr int wantToQuitSlot = 110; constexpr uintptr_t wantToQuit = 0x9b88de8; // header
constexpr int isPrimaryLevelCrossPlatformMultiplayerSlot = 111; constexpr uintptr_t isPrimaryLevelCrossPlatformMultiplayer = 0x9b88f24; // header
constexpr int isPrimaryLevelMultiplayerSlot = 112; constexpr uintptr_t isPrimaryLevelMultiplayer = 0x9b88f34; // header
constexpr int isAdhocEnabledSlot = 113; constexpr uintptr_t isAdhocEnabled = 0x9b88f44; // header
constexpr int getActorAnimationGroupSlot = 114; constexpr uintptr_t getActorAnimationGroup = 0x9b89098; // header
constexpr int isMarketplaceDisabledSlot = 115; constexpr uintptr_t isMarketplaceDisabled = 0x9b972b4; // header
constexpr int getMarketplaceDisabledReasonWithErrorCodeSlot = 116; constexpr uintptr_t getMarketplaceDisabledReasonWithErrorCode = 0x9b975e0; // header
constexpr int linkToOfferSlot = 117; constexpr uintptr_t linkToOffer = 0x9b978f0; // header
constexpr int linkToPageSlot = 118; constexpr uintptr_t linkToPage = 0x9b97ae4; // header
constexpr int linkTo3PServerOffersSlot = 119; constexpr uintptr_t linkTo3PServerOffers = 0x9b96b08; // header
constexpr int navigateToMarketplaceInventoryScreenSlot = 120; constexpr uintptr_t navigateToMarketplaceInventoryScreen = 0x9b91960; // header
constexpr int navigateToStoreHomeScreenSlot = 121; constexpr uintptr_t navigateToStoreHomeScreen = 0x9b91b3c; // header
constexpr int navigateToCoinPurchaseScreenSlot = 122; constexpr uintptr_t navigateToCoinPurchaseScreen = 0x9b91f64; // header
constexpr int navigateToPurchaseOfferScreenSlot = 123; constexpr uintptr_t navigateToPurchaseOfferScreen = 0x9b92810; // string anchor
constexpr int navigateToDressingRoomOfferScreenSlot = 124; constexpr uintptr_t navigateToDressingRoomOfferScreen = 0x9b92de8; // header
constexpr int navigateToProfileScreenSlot = 125; constexpr uintptr_t navigateToProfileScreen = 0x9b92fac; // string anchor
constexpr int navigateToServersScreenSlot = 126; constexpr uintptr_t navigateToServersScreen = 0x9b93634; // string anchor
constexpr int navigateToHowToPlayScreenSlot = 127; constexpr uintptr_t navigateToHowToPlayScreen = 0x9b96da0; // header
constexpr int navigateToMarketplacePassPDPScreenSlot = 128; constexpr uintptr_t navigateToMarketplacePassPDPScreen = 0x9b970ac; // header
constexpr int navigateToRealmsStoriesTransitionScreenSlot = 129; constexpr uintptr_t navigateToRealmsStoriesTransitionScreen = 0x9b93b28; // header
constexpr int tryPushLeaveGameScreenSlot = 130; constexpr uintptr_t tryPushLeaveGameScreen = 0x9b93e48; // string anchor
constexpr int tryStartDayOneExperienceSlot = 131; constexpr uintptr_t tryStartDayOneExperience = 0x9b9418c; // header
constexpr int isReadyToRenderSlot = 132; constexpr uintptr_t isReadyToRender = 0x9b890a8; // header
constexpr int onDimensionChangedEventSlot = 133; constexpr uintptr_t onDimensionChangedEvent = 0x9b890b8; // header
constexpr int onGameEventNotificationSlot = 134; constexpr uintptr_t onGameEventNotification = 0x9b89204; // header
constexpr int getTopScreenNameSlot = 135; constexpr uintptr_t getTopScreenName = 0x9b895a0; // header
constexpr int setLeaveGameInProgressAsReadyToContinueSlot = 136; constexpr uintptr_t setLeaveGameInProgressAsReadyToContinue = 0x9b89864; // header
constexpr int stopDestroyingSlot = 137; constexpr uintptr_t stopDestroying = 0x9b89874; // header
constexpr int onClientCreatedLevelSlot = 138; constexpr uintptr_t onClientCreatedLevel = 0x9b8992c; // header
constexpr int getPlayerAuthenticationSlot = 139; constexpr uintptr_t getPlayerAuthentication = 0x9b8a1e4; // header
constexpr int createPlayerAuthenticationSlot = 140; constexpr uintptr_t createPlayerAuthentication = 0x9b8a1ec; // header
constexpr int createPlayerAuthentication_2Slot = 141; constexpr uintptr_t createPlayerAuthentication_2 = 0x9b8a31c; // header
constexpr int getPlatformIdSlot = 142; constexpr uintptr_t getPlatformId = 0x9b8a86c; // header
constexpr int getPlatformOnlineIdSlot = 143; constexpr uintptr_t getPlatformOnlineId = 0x9b8a8a4; // header
constexpr int useControllerSlot = 144; constexpr uintptr_t useController = 0x9b8aa64; // header
constexpr int useTouchscreenSlot = 145; constexpr uintptr_t useTouchscreen = 0x9b8aa88; // header
constexpr int getMouseGrabbedSlot = 146; constexpr uintptr_t getMouseGrabbed = 0x9b8aab4; // header
constexpr int currentInputModeIsMouseAndKeyboardSlot = 147; constexpr uintptr_t currentInputModeIsMouseAndKeyboard = 0x9b8aafc; // header
constexpr int allowPickingSlot = 148; constexpr uintptr_t allowPicking = 0x9b8ab50; // header
constexpr int isShowingMenuSlot = 149; constexpr uintptr_t isShowingMenu = 0x9b8ab6c; // header
constexpr int isShowingPauseScreenSlot = 150; constexpr uintptr_t isShowingPauseScreen = 0x9b8ad98; // string anchor
constexpr int isShowingProgressScreenSlot = 151; constexpr uintptr_t isShowingProgressScreen = 0x9b8afe8; // string anchor
constexpr int isShowingWorldProgressScreenSlot = 152; constexpr uintptr_t isShowingWorldProgressScreen = 0x9b8aff8; // string anchor
constexpr int isShowingRealmsProgressScreenSlot = 153; constexpr uintptr_t isShowingRealmsProgressScreen = 0x9b8b008; // string anchor
constexpr int isShowingDeathScreenSlot = 154; constexpr uintptr_t isShowingDeathScreen = 0x9b8b018; // string anchor
constexpr int isShowingServerFormSlot = 155; constexpr uintptr_t isShowingServerForm = 0x9b8b028; // string anchor
constexpr int isScreenReplaceableSlot = 156; constexpr uintptr_t isScreenReplaceable = 0x9b8b038; // header
constexpr int isInWorldAndNotShowingAnyMenuScreensSlot = 157; constexpr uintptr_t isInWorldAndNotShowingAnyMenuScreens = 0x9b8b820; // header
constexpr int isWorldActiveSlot = 158; constexpr uintptr_t isWorldActive = 0x9b8b984; // header
constexpr int isInRealmSlot = 159; constexpr uintptr_t isInRealm = 0x9b8b9a8; // header
constexpr int readyForShutdownSlot = 160; constexpr uintptr_t readyForShutdown = 0x9b8b9b8; // header
constexpr int isPrimaryClientSlot = 161; constexpr uintptr_t isPrimaryClient = 0x9b8b9c8; // header
constexpr int isEduModeSlot = 162; constexpr uintptr_t isEduMode = 0x9b8b9d8; // header
constexpr int isGamepadCursorEnabledSlot = 163; constexpr uintptr_t isGamepadCursorEnabled = 0x9b8b9e8; // header
constexpr int isInControlCustomizationSlot = 164; constexpr uintptr_t isInControlCustomization = 0x9b8ba18; // string anchor
constexpr int getServerDataSlot = 165; constexpr uintptr_t getServerData = 0x9b8bbf8; // header
constexpr int getServerData_2Slot = 166; constexpr uintptr_t getServerData_2 = 0x9b8bc58; // header
constexpr int getLevelSlot = 167; constexpr uintptr_t getLevel = 0x9b8bcb8; // header
constexpr int getLevel_2Slot = 168; constexpr uintptr_t getLevel_2 = 0x9b8bce0; // header
constexpr int hasLevelSlot = 169; constexpr uintptr_t hasLevel = 0x9b8bcc0; // header
constexpr int isPreGameSlot = 170; constexpr uintptr_t isPreGame = 0x9b8bda8; // header
constexpr int isInMultiplayerGameSlot = 171; constexpr uintptr_t isInMultiplayerGame = 0x9b8bdcc; // header
constexpr int isMultiPlayerClientSlot = 172; constexpr uintptr_t isMultiPlayerClient = 0x9b8be20; // header
constexpr int getOptionsSlot = 173; constexpr uintptr_t getOptions = 0x9b8be9c; // header
constexpr int getOptions_2Slot = 174; constexpr uintptr_t getOptions_2 = 0x9b8bea4; // header
constexpr int getReadWriteOptionsSlot = 175; constexpr uintptr_t getReadWriteOptions = 0x9b8beac; // header
constexpr int getOptionsPtrSlot = 176; constexpr uintptr_t getOptionsPtr = 0x9b8bf38; // header
constexpr int getOptionsPtr_2Slot = 177; constexpr uintptr_t getOptionsPtr_2 = 0x9b8bf64; // header
constexpr int getUserSlot = 178; constexpr uintptr_t getUser = 0x9b8bfa4; // header
constexpr int getSettingsRegistrySlot = 179; constexpr uintptr_t getSettingsRegistry = 0x9b8bfc0; // header
constexpr int getShowLearningPromptsOptionSlot = 180; constexpr uintptr_t getShowLearningPromptsOption = 0x9b8dfe4; // header
constexpr int getShowControlTipsOptionSlot = 181; constexpr uintptr_t getShowControlTipsOption = 0x9b8e00c; // header
constexpr int getShowControlTipsOverrideOptionSlot = 182; constexpr uintptr_t getShowControlTipsOverrideOption = 0x9b8e034; // header
constexpr int getControlTipsTimeElapsedSlot = 183; constexpr uintptr_t getControlTipsTimeElapsed = 0x9b8e05c; // header
constexpr int setControlTipsTimeElapsedStartSlot = 184; constexpr uintptr_t setControlTipsTimeElapsedStart = 0x9b8e098; // header
constexpr int getGameRendererSlot = 185; constexpr uintptr_t getGameRenderer = 0x9b8cd24; // header
constexpr int getLevelRendererSlot = 186; constexpr uintptr_t getLevelRenderer = 0x9b8cd34; // header
constexpr int getLevelRendererCameraProxySlot = 187; constexpr uintptr_t getLevelRendererCameraProxy = 0x9b8cd3c; // header
constexpr int getCameraRegistrySlot = 188; constexpr uintptr_t getCameraRegistry = 0x9b8cd54; // header
constexpr int getCameraRegistry_2Slot = 189; constexpr uintptr_t getCameraRegistry_2 = 0x9b8cda0; // header
constexpr int getCameraSystemsSlot = 190; constexpr uintptr_t getCameraSystems = 0x9b8cdec; // header
constexpr int getLightTextureSlot = 191; constexpr uintptr_t getLightTexture = 0x9b8ce38; // header
constexpr int setupLevelRenderingSlot = 192; constexpr uintptr_t setupLevelRendering = 0x9b8cfec; // header
constexpr int getViewportInfoSlot = 193; constexpr uintptr_t getViewportInfo = 0x9b8d460; // header
constexpr int setViewportInfoSlot = 194; constexpr uintptr_t setViewportInfo = 0x9b8d468; // header
constexpr int getNormalizedViewportSizeSlot = 195; constexpr uintptr_t getNormalizedViewportSize = 0x9b8d494; // header
constexpr int updateChunkRadiusSlot = 196; constexpr uintptr_t updateChunkRadius = 0x9b8d5bc; // header
constexpr int setUITextureSlot = 197; constexpr uintptr_t setUITexture = 0x9b8d62c; // header
constexpr int getUITextureSlot = 198; constexpr uintptr_t getUITexture = 0x9b8d634; // header
constexpr int setLevelTextureSlot = 199; constexpr uintptr_t setLevelTexture = 0x9b8d650; // header
constexpr int getLevelTextureSlot = 200; constexpr uintptr_t getLevelTexture = 0x9b8d658; // header
constexpr int setUICursorTextureSlot = 201; constexpr uintptr_t setUICursorTexture = 0x9b8d63c; // header
constexpr int getUICursorTextureSlot = 202; constexpr uintptr_t getUICursorTexture = 0x9b8d644; // header
constexpr int getCameraSlot = 203; constexpr uintptr_t getCamera = 0x9b8d660; // header
constexpr int getShaderColorSlot = 204; constexpr uintptr_t getShaderColor = 0x9b8d668; // header
constexpr int getDarkShaderColorSlot = 205; constexpr uintptr_t getDarkShaderColor = 0x9b8d670; // header
constexpr int clearGraphicsCacheSlot = 206; constexpr uintptr_t clearGraphicsCache = 0x9b8d678; // header
constexpr int getNormalizedUICursorTransformSlot = 207; constexpr uintptr_t getNormalizedUICursorTransform = 0x9b8d880; // header
constexpr int shouldRenderUICursorSlot = 208; constexpr uintptr_t shouldRenderUICursor = 0x9b8daf0; // header
constexpr int getRenderPlayerModelSlot = 209; constexpr uintptr_t getRenderPlayerModel = 0x9b8db20; // header
constexpr int getDeferredLightingSlot = 210; constexpr uintptr_t getDeferredLighting = 0x9b8dcc8; // header
constexpr int getGuiScaleSlot = 211; constexpr uintptr_t getGuiScale = 0x9b8dcd8; // header
constexpr int getGuiScaleOptionSlot = 212; constexpr uintptr_t getGuiScaleOption = 0x9b8ddfc; // header
constexpr int getGuiScaleOffsetSlot = 213; constexpr uintptr_t getGuiScaleOffset = 0x9b8de4c; // header
constexpr int setGuiScaleOffsetSlot = 214; constexpr uintptr_t setGuiScaleOffset = 0x9b8df7c; // header
constexpr int renderImGuiSlot = 215; constexpr uintptr_t renderImGui = 0x9b8dfe0; // header
constexpr int getGuiDataSlot = 216; constexpr uintptr_t getGuiData = 0x9b8e0bc; // header
constexpr int getGuiData_2Slot = 217; constexpr uintptr_t getGuiData_2 = 0x9b8e11c; // header
constexpr int getGuidedFlowManagerSlot = 218; constexpr uintptr_t getGuidedFlowManager = 0x9b8e17c; // header
constexpr int getDpadScaleSlot = 219; constexpr uintptr_t getDpadScale = 0x9b8e3d0; // header
constexpr int getDateManagerSlot = 220; constexpr uintptr_t getDateManager = 0x9b8e184; // header
constexpr int addOverrideHoursToDateTimeSlot = 221; constexpr uintptr_t addOverrideHoursToDateTime = 0x9b8e27c; // header
constexpr int getToastManagerSlot = 222; constexpr uintptr_t getToastManager = 0x9b8e3e0; // header
constexpr int getClipboardManagerSlot = 223; constexpr uintptr_t getClipboardManager = 0x9b8e3e8; // header
constexpr int getTopSceneSlot = 224; constexpr uintptr_t getTopScene = 0x9b8e3f0; // header
constexpr int getTopScene_2Slot = 225; constexpr uintptr_t getTopScene_2 = 0x9b8e660; // header
constexpr int getActiveSceneSlot = 226; constexpr uintptr_t getActiveScene = 0x9b8e8c8; // header
constexpr int getActiveScene_2Slot = 227; constexpr uintptr_t getActiveScene_2 = 0x9b8ead0; // header
constexpr int getSceneFactorySlot = 228; constexpr uintptr_t getSceneFactory = 0x9b8ece4; // header
constexpr int getSceneProviderSlot = 229; constexpr uintptr_t getSceneProvider = 0x9b8ecec; // header
constexpr int getScreenTechStackSelectorSlot = 230; constexpr uintptr_t getScreenTechStackSelector = 0x9b8ecf4; // header
constexpr int getClientSceneStackSlot = 231; constexpr uintptr_t getClientSceneStack = 0x9b8ecfc; // header
constexpr int getClientSceneStack_2Slot = 232; constexpr uintptr_t getClientSceneStack_2 = 0x9b8ed5c; // header
constexpr int getClientUIRouterSlot = 233; constexpr uintptr_t getClientUIRouter = 0x9b8edbc; // header
constexpr int getMainSceneStackInterfaceSlot = 234; constexpr uintptr_t getMainSceneStackInterface = 0x9b8edc4; // header
constexpr int getMainSceneStackSlot = 235; constexpr uintptr_t getMainSceneStack = 0x9b8eed0; // header
constexpr int getMainSceneStack_2Slot = 236; constexpr uintptr_t getMainSceneStack_2 = 0x9b8eee0; // header
constexpr int getCurrentSceneStackSlot = 237; constexpr uintptr_t getCurrentSceneStack = 0x9b8efd8; // header
constexpr int getCurrentSceneStack_2Slot = 238; constexpr uintptr_t getCurrentSceneStack_2 = 0x9b8f11c; // header
constexpr int getCurrentUIRouterSlot = 239; constexpr uintptr_t getCurrentUIRouter = 0x9b8f17c; // header
constexpr int getCurrentUIRouter_2Slot = 240; constexpr uintptr_t getCurrentUIRouter_2 = 0x9b8f1dc; // header
constexpr int getOreUITelemetrySlot = 241; constexpr uintptr_t getOreUITelemetry = 0x9b8f23c; // header
constexpr int prepareSceneForSlot = 242; constexpr uintptr_t prepareSceneFor = 0x9b8f244; // header
constexpr int getCachedScenesSlot = 243; constexpr uintptr_t getCachedScenes = 0x9b8f3cc; // header
constexpr int getScreenNameSlot = 244; constexpr uintptr_t getScreenName = 0x9b8f3d4; // header
constexpr int getScreenTelemetrySlot = 245; constexpr uintptr_t getScreenTelemetry = 0x9b8f504; // header
constexpr int getTopSceneTypeSlot = 246; constexpr uintptr_t getTopSceneType = 0x9b8f634; // header
constexpr int getMobEffectsLayoutSlot = 247; constexpr uintptr_t getMobEffectsLayout = 0x9b8f798; // header
constexpr int emoticonifyTextSlot = 248; constexpr uintptr_t emoticonifyText = 0x9b8f7a0; // header
constexpr int onMobEffectsChangeSlot = 249; constexpr uintptr_t onMobEffectsChange = 0x9b8f984; // header
constexpr int setUISizeSlot = 250; constexpr uintptr_t setUISize = 0x9b8f9c0; // header
constexpr int forEachVisibleScreenSlot = 251; constexpr uintptr_t forEachVisibleScreen = 0x9b8fb04; // header
constexpr int forEachScreenSlot = 252; constexpr uintptr_t forEachScreen = 0x9b8ff4c; // header
constexpr int forEachScreenConstSlot = 253; constexpr uintptr_t forEachScreenConst = 0x9b901e0; // header
constexpr int updateSceneStackSlot = 254; constexpr uintptr_t updateSceneStack = 0x9b913a8; // header
constexpr int forEachAlwaysAcceptInputScreenSlot = 255; constexpr uintptr_t forEachAlwaysAcceptInputScreen = 0x9b904a0; // header
constexpr int forEachAlwaysAcceptInputScreenWithTopSlot = 256; constexpr uintptr_t forEachAlwaysAcceptInputScreenWithTop = 0x9b9099c; // header
constexpr int showPlayerProfileSlot = 257; constexpr uintptr_t showPlayerProfile = 0x9b90e80; // header
constexpr int emoticonifyText_2Slot = 258; constexpr uintptr_t emoticonifyText_2 = 0x9b90f38; // header
constexpr int isInGameInputEnabledSlot = 259; constexpr uintptr_t isInGameInputEnabled = 0x9b91398; // header
constexpr int setInGameInputEnabledSlot = 260; constexpr uintptr_t setInGameInputEnabled = 0x9b913a0; // header
constexpr int getSafeZoneScaleSlot = 261; constexpr uintptr_t getSafeZoneScale = 0x9b8715c; // header
constexpr int verifySkinApprovalSlot = 262; constexpr uintptr_t verifySkinApproval = 0x9b871d8; // string anchor
constexpr int getCurrentInputModeSlot = 263; constexpr uintptr_t getCurrentInputMode = 0x9b942f8; // header
constexpr int isTouchGameplayAllowedSlot = 264; constexpr uintptr_t isTouchGameplayAllowed = 0x9b94314; // header
constexpr int getMinecraftInputSlot = 265; constexpr uintptr_t getMinecraftInput = 0x9b94330; // header
constexpr int getKeyboardManagerSlot = 266; constexpr uintptr_t getKeyboardManager = 0x9b94340; // header
constexpr int setLastPointerLocationSlot = 267; constexpr uintptr_t setLastPointerLocation = 0x9b94514; // header
constexpr int getLastPointerLocationSlot = 268; constexpr uintptr_t getLastPointerLocation = 0x9b94bd0; // header
constexpr int clearTouchPointerLocationsSlot = 269; constexpr uintptr_t clearTouchPointerLocations = 0x9b94524; // header
constexpr int clearTouchPointerLocationSlot = 270; constexpr uintptr_t clearTouchPointerLocation = 0x9b94558; // header
constexpr int updateControlOptionStateSlot = 271; constexpr uintptr_t updateControlOptionState = 0x9b9463c; // header
constexpr int clearActiveControlOptionsSlot = 272; constexpr uintptr_t clearActiveControlOptions = 0x9b94794; // header
constexpr int getActiveControlOptionsSlot = 273; constexpr uintptr_t getActiveControlOptions = 0x9b947dc; // header
constexpr int getActiveOptionIDsSlot = 274; constexpr uintptr_t getActiveOptionIDs = 0x9b947e4; // header
constexpr int setNumberOfActiveConfigsSlot = 275; constexpr uintptr_t setNumberOfActiveConfigs = 0x9b94a6c; // header
constexpr int getNumberOfActiveConfigsSlot = 276; constexpr uintptr_t getNumberOfActiveConfigs = 0x9b94a74; // header
constexpr int isNoConfigSelectedSlot = 277; constexpr uintptr_t isNoConfigSelected = 0x9b94a7c; // header
constexpr int setNumberOfEnabledConfigsSlot = 278; constexpr uintptr_t setNumberOfEnabledConfigs = 0x9b94a8c; // header
constexpr int getNumberOfEnabledConfigsSlot = 279; constexpr uintptr_t getNumberOfEnabledConfigs = 0x9b94a94; // header
constexpr int setWYSIWYGStateSlot = 280; constexpr uintptr_t setWYSIWYGState = 0x9b94a9c; // header
constexpr int getWYSIWYGStateSlot = 281; constexpr uintptr_t getWYSIWYGState = 0x9b94aa4; // header
constexpr int setOtherConfigsExistInThisCategorySlot = 282; constexpr uintptr_t setOtherConfigsExistInThisCategory = 0x9b94aac; // header
constexpr int getOtherConfigsExistInThisCategorySlot = 283; constexpr uintptr_t getOtherConfigsExistInThisCategory = 0x9b94ab4; // header
constexpr int updateTouchPointerLocationSlot = 284; constexpr uintptr_t updateTouchPointerLocation = 0x9b94abc; // header
constexpr int getTouchPointerLocationSlot = 285; constexpr uintptr_t getTouchPointerLocation = 0x9b94be0; // header
constexpr int updateActionPointerIdSlot = 286; constexpr uintptr_t updateActionPointerId = 0x9b94c50; // header
constexpr int getActionPointerIdSlot = 287; constexpr uintptr_t getActionPointerId = 0x9b94c58; // header
constexpr int shouldUseLastPointerLocationOnFocusChangeSlot = 288; constexpr uintptr_t shouldUseLastPointerLocationOnFocusChange = 0x9b91620; // header
constexpr int currentScreenShouldStealMouseSlot = 289; constexpr uintptr_t currentScreenShouldStealMouse = 0x9b94c60; // header
constexpr int getInProgressBAISlot = 290; constexpr uintptr_t getInProgressBAI = 0x9b94c90; // header
constexpr int getPacketSenderSlot = 291; constexpr uintptr_t getPacketSender = 0x9b94ec4; // header
constexpr int getClientNetworkSystemSlot = 292; constexpr uintptr_t getClientNetworkSystem = 0x9b94ecc; // header
constexpr int getClientNetworkSystem_2Slot = 293; constexpr uintptr_t getClientNetworkSystem_2 = 0x9b94edc; // header
constexpr int setMoveTurnInputSlot = 294; constexpr uintptr_t setMoveTurnInput = 0x9b94f28; // header
constexpr int setupPersistentControlsSlot = 295; constexpr uintptr_t setupPersistentControls = 0x9b94f50; // header
constexpr int resetPlayerMovementSlot = 296; constexpr uintptr_t resetPlayerMovement = 0x9b94f84; // header
constexpr int onClientInputInitCompleteSlot = 297; constexpr uintptr_t onClientInputInitComplete = 0x9b94ff0; // header
constexpr int getGamepadCursorPositionSlot = 298; constexpr uintptr_t getGamepadCursorPosition = 0x9b94eec; // header
constexpr int setClientInputHandlerSlot = 299; constexpr uintptr_t setClientInputHandler = 0x9b94fa4; // header
constexpr int getInputSlot = 300; constexpr uintptr_t getInput = 0x9b94fe8; // header
constexpr int getControllerIdSlot = 301; constexpr uintptr_t getControllerId = 0x9b95450; // header
constexpr int hasConnectedControllerSlot = 302; constexpr uintptr_t hasConnectedController = 0x9b95590; // header
constexpr int getClientSubIdSlot = 303; constexpr uintptr_t getClientSubId = 0x9b8a1dc; // header
constexpr int setSuspendInputSlot = 304; constexpr uintptr_t setSuspendInput = 0x9b94348; // header
constexpr int setSuspendDirectionalInputSlot = 305; constexpr uintptr_t setSuspendDirectionalInput = 0x9b94374; // header
constexpr int setDisableInputSlot = 306; constexpr uintptr_t setDisableInput = 0x9b943a0; // header
constexpr int grabMouseSlot = 307; constexpr uintptr_t grabMouse = 0x9b943f4; // header
constexpr int releaseMouseSlot = 308; constexpr uintptr_t releaseMouse = 0x9b94438; // header
constexpr int refocusMouseSlot = 309; constexpr uintptr_t refocusMouse = 0x9b9447c; // header
constexpr int setMouseTypeSlot = 310; constexpr uintptr_t setMouseType = 0x9b944c8; // header
constexpr int resetBaiSlot = 311; constexpr uintptr_t resetBai = 0x9b94cb0; // header
constexpr int clearInProgressBAISlot = 312; constexpr uintptr_t clearInProgressBAI = 0x9b94c98; // header
constexpr int getSoundEngineSlot = 313; constexpr uintptr_t getSoundEngine = 0x9b955b8; // header
constexpr int getMusicManagerSlot = 314; constexpr uintptr_t getMusicManager = 0x9b956b0; // header
constexpr int getMusicManagerNonConstSlot = 315; constexpr uintptr_t getMusicManagerNonConst = 0x9b956c0; // header
constexpr int playSlot = 316; constexpr uintptr_t play = 0x9b956d0; // header
constexpr int playUISlot = 317; constexpr uintptr_t playUI = 0x9b956e0; // header
constexpr int muteAudioSlot = 318; constexpr uintptr_t muteAudio = 0x9b956f0; // header
constexpr int unMuteAudioSlot = 319; constexpr uintptr_t unMuteAudio = 0x9b9581c; // header
constexpr int fadeOutMusicSlot = 320; constexpr uintptr_t fadeOutMusic = 0x9b95948; // header
constexpr int getTaskGroupSlot = 321; constexpr uintptr_t getTaskGroup = 0x9bac2e0; // header
constexpr int onFullVanillaPackOnStackSlot = 322; constexpr uintptr_t onFullVanillaPackOnStack = 0x9b95958; // header
constexpr int isFullVanillaPackOnStackSlot = 323; constexpr uintptr_t isFullVanillaPackOnStack = 0x9b95964; // header
constexpr int onPlayerLoadedSlot = 324; constexpr uintptr_t onPlayerLoaded = 0x9b9596c; // header
constexpr int setClientGameModeSlot = 325; constexpr uintptr_t setClientGameMode = 0x9b95984; // header
constexpr int resetToDefaultGameModeSlot = 326; constexpr uintptr_t resetToDefaultGameMode = 0x9b95aac; // header
constexpr int getGameConnectionListenerSlot = 327; constexpr uintptr_t getGameConnectionListener = 0x9b81ef0; // header
constexpr int connectToThirdPartyServerSlot = 328; constexpr uintptr_t connectToThirdPartyServer = 0x9b81ef8; // header
constexpr int startExternalNetworkWorldSlot = 329; constexpr uintptr_t startExternalNetworkWorld = 0x9b815a4; // header
constexpr int isReadyToReconnectSlot = 330; constexpr uintptr_t isReadyToReconnect = 0x9b81ec8; // header
constexpr int checkForPiracySlot = 331; constexpr uintptr_t checkForPiracy = 0x9b95bd0; // header
constexpr int updateChatFilterStatusSlot = 332; constexpr uintptr_t updateChatFilterStatus = 0x9b95be0; // header
constexpr int updateControllerHandlingSlot = 333; constexpr uintptr_t updateControllerHandling = 0x9b96014; // header
constexpr int setBehaviorCommandCallbackSlot = 334; constexpr uintptr_t setBehaviorCommandCallback = 0x9b96430; // header
constexpr int setBehaviorCommandStatusSlot = 335; constexpr uintptr_t setBehaviorCommandStatus = 0x9b96650; // header
constexpr int setConnectGamepadScreenActiveSlot = 336; constexpr uintptr_t setConnectGamepadScreenActive = 0x9bac2e8; // header
constexpr int requestScreenshotSlot = 337; constexpr uintptr_t requestScreenshot = 0x9b966c0; // header
constexpr int getDevConsoleLoggerSlot = 338; constexpr uintptr_t getDevConsoleLogger = 0x9b966d0; // header
constexpr int requestImageFromUrlSlot = 339; constexpr uintptr_t requestImageFromUrl = 0x9b966e0; // header
constexpr int initializeRenderResourcesSlot = 340; constexpr uintptr_t initializeRenderResources = 0x9b84a5c; // header
constexpr int postInitRenderResourcesSlot = 341; constexpr uintptr_t postInitRenderResources = 0x9b84c60; // header
constexpr int onAppSuspendedSlot = 342; constexpr uintptr_t onAppSuspended = 0x9b85004; // header
constexpr int onAppResumedSlot = 343; constexpr uintptr_t onAppResumed = 0x9b850b4; // header
constexpr int onActiveResourcePacksChangedSlot = 344; constexpr uintptr_t onActiveResourcePacksChanged = 0x9b850b8; // header
constexpr int reloadEntityRenderersSlot = 345; constexpr uintptr_t reloadEntityRenderers = 0x9b856d4; // header
constexpr int getBlockTessellatorSlot = 346; constexpr uintptr_t getBlockTessellator = 0x9b85c30; // header
constexpr int getBlockEntityRenderDispatcherSlot = 347; constexpr uintptr_t getBlockEntityRenderDispatcher = 0x9b85c38; // header
constexpr int getEntityRenderDispatcherSlot = 348; constexpr uintptr_t getEntityRenderDispatcher = 0x9b85c40; // header
constexpr int getEntityBlockRendererSlot = 349; constexpr uintptr_t getEntityBlockRenderer = 0x9b85c6c; // header
constexpr int getItemInHandRendererSlot = 350; constexpr uintptr_t getItemInHandRenderer = 0x9b85c74; // header
constexpr int getItemRendererSlot = 351; constexpr uintptr_t getItemRenderer = 0x9b85c7c; // header
constexpr int getHudIconActorRendererSlot = 352; constexpr uintptr_t getHudIconActorRenderer = 0x9b85c84; // header
constexpr int getSentMessageHistorySlot = 353; constexpr uintptr_t getSentMessageHistory = 0x9b85c8c; // header
constexpr int getDevConsoleMessageHistorySlot = 354; constexpr uintptr_t getDevConsoleMessageHistory = 0x9b85c94; // header
constexpr int getProfanityContextSlot = 355; constexpr uintptr_t getProfanityContext = 0x9b85c9c; // header
constexpr int initTTSClientSlot = 356; constexpr uintptr_t initTTSClient = 0x9b85cac; // header
constexpr int getTTSClientSlot = 357; constexpr uintptr_t getTTSClient = 0x9b861ac; // header
constexpr int getTTSClient_2Slot = 358; constexpr uintptr_t getTTSClient_2 = 0x9b861d8; // header
constexpr int getTTSEventManagerSlot = 359; constexpr uintptr_t getTTSEventManager = 0x9b86204; // header
constexpr int addTTSMessageSlot = 360; constexpr uintptr_t addTTSMessage = 0x9b86230; // header
constexpr int initCommandsSlot = 361; constexpr uintptr_t initCommands = 0x9b86258; // header
constexpr int getUserIdSlot = 362; constexpr uintptr_t getUserId = 0x9b9688c; // header
constexpr int isPrimaryUserSlot = 363; constexpr uintptr_t isPrimaryUser = 0x9b968b4; // header
constexpr int getServerConnectionTimeSlot = 364; constexpr uintptr_t getServerConnectionTime = 0x9b96abc; // header
constexpr int setServerPingTimeSlot = 365; constexpr uintptr_t setServerPingTime = 0x9b96af8; // header
constexpr int getServerPingTimeSlot = 366; constexpr uintptr_t getServerPingTime = 0x9b96b00; // header
constexpr int setDefaultPlayscreenTabSlot = 367; constexpr uintptr_t setDefaultPlayscreenTab = 0x9b968dc; // header
constexpr int setClientInstanceStateSlot = 368; constexpr uintptr_t setClientInstanceState = 0x9b968e4; // header
constexpr int setUIEventCoordinatorSlot = 369; constexpr uintptr_t setUIEventCoordinator = 0x9b968f0; // header
constexpr int getUIEventCoordinatorSlot = 370; constexpr uintptr_t getUIEventCoordinator = 0x9b96958; // header
constexpr int getEventCoordinatorSlot = 371; constexpr uintptr_t getEventCoordinator = 0x9b969c4; // header
constexpr int getClientNetworkEventCoordinatorSlot = 372; constexpr uintptr_t getClientNetworkEventCoordinator = 0x9b96a20; // header
constexpr int getClientScriptEventCoordinatorSlot = 373; constexpr uintptr_t getClientScriptEventCoordinator = 0x9b96a28; // header
constexpr int getNoBlockBreakUntilSlot = 374; constexpr uintptr_t getNoBlockBreakUntil = 0x9b97ccc; // header
constexpr int setNoBlockBreakUntilSlot = 375; constexpr uintptr_t setNoBlockBreakUntil = 0x9b97cd4; // header
constexpr int getGameModuleSlot = 376; constexpr uintptr_t getGameModule = 0x9b96a30; // header
constexpr int setupStandardCommandsSlot = 377; constexpr uintptr_t setupStandardCommands = 0x9b96a38; // header
constexpr int getHitEventCoordinatorSlot = 378; constexpr uintptr_t getHitEventCoordinator = 0x9b96ab4; // header
constexpr int getGameCallbacksSlot = 379; constexpr uintptr_t getGameCallbacks = 0x9b97cdc; // header
constexpr int setActiveFileStorageAreaSlot = 380; constexpr uintptr_t setActiveFileStorageArea = 0x9b836b4; // header
constexpr int sendClientEnteredLevelSlot = 381; constexpr uintptr_t sendClientEnteredLevel = 0x9b97ce4; // string anchor
constexpr int getHitDetectSystemSlot = 382; constexpr uintptr_t getHitDetectSystem = 0x9b980b8; // header
constexpr int isPlayingSlot = 383; constexpr uintptr_t isPlaying = 0x9b980c0; // header
constexpr int getClientInstanceStateSlot = 384; constexpr uintptr_t getClientInstanceState = 0x9b98134; // header
constexpr int getLatencyGraphDisplaySlot = 385; constexpr uintptr_t getLatencyGraphDisplay = 0x9b9813c; // header
constexpr int getClientCapabilitiesSlot = 386; constexpr uintptr_t getClientCapabilities = 0x9b99070; // header
constexpr int calculateViewPortModifiersSlot = 387; constexpr uintptr_t calculateViewPortModifiers = 0x9b96810; // header
constexpr int getWeakPtrToThisSlot = 388; constexpr uintptr_t getWeakPtrToThis = 0x9bac2f4; // header
constexpr int getClientRequirementVerifierSlot = 389; constexpr uintptr_t getClientRequirementVerifier = 0x9b98144; // header
constexpr int getFogDefinitionRegistrySlot = 390; constexpr uintptr_t getFogDefinitionRegistry = 0x9b9814c; // header
constexpr int getFogDefinitionRegistry_2Slot = 391; constexpr uintptr_t getFogDefinitionRegistry_2 = 0x9b981ac; // header
constexpr int getFogManagerSlot = 392; constexpr uintptr_t getFogManager = 0x9b9820c; // header
constexpr int getFogManager_2Slot = 393; constexpr uintptr_t getFogManager_2 = 0x9b9826c; // header
constexpr int getScreenLoadTimeTrackerSlot = 394; constexpr uintptr_t getScreenLoadTimeTracker = 0x9b982cc; // header
constexpr int getItemRegistrySlot = 395; constexpr uintptr_t getItemRegistry = 0x9b9832c; // header
constexpr int getDisconnectionRequestHandlerSlot = 396; constexpr uintptr_t getDisconnectionRequestHandler = 0x9b9833c; // header
constexpr int getRemoteServerTimeMsSlot = 397; constexpr uintptr_t getRemoteServerTimeMs = 0x9b984d0; // header
constexpr int setRemoteServerTimeMsSlot = 398; constexpr uintptr_t setRemoteServerTimeMs = 0x9b984d8; // header
constexpr int getRemoteServerNetworkTimeMsSlot = 399; constexpr uintptr_t getRemoteServerNetworkTimeMs = 0x9b984e0; // header
constexpr int setRemoteServerNetworkTimeMsSlot = 400; constexpr uintptr_t setRemoteServerNetworkTimeMs = 0x9b984e8; // header
constexpr int getGameClientScriptManagerSlot = 401; constexpr uintptr_t getGameClientScriptManager = 0x9b984f0; // header
constexpr int getScriptingEngineSlot = 402; constexpr uintptr_t getScriptingEngine = 0x9b98548; // header
constexpr int getWorldTransferAgentSlot = 403; constexpr uintptr_t getWorldTransferAgent = 0x9b98558; // header
constexpr int getPlayerReportHandlerSlot = 404; constexpr uintptr_t getPlayerReportHandler = 0x9b98568; // header
constexpr int flagDisconnectionAndNotifySlot = 405; constexpr uintptr_t flagDisconnectionAndNotify = 0x9b991a4; // header
constexpr int flagDisconnectionAndNotifyWithParamsSlot = 406; constexpr uintptr_t flagDisconnectionAndNotifyWithParams = 0x9b992c4; // header
constexpr int disconnectSubClientSlot = 407; constexpr uintptr_t disconnectSubClient = 0x9b99570; // header
constexpr int setClientUpdateAndRenderThrottlingSlot = 408; constexpr uintptr_t setClientUpdateAndRenderThrottling = 0x9b985d8; // header
constexpr int isClientUpdateAndRenderThrottlingEnabledSlot = 409; constexpr uintptr_t isClientUpdateAndRenderThrottlingEnabled = 0x9b985e8; // header
constexpr int getClientUpdateAndRenderThrottlingThresholdSlot = 410; constexpr uintptr_t getClientUpdateAndRenderThrottlingThreshold = 0x9b98638; // header
constexpr int getClientUpdateAndRenderThrottlingScalarSlot = 411; constexpr uintptr_t getClientUpdateAndRenderThrottlingScalar = 0x9b98640; // header
constexpr int isUserBannedSlot = 412; constexpr uintptr_t isUserBanned = 0x9b98648; // header
constexpr int setupPauseManagersSlot = 413; constexpr uintptr_t setupPauseManagers = 0x9b98850; // header
constexpr int isEligibleForPauseFeatureSlot = 414; constexpr uintptr_t isEligibleForPauseFeature = 0x9b98808; // header
constexpr int requestInGamePauseSlot = 415; constexpr uintptr_t requestInGamePause = 0x9b98ce0; // header
constexpr int openContentLogHistorySlot = 416; constexpr uintptr_t openContentLogHistory = 0x9b98d5c; // string anchor
constexpr int getGameUpdateDurationInSecondsSlot = 417; constexpr uintptr_t getGameUpdateDurationInSeconds = 0x9b99078; // header
constexpr int getConnectionContextInfoSlot = 418; constexpr uintptr_t getConnectionContextInfo = 0x9b99088; // header
constexpr int getLinkedAssetValidatorSlot = 419; constexpr uintptr_t getLinkedAssetValidator = 0x9b985c8; // header
}

namespace ClientLevel {
constexpr uintptr_t vtable = 0x1394f510;
constexpr int dtor_ILevelSlot = 0; constexpr uintptr_t dtor_ILevel = 0xa33aa28; // header, getter/setter shapes agree
constexpr int dtor_ILevel_deletingSlot = 1; constexpr uintptr_t dtor_ILevel_deleting = 0xa33ad9c; // header, getter/setter shapes agree
constexpr int initializeSlot = 2; constexpr uintptr_t initialize = 0xa33ae10; // header, getter/setter shapes agree, BDS confirmed
constexpr int startLeaveGameSlot = 3; constexpr uintptr_t startLeaveGame = 0xa33b8e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int isLeaveGameDoneSlot = 4; constexpr uintptr_t isLeaveGameDone = 0x10b0d6fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int isDimensionTypeActiveSlot = 5; constexpr uintptr_t isDimensionTypeActive = 0x10b0df1c; // header, getter/setter shapes agree
constexpr int getOrCreateDimensionSlot = 6; constexpr uintptr_t getOrCreateDimension = 0x10b0dfbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionSlot = 7; constexpr uintptr_t getDimension = 0x10b0dfcc; // header, getter/setter shapes agree, BDS confirmed
constexpr int resolvePlayerSpawnDimensionSlot = 8; constexpr uintptr_t resolvePlayerSpawnDimension = 0x10b0dfdc; // header, getter/setter shapes agree
constexpr int forEachDimensionSlot = 9; constexpr uintptr_t forEachDimension = 0x10b0e0b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachDimension_2Slot = 10; constexpr uintptr_t forEachDimension_2 = 0x10b0e1dc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManagerSlot = 11; constexpr uintptr_t getDimensionManager = 0x10b0a3bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManager_2Slot = 12; constexpr uintptr_t getDimensionManager_2 = 0x10b0dfb0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManagerNonOwnerSlot = 13; constexpr uintptr_t getDimensionManagerNonOwner = 0x10b18f48; // header, getter/setter shapes agree
constexpr int getDimensionManagerNonOwner_2Slot = 14; constexpr uintptr_t getDimensionManagerNonOwner_2 = 0x10b18fb0; // header, getter/setter shapes agree
constexpr int getChunkTickRangeSlot = 15; constexpr uintptr_t getChunkTickRange = 0x10b0e300; // header, getter/setter shapes agree, BDS confirmed
constexpr int getChunkTickRangeManagerSlot = 16; constexpr uintptr_t getChunkTickRangeManager = 0x10b0e31c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPortalForcerSlot = 17; constexpr uintptr_t getPortalForcer = 0x10b0e324; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestPlayerChangeDimensionSlot = 18; constexpr uintptr_t requestPlayerChangeDimension = 0x10b0e32c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerDimensionTransferManagerSlot = 19; constexpr uintptr_t getPlayerDimensionTransferManager = 0x10b0e334; // header, getter/setter shapes agree
constexpr int entityChangeDimensionSlot = 20; constexpr uintptr_t entityChangeDimension = 0x10b0e3a8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorDimensionTransferManagerSlot = 21; constexpr uintptr_t getActorDimensionTransferManager = 0x10b0e3b0; // header, getter/setter shapes agree
constexpr int getSpawnerSlot = 22; constexpr uintptr_t getSpawner = 0x10b16108; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBossEventSubscriptionManagerSlot = 23; constexpr uintptr_t getBossEventSubscriptionManager = 0x10b16110; // header, getter/setter shapes agree, BDS confirmed
constexpr int getProjectileFactorySlot = 24; constexpr uintptr_t getProjectileFactory = 0x10b16170; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityDefinitionsSlot = 25; constexpr uintptr_t getEntityDefinitions = 0x10b16178; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorAnimationGroupSlot = 26; constexpr uintptr_t getActorAnimationGroup = 0x10b161b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorAnimationControllerGroupSlot = 27; constexpr uintptr_t getActorAnimationControllerGroup = 0x10b16214; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockDefinitionsSlot = 28; constexpr uintptr_t getBlockDefinitions = 0x10b16188; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorPropertyGroupSlot = 29; constexpr uintptr_t getActorPropertyGroup = 0x10b16190; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresetsSlot = 30; constexpr uintptr_t getCameraPresets = 0x10b16198; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresets_2Slot = 31; constexpr uintptr_t getCameraPresets_2 = 0x10b161a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresetSlot = 32; constexpr uintptr_t getCameraPreset = 0x10b161a8; // header, getter/setter shapes agree
constexpr int getDisablePlayerInteractionsSlot = 33; constexpr uintptr_t getDisablePlayerInteractions = 0x10b1626c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDisablePlayerInteractionsSlot = 34; constexpr uintptr_t setDisablePlayerInteractions = 0x10b16274; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAutomationBehaviorTreeGroupSlot = 35; constexpr uintptr_t getAutomationBehaviorTreeGroup = 0x10b1627c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBehaviorFactorySlot = 36; constexpr uintptr_t getBehaviorFactory = 0x10b16284; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDifficultySlot = 37; constexpr uintptr_t getDifficulty = 0x10b170e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getInternalComponentRegistrySlot = 38; constexpr uintptr_t getInternalComponentRegistry = 0x10b15364; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionConversionDataSlot = 39; constexpr uintptr_t getDimensionConversionData = 0x10b0e418; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSpecialMultiplierSlot = 40; constexpr uintptr_t getSpecialMultiplier = 0x10b17160; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasCommandsEnabledSlot = 41; constexpr uintptr_t hasCommandsEnabled = 0x10b170fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int useMsaGamertagsOnlySlot = 42; constexpr uintptr_t useMsaGamertagsOnly = 0x10b17118; // header, getter/setter shapes agree, BDS confirmed
constexpr int setMsaGamertagsOnlySlot = 43; constexpr uintptr_t setMsaGamertagsOnly = 0x10b17134; // header, getter/setter shapes agree, BDS confirmed
constexpr int addEntitySlot = 44; constexpr uintptr_t addEntity = 0xa33be20; // header, getter/setter shapes agree, BDS confirmed
constexpr int addGlobalEntitySlot = 45; constexpr uintptr_t addGlobalEntity = 0x10b11310; // header, getter/setter shapes agree, BDS confirmed
constexpr int addAutonomousEntitySlot = 46; constexpr uintptr_t addAutonomousEntity = 0x10b114c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int addUserSlot = 47; constexpr uintptr_t addUser = 0x10b11bbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int addDisplayEntitySlot = 48; constexpr uintptr_t addDisplayEntity = 0xa33bfe8; // header, getter/setter shapes agree, BDS confirmed
constexpr int putEntitySlot = 49; constexpr uintptr_t putEntity = 0x10b117ec; // header, getter/setter shapes agree
constexpr int putEntity_2Slot = 50; constexpr uintptr_t putEntity_2 = 0x10b11aec; // header, getter/setter shapes agree
constexpr int removeDisplayEntitySlot = 51; constexpr uintptr_t removeDisplayEntity = 0xa33c0a8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDisplayActorManagerSlot = 52; constexpr uintptr_t getDisplayActorManager = 0xa33c140; // header, getter/setter shapes agree
constexpr int suspendPlayerSlot = 53; constexpr uintptr_t suspendPlayer = 0x10b11c58; // header, getter/setter shapes agree, BDS confirmed
constexpr int resumePlayerSlot = 54; constexpr uintptr_t resumePlayer = 0x10b11c64; // header, getter/setter shapes agree, BDS confirmed
constexpr int isPlayerSuspendedSlot = 55; constexpr uintptr_t isPlayerSuspended = 0x10b11c70; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameplayUserManagerSlot = 56; constexpr uintptr_t getGameplayUserManager = 0x10b11dc0; // header, getter/setter shapes agree
constexpr int getGameplayUserManager_2Slot = 57; constexpr uintptr_t getGameplayUserManager_2 = 0x10b11e28; // header, getter/setter shapes agree
constexpr int getPlayerLocationReceiverSlot = 58; constexpr uintptr_t getPlayerLocationReceiver = 0x10b11e90; // header, getter/setter shapes agree
constexpr int removeActorAndTakeEntitySlot = 59; constexpr uintptr_t removeActorAndTakeEntity = 0x10b11ef0; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeActorFromWorldAndTakeEntitySlot = 60; constexpr uintptr_t removeActorFromWorldAndTakeEntity = 0xa33bf14; // header, getter/setter shapes agree, BDS confirmed
constexpr int takeEntitySlot = 61; constexpr uintptr_t takeEntity = 0xa33bf24; // header, getter/setter shapes agree, BDS confirmed
constexpr int fetchStrictEntitySlot = 62; constexpr uintptr_t fetchStrictEntity = 0x10b11d48; // header, getter/setter shapes agree, BDS confirmed
constexpr int fetchEntitySlot = 63; constexpr uintptr_t fetchEntity = 0x10b11d50; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFetcherSlot = 64; constexpr uintptr_t getActorFetcher = 0x10b11d58; // header, getter/setter shapes agree
constexpr int getRuntimeEntitySlot = 65; constexpr uintptr_t getRuntimeEntity = 0x10b12134; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorRuntimeIDManagerSlot = 66; constexpr uintptr_t getActorRuntimeIDManager = 0x10b12458; // header, getter/setter shapes agree
constexpr int getActorRuntimeIDManager_2Slot = 67; constexpr uintptr_t getActorRuntimeIDManager_2 = 0x10b124c0; // header, getter/setter shapes agree
constexpr int getMobSlot = 68; constexpr uintptr_t getMob = 0x10b12528; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerSlot = 69; constexpr uintptr_t getPlayer = 0x10b14fa8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayer_2Slot = 70; constexpr uintptr_t getPlayer_2 = 0x10b14fb0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerByXuidSlot = 71; constexpr uintptr_t getPlayerByXuid = 0x10b14fb8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayer_3Slot = 72; constexpr uintptr_t getPlayer_3 = 0x10b150a8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformPlayerSlot = 73; constexpr uintptr_t getPlatformPlayer = 0x10b150b0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerFromServerIdSlot = 74; constexpr uintptr_t getPlayerFromServerId = 0x10b150b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRuntimePlayerSlot = 75; constexpr uintptr_t getRuntimePlayer = 0x10b150c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNumRemotePlayersSlot = 76; constexpr uintptr_t getNumRemotePlayers = 0x10b14fc0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPrimaryLocalPlayerSlot = 77; constexpr uintptr_t getPrimaryLocalPlayer = 0x10b15100; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEventingSlot = 78; constexpr uintptr_t getEventing = 0x10b15108; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerColorSlot = 79; constexpr uintptr_t getPlayerColor = 0x10b1537c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCurrentTickSlot = 80; constexpr uintptr_t getCurrentTick = 0x10b17518; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCurrentServerTickSlot = 81; constexpr uintptr_t getCurrentServerTick = 0xa33be00; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickDeltaTimeManagerSlot = 82; constexpr uintptr_t getTickDeltaTimeManager = 0x10b17558; // header, getter/setter shapes agree
constexpr int getShapeRegistrySlot = 83; constexpr uintptr_t getShapeRegistry = 0x10b1784c; // header, getter/setter shapes agree
constexpr int getMutableShapeRegistrySlot = 84; constexpr uintptr_t getMutableShapeRegistry = 0x10b17878; // header, getter/setter shapes agree
constexpr int getBiomeRegistrySlot = 85; constexpr uintptr_t getBiomeRegistry = 0x10b15110; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeRegistry_2Slot = 86; constexpr uintptr_t getBiomeRegistry_2 = 0x10b15120; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockPaletteSlot = 87; constexpr uintptr_t getBlockPalette = 0x10b15130; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockPalette_2Slot = 88; constexpr uintptr_t getBlockPalette_2 = 0x10b15140; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureRegistrySlot = 89; constexpr uintptr_t getFeatureRegistry = 0x10b15150; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureRegistry_2Slot = 90; constexpr uintptr_t getFeatureRegistry_2 = 0x10b0a4a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureTypeFactorySlot = 91; constexpr uintptr_t getFeatureTypeFactory = 0x10b15168; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureTypeFactory_2Slot = 92; constexpr uintptr_t getFeatureTypeFactory_2 = 0x10b15178; // header, getter/setter shapes agree, BDS confirmed
constexpr int getJigsawStructureRegistrySlot = 93; constexpr uintptr_t getJigsawStructureRegistry = 0x10b15188; // header, getter/setter shapes agree, BDS confirmed
constexpr int getJigsawStructureRegistry_2Slot = 94; constexpr uintptr_t getJigsawStructureRegistry_2 = 0x10b05a9c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getStructureSpawnRegistrySlot = 95; constexpr uintptr_t getStructureSpawnRegistry = 0x10b151a0; // header, getter/setter shapes agree
constexpr int getStructureSpawnRegistry_2Slot = 96; constexpr uintptr_t getStructureSpawnRegistry_2 = 0x10b151b0; // header, getter/setter shapes agree
constexpr int getStructureManagerSlot = 97; constexpr uintptr_t getStructureManager = 0x10b151c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getStructureManager_2Slot = 98; constexpr uintptr_t getStructureManager_2 = 0x10b0a444; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeComponentFactorySlot = 99; constexpr uintptr_t getBiomeComponentFactory = 0x10b152a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeComponentFactory_2Slot = 100; constexpr uintptr_t getBiomeComponentFactory_2 = 0x10b152b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSurfaceBuilderRegistrySlot = 101; constexpr uintptr_t getSurfaceBuilderRegistry = 0x10b152c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSurfaceBuilderRegistry_2Slot = 102; constexpr uintptr_t getSurfaceBuilderRegistry_2 = 0x10b152d4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeManagerSlot = 103; constexpr uintptr_t getBiomeManager = 0x10b152e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeManager_2Slot = 104; constexpr uintptr_t getBiomeManager_2 = 0x10b15304; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionFactorySlot = 105; constexpr uintptr_t getDimensionFactory = 0x10b15324; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionFactory_2Slot = 106; constexpr uintptr_t getDimensionFactory_2 = 0x10b1533c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLightTextureImageBuilderFactorySlot = 107; constexpr uintptr_t getLightTextureImageBuilderFactory = 0x10b15354; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLightTextureImageBuilderFactory_2Slot = 108; constexpr uintptr_t getLightTextureImageBuilderFactory_2 = 0x10b1535c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldRegistriesProviderSlot = 109; constexpr uintptr_t getWorldRegistriesProvider = 0x10b1536c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldRegistriesProvider_2Slot = 110; constexpr uintptr_t getWorldRegistriesProvider_2 = 0x10b15374; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldClockRegistrySlot = 111; constexpr uintptr_t getWorldClockRegistry = 0x10b13580; // header, getter/setter shapes agree
constexpr int getWorldClockRegistry_2Slot = 112; constexpr uintptr_t getWorldClockRegistry_2 = 0x10b133b4; // header, getter/setter shapes agree
constexpr int addListenerSlot = 113; constexpr uintptr_t addListener = 0x10b12530; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeListenerSlot = 114; constexpr uintptr_t removeListener = 0x10b12634; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickEntitiesSlot = 115; constexpr uintptr_t tickEntities = 0x10b126d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickEntitySystemsSlot = 116; constexpr uintptr_t tickEntitySystems = 0x10b126d8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPauseManagerSlot = 117; constexpr uintptr_t getPauseManager = 0x10b1628c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPauseManager_2Slot = 118; constexpr uintptr_t getPauseManager_2 = 0x10b162b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int onPlayerDeathSlot = 119; constexpr uintptr_t onPlayerDeath = 0x10b0eb1c; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickSlot = 120; constexpr uintptr_t tick = 0x10b0eb60; // header, getter/setter shapes agree, BDS confirmed
constexpr int explodeSlot = 121; constexpr uintptr_t explode = 0x10b126e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int explode_2Slot = 122; constexpr uintptr_t explode_2 = 0x10b1280c; // header, getter/setter shapes agree, BDS confirmed
constexpr int spawnParticleEffectSlot = 123; constexpr uintptr_t spawnParticleEffect = 0x10b1284c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerParticleManagerSlot = 124; constexpr uintptr_t getServerParticleManager = 0x10b1289c; // header, getter/setter shapes agree
constexpr int denyEffectSlot = 125; constexpr uintptr_t denyEffect = 0x10b12904; // header, getter/setter shapes agree, BDS confirmed
constexpr int potionSplashSlot = 126; constexpr uintptr_t potionSplash = 0x10b12a24; // header, getter/setter shapes agree, BDS confirmed
constexpr int extinguishFireSlot = 127; constexpr uintptr_t extinguishFire = 0x10b12b0c; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPathSlot = 128; constexpr uintptr_t findPath = 0x10b100b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPath_2Slot = 129; constexpr uintptr_t findPath_2 = 0x10b10190; // header, getter/setter shapes agree, BDS confirmed
constexpr int updateSleepingPlayerListSlot = 130; constexpr uintptr_t updateSleepingPlayerList = 0x10b0eaf8; // header, getter/setter shapes agree, BDS confirmed
constexpr int setSleepStatusSlot = 131; constexpr uintptr_t setSleepStatus = 0x10b0eaa0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSleepStatusSlot = 132; constexpr uintptr_t getSleepStatus = 0x10b0eacc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTimeSlot = 133; constexpr uintptr_t getTime = 0x10b1343c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setTimeSlot = 134; constexpr uintptr_t setTime = 0x10b13278; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSeedSlot = 135; constexpr uintptr_t getSeed = 0x10b133e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelSeed64Slot = 136; constexpr uintptr_t getLevelSeed64 = 0x10b13408; // header, getter/setter shapes agree
constexpr int getSharedSpawnPosSlot = 137; constexpr uintptr_t getSharedSpawnPos = 0x10b135b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDefaultSpawnSlot = 138; constexpr uintptr_t setDefaultSpawn = 0x10b135d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultSpawnSlot = 139; constexpr uintptr_t getDefaultSpawn = 0x10b135fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDefaultGameTypeSlot = 140; constexpr uintptr_t setDefaultGameType = 0x10b13618; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultGameTypeSlot = 141; constexpr uintptr_t getDefaultGameType = 0x10b13684; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDifficultySlot = 142; constexpr uintptr_t setDifficulty = 0x10b12dc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMessengerFactorySlot = 143; constexpr uintptr_t createMessengerFactory = 0xa33baf0; // header, getter/setter shapes agree
constexpr int setMultiplayerGameIntentSlot = 144; constexpr uintptr_t setMultiplayerGameIntent = 0x10b12e34; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMultiplayerGameIntentSlot = 145; constexpr uintptr_t getMultiplayerGameIntent = 0x10b12e60; // header, getter/setter shapes agree, BDS confirmed
constexpr int setMultiplayerGameSlot = 146; constexpr uintptr_t setMultiplayerGame = 0x10b12e7c; // header, getter/setter shapes agree, BDS confirmed
constexpr int isMultiplayerGameSlot = 147; constexpr uintptr_t isMultiplayerGame = 0x10b12ea8; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLANBroadcastIntentSlot = 148; constexpr uintptr_t setLANBroadcastIntent = 0x10b12ec4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLANBroadcastIntentSlot = 149; constexpr uintptr_t getLANBroadcastIntent = 0x10b12ef0; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLANBroadcastSlot = 150; constexpr uintptr_t setLANBroadcast = 0x10b12f0c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLANBroadcastSlot = 151; constexpr uintptr_t getLANBroadcast = 0x10b12f38; // header, getter/setter shapes agree, BDS confirmed
constexpr int setXBLBroadcastIntentSlot = 152; constexpr uintptr_t setXBLBroadcastIntent = 0x10b12f54; // header, getter/setter shapes agree, BDS confirmed
constexpr int getXBLBroadcastIntentSlot = 153; constexpr uintptr_t getXBLBroadcastIntent = 0x10b12f80; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasXBLBroadcastIntentSlot = 154; constexpr uintptr_t hasXBLBroadcastIntent = 0x10b12f9c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setXBLBroadcastModeSlot = 155; constexpr uintptr_t setXBLBroadcastMode = 0x10b12fc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getXBLBroadcastModeSlot = 156; constexpr uintptr_t getXBLBroadcastMode = 0x10b12ff0; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasXBLBroadcastSlot = 157; constexpr uintptr_t hasXBLBroadcast = 0x10b1300c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlatformBroadcastIntentSlot = 158; constexpr uintptr_t setPlatformBroadcastIntent = 0x10b13034; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformBroadcastIntentSlot = 159; constexpr uintptr_t getPlatformBroadcastIntent = 0x10b13060; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasPlatformBroadcastIntentSlot = 160; constexpr uintptr_t hasPlatformBroadcastIntent = 0x10b1307c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlatformBroadcastModeSlot = 161; constexpr uintptr_t setPlatformBroadcastMode = 0x10b130a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformBroadcastModeSlot = 162; constexpr uintptr_t getPlatformBroadcastMode = 0x10b130d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasPlatformBroadcastSlot = 163; constexpr uintptr_t hasPlatformBroadcast = 0x10b130ec; // header, getter/setter shapes agree, BDS confirmed
constexpr int setHasLockedBehaviorPackSlot = 164; constexpr uintptr_t setHasLockedBehaviorPack = 0x10b13114; // header, getter/setter shapes agree, BDS confirmed
constexpr int setHasLockedResourcePackSlot = 165; constexpr uintptr_t setHasLockedResourcePack = 0x10b13140; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerPlayerSleepManagerSlot = 166; constexpr uintptr_t getServerPlayerSleepManager = 0x10b13424; // header, getter/setter shapes agree
constexpr int getServerPlayerSleepManager_2Slot = 167; constexpr uintptr_t getServerPlayerSleepManager_2 = 0x10b13430; // header, getter/setter shapes agree
constexpr int setCommandsEnabledSlot = 168; constexpr uintptr_t setCommandsEnabled = 0x10b1316c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setWorldTemplateOptionsUnlockedSlot = 169; constexpr uintptr_t setWorldTemplateOptionsUnlocked = 0x10b1320c; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasLevelStorageSlot = 170; constexpr uintptr_t hasLevelStorage = 0x10b1439c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelStorageSlot = 171; constexpr uintptr_t getLevelStorage = 0x10b143ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelStorage_2Slot = 172; constexpr uintptr_t getLevelStorage_2 = 0x10b144b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelDataSlot = 173; constexpr uintptr_t getLevelData = 0x10b145bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelData_2Slot = 174; constexpr uintptr_t getLevelData_2 = 0x10b14604; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPhotoStorageSlot = 175; constexpr uintptr_t getPhotoStorage = 0x10b1464c; // header, getter/setter shapes agree, BDS confirmed
constexpr int createPhotoStorageSlot = 176; constexpr uintptr_t createPhotoStorage = 0x10b18758; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPhotoManagerSlot = 177; constexpr uintptr_t getPhotoManager = 0x10b14654; // header, getter/setter shapes agree
constexpr int getPhotoManager_2Slot = 178; constexpr uintptr_t getPhotoManager_2 = 0x10b146bc; // header, getter/setter shapes agree
constexpr int getEducationSettingsManagerSlot = 179; constexpr uintptr_t getEducationSettingsManager = 0x10b16f3c; // header, getter/setter shapes agree
constexpr int getEducationSettingsManager_2Slot = 180; constexpr uintptr_t getEducationSettingsManager_2 = 0x10b16fa4; // header, getter/setter shapes agree
constexpr int saveSlot = 181; constexpr uintptr_t save = 0x10b1700c; // header, getter/setter shapes agree, BDS confirmed
constexpr int saveLevelDataSlot = 182; constexpr uintptr_t saveLevelData = 0x10b1472c; // header, getter/setter shapes agree, BDS confirmed
constexpr int saveGameDataSlot = 183; constexpr uintptr_t saveGameData = 0x10b14f18; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestTimedStorageDefermentSlot = 184; constexpr uintptr_t requestTimedStorageDeferment = 0x10b14f50; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickingAreasMgrSlot = 185; constexpr uintptr_t getTickingAreasMgr = 0x10b14f64; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTickingAreaListSlot = 186; constexpr uintptr_t addTickingAreaList = 0x10b14f6c; // header, getter/setter shapes agree, BDS confirmed
constexpr int sendServerLegacyParticleSlot = 187; constexpr uintptr_t sendServerLegacyParticle = 0x10b11308; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSoundSlot = 188; constexpr uintptr_t playSound = 0x10b10858; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_2Slot = 189; constexpr uintptr_t playSound_2 = 0x10b10934; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_3Slot = 190; constexpr uintptr_t playSound_3 = 0x10b10aa0; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_4Slot = 191; constexpr uintptr_t playSound_4 = 0x10b107e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_5Slot = 192; constexpr uintptr_t playSound_5 = 0x10b106c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRemotePlayerEventCoordinatorSlot = 193; constexpr uintptr_t getRemotePlayerEventCoordinator = 0x10b136a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerPlayerEventCoordinatorSlot = 194; constexpr uintptr_t getServerPlayerEventCoordinator = 0x10b137b0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientPlayerEventCoordinatorSlot = 195; constexpr uintptr_t getClientPlayerEventCoordinator = 0x10b138c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorEventCoordinatorSlot = 196; constexpr uintptr_t getActorEventCoordinator = 0x10b139d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockEventCoordinatorSlot = 197; constexpr uintptr_t getBlockEventCoordinator = 0x10b13ad8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getItemEventCoordinatorSlot = 198; constexpr uintptr_t getItemEventCoordinator = 0x10b13cf0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerNetworkEventCoordinatorSlot = 199; constexpr uintptr_t getServerNetworkEventCoordinator = 0x10b13f00; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScriptingEventCoordinatorSlot = 200; constexpr uintptr_t getScriptingEventCoordinator = 0x10b14010; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScriptDeferredEventCoordinatorSlot = 201; constexpr uintptr_t getScriptDeferredEventCoordinator = 0x10b14118; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEventCoordinatorSlot = 202; constexpr uintptr_t getLevelEventCoordinator = 0x10b19124; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleLevelEventSlot = 203; constexpr uintptr_t handleLevelEvent = 0x10b10ef8; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleLevelEvent_2Slot = 204; constexpr uintptr_t handleLevelEvent_2 = 0x10b110c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEventManagerSlot = 205; constexpr uintptr_t getLevelEventManager = 0x10b1127c; // header, getter/setter shapes agree
constexpr int handleStopSoundEventSlot = 206; constexpr uintptr_t handleStopSoundEvent = 0x10b112e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleStopAllSoundsSlot = 207; constexpr uintptr_t handleStopAllSounds = 0x10b112f0; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleStopMusicEventSlot = 208; constexpr uintptr_t handleStopMusicEvent = 0x10b112fc; // header, getter/setter shapes agree
constexpr int broadcastLevelEventSlot = 209; constexpr uintptr_t broadcastLevelEvent = 0x10b10330; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLevelEvent_2Slot = 210; constexpr uintptr_t broadcastLevelEvent_2 = 0x10b10514; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLocalEventSlot = 211; constexpr uintptr_t broadcastLocalEvent = 0x10b10cc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLocalEvent_2Slot = 212; constexpr uintptr_t broadcastLocalEvent_2 = 0x10b10e90; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEventSlot = 213; constexpr uintptr_t broadcastSoundEvent = 0x10b10ab4; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEvent_2Slot = 214; constexpr uintptr_t broadcastSoundEvent_2 = 0x10b10c40; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEvent_3Slot = 215; constexpr uintptr_t broadcastSoundEvent_3 = 0x10b10b30; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastActorEventSlot = 216; constexpr uintptr_t broadcastActorEvent = 0x10b14220; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorEventBroadcasterSlot = 217; constexpr uintptr_t getActorEventBroadcaster = 0x10b14294; // header, getter/setter shapes agree
constexpr int addChunkViewTrackerSlot = 218; constexpr uintptr_t addChunkViewTracker = 0x10b142f4; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkReloadSlot = 219; constexpr uintptr_t onChunkReload = 0x10b14394; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkReloadedSlot = 220; constexpr uintptr_t onChunkReloaded = 0x10b1560c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActivePlayerCountSlot = 221; constexpr uintptr_t getActivePlayerCount = 0x10b14f78; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActiveUsersCountSlot = 222; constexpr uintptr_t getActiveUsersCount = 0x10b14f90; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachPlayerSlot = 223; constexpr uintptr_t forEachPlayer = 0x10b1568c; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachPlayer_2Slot = 224; constexpr uintptr_t forEachPlayer_2 = 0x10b157ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachUserSlot = 225; constexpr uintptr_t forEachUser = 0x10b15998; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachUser_2Slot = 226; constexpr uintptr_t forEachUser_2 = 0x10b15ab8; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPlayerSlot = 227; constexpr uintptr_t findPlayer = 0x10b15c70; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPlayer_2Slot = 228; constexpr uintptr_t findPlayer_2 = 0x10b15da0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUserCountSlot = 229; constexpr uintptr_t getUserCount = 0x10b15e88; // header, getter/setter shapes agree, BDS confirmed
constexpr int countUsersWithMatchingNetworkIdSlot = 230; constexpr uintptr_t countUsersWithMatchingNetworkId = 0x10b15ea0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUsersSlot = 231; constexpr uintptr_t getUsers = 0x10b15eb8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntitiesSlot = 232; constexpr uintptr_t getEntities = 0x10b15ec0; // header, getter/setter shapes agree, BDS confirmed
constexpr int onSubChunkLoadedSlot = 233; constexpr uintptr_t onSubChunkLoaded = 0xa33c1c8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkManagerSlot = 234; constexpr uintptr_t getSubChunkManager = 0xa33c64c; // header, getter/setter shapes agree
constexpr int onChunkLoadedSlot = 235; constexpr uintptr_t onChunkLoaded = 0x10b15604; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkDiscardedSlot = 236; constexpr uintptr_t onChunkDiscarded = 0x10b1561c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelChunkEventManagerSlot = 237; constexpr uintptr_t getLevelChunkEventManager = 0x10b15624; // header, getter/setter shapes agree
constexpr int getLevelChunkMetaDataManagerSlot = 238; constexpr uintptr_t getLevelChunkMetaDataManager = 0x10b15614; // header, getter/setter shapes agree, BDS confirmed
constexpr int queueEntityDestructionSlot = 239; constexpr uintptr_t queueEntityDestruction = 0x10b1235c; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeEntitySlot = 240; constexpr uintptr_t removeEntity = 0x10b1213c; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeEntity_2Slot = 241; constexpr uintptr_t removeEntity_2 = 0x10b12224; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceRemoveEntitySlot = 242; constexpr uintptr_t forceRemoveEntity = 0x10b122bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceRemoveEntityfromWorldSlot = 243; constexpr uintptr_t forceRemoveEntityfromWorld = 0x10b122c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceFlushRemovedPlayersSlot = 244; constexpr uintptr_t forceFlushRemovedPlayers = 0x10b122cc; // header, getter/setter shapes agree, BDS confirmed
constexpr int loadFunctionManagerSlot = 245; constexpr uintptr_t loadFunctionManager = 0x10b122d4; // header, getter/setter shapes agree, BDS confirmed
constexpr int levelCleanupQueueEntityRemovalSlot = 246; constexpr uintptr_t levelCleanupQueueEntityRemoval = 0x10b122d8; // header, getter/setter shapes agree, BDS confirmed
constexpr int registerTemporaryPointerSlot = 247; constexpr uintptr_t registerTemporaryPointer = 0x10b123e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int unregisterTemporaryPointerSlot = 248; constexpr uintptr_t unregisterTemporaryPointer = 0x10b123e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTempEPtrManagerSlot = 249; constexpr uintptr_t getTempEPtrManager = 0x10b123f0; // header, getter/setter shapes agree
constexpr int destroyBlockSlot = 250; constexpr uintptr_t destroyBlock = 0x10b15ec8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelBlockDestroyerSlot = 251; constexpr uintptr_t getLevelBlockDestroyer = 0x10b160a0; // header, getter/setter shapes agree
constexpr int upgradeStorageVersionSlot = 252; constexpr uintptr_t upgradeStorageVersion = 0x10b16f04; // header, getter/setter shapes agree, BDS confirmed
constexpr int suspendAndSaveSlot = 253; constexpr uintptr_t suspendAndSave = 0x10b17044; // header, getter/setter shapes agree, BDS confirmed
constexpr int addParticleSlot = 254; constexpr uintptr_t addParticle = 0x10b17054; // header, getter/setter shapes agree, BDS confirmed
constexpr int addParticleEffectSlot = 255; constexpr uintptr_t addParticleEffect = 0x10b1705c; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTerrainParticleEffectSlot = 256; constexpr uintptr_t addTerrainParticleEffect = 0x10b17064; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTerrainSlideEffectSlot = 257; constexpr uintptr_t addTerrainSlideEffect = 0x10b1706c; // header, getter/setter shapes agree, BDS confirmed
constexpr int addBreakingItemParticleEffectSlot = 258; constexpr uintptr_t addBreakingItemParticleEffect = 0x10b17074; // header, getter/setter shapes agree, BDS confirmed
constexpr int addBiomeTintedParticleEffectSlot = 259; constexpr uintptr_t addBiomeTintedParticleEffect = 0x10b1707c; // header, getter/setter shapes agree
constexpr int getNewUniqueIDSlot = 260; constexpr uintptr_t getNewUniqueID = 0x10b172a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNextRuntimeIDSlot = 261; constexpr uintptr_t getNextRuntimeID = 0x10b172ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickingOffsetsSlot = 262; constexpr uintptr_t getTickingOffsets = 0x10b195b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientTickingOffsetsSlot = 263; constexpr uintptr_t getClientTickingOffsets = 0x10b195c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSortedPositionsFromClientOffsetsSlot = 264; constexpr uintptr_t getSortedPositionsFromClientOffsets = 0x10b195c8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getChunkTickOffsetManagerSlot = 265; constexpr uintptr_t getChunkTickOffsetManager = 0x10b172b4; // header, getter/setter shapes agree
constexpr int isExportingSlot = 266; constexpr uintptr_t isExporting = 0x10b1731c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setIsExportingSlot = 267; constexpr uintptr_t setIsExporting = 0x10b17324; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSavedDataSlot = 268; constexpr uintptr_t getSavedData = 0x10b1732c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedDataSlot = 269; constexpr uintptr_t getMapSavedData = 0x10b178a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedData_2Slot = 270; constexpr uintptr_t getMapSavedData_2 = 0x10b17a74; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedData_3Slot = 271; constexpr uintptr_t getMapSavedData_3 = 0x10b17aa8; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestMapInfoSlot = 272; constexpr uintptr_t requestMapInfo = 0x10b17adc; // header, getter/setter shapes agree, BDS confirmed
constexpr int expandMapByIDSlot = 273; constexpr uintptr_t expandMapByID = 0x10b18144; // header, getter/setter shapes agree, BDS confirmed
constexpr int copyAndLockMapSlot = 274; constexpr uintptr_t copyAndLockMap = 0x10b17ee4; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMapSavedDataSlot = 275; constexpr uintptr_t createMapSavedData = 0x10b17b18; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMapSavedData_2Slot = 276; constexpr uintptr_t createMapSavedData_2 = 0x10b17d04; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScreenshotsFolderSlot = 277; constexpr uintptr_t getScreenshotsFolder = 0x10b1734c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelIdSlot = 278; constexpr uintptr_t getLevelId = 0x10b1739c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLevelIdSlot = 279; constexpr uintptr_t setLevelId = 0x10b173cc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSyncTasksGroupSlot = 280; constexpr uintptr_t getSyncTasksGroup = 0x10b19660; // header, getter/setter shapes agree, BDS confirmed
constexpr int getIOTasksGroupSlot = 281; constexpr uintptr_t getIOTasksGroup = 0x10b19668; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientResourcePackManagerSlot = 282; constexpr uintptr_t getClientResourcePackManager = 0xa33bad0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerResourcePackManagerSlot = 283; constexpr uintptr_t getServerResourcePackManager = 0x10b174fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTradeTablesSlot = 284; constexpr uintptr_t getTradeTables = 0x10b19658; // header, getter/setter shapes agree, BDS confirmed
constexpr int decrementTagCacheSlot = 285; constexpr uintptr_t decrementTagCache = 0x10b17504; // header, getter/setter shapes agree, BDS confirmed
constexpr int incrementTagCacheSlot = 286; constexpr uintptr_t incrementTagCache = 0x10b17508; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTagCacheManagerSlot = 287; constexpr uintptr_t getTagCacheManager = 0x10b1750c; // header, getter/setter shapes agree
constexpr int isEduSlot = 288; constexpr uintptr_t isEdu = 0x10b173d4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFactorySlot = 289; constexpr uintptr_t getActorFactory = 0x10b173f8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFactory_2Slot = 290; constexpr uintptr_t getActorFactory_2 = 0x10b17400; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorInfoRegistrySlot = 291; constexpr uintptr_t getActorInfoRegistry = 0x10b17408; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityRegistrySlot = 292; constexpr uintptr_t getEntityRegistry = 0x10b05aa4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityRegistry_2Slot = 293; constexpr uintptr_t getEntityRegistry_2 = 0x10b17410; // header, getter/setter shapes agree, BDS confirmed
constexpr int getContainerRegistryAccessSlot = 294; constexpr uintptr_t getContainerRegistryAccess = 0x10b175d0; // header, getter/setter shapes agree
constexpr int getContainerRegistryTrackerSlot = 295; constexpr uintptr_t getContainerRegistryTracker = 0x10b17614; // header, getter/setter shapes agree
constexpr int getDynamicContainerSerializationSlot = 296; constexpr uintptr_t getDynamicContainerSerialization = 0x10b17658; // header, getter/setter shapes agree
constexpr int getEntitySystemsSlot = 297; constexpr uintptr_t getEntitySystems = 0x10b126e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEntitySlot = 298; constexpr uintptr_t getLevelEntity = 0x10b195d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEntity_2Slot = 299; constexpr uintptr_t getLevelEntity_2 = 0x10b19614; // header, getter/setter shapes agree
constexpr int tryGetVolumeEntityManagerServerSlot = 300; constexpr uintptr_t tryGetVolumeEntityManagerServer = 0x10b19670; // header, getter/setter shapes agree
constexpr int runCommandSlot = 301; constexpr uintptr_t runCommand = 0x10b174ec; // header, getter/setter shapes agree, BDS confirmed
constexpr int runCommand_2Slot = 302; constexpr uintptr_t runCommand_2 = 0x10b174f0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCapabilitiesSlot = 303; constexpr uintptr_t getCapabilities = 0x10b18b78; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTagRegistrySlot = 304; constexpr uintptr_t getTagRegistry = 0x10b18b70; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerMovementSettingsSlot = 305; constexpr uintptr_t getPlayerMovementSettings = 0x10b18b80; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlayerMovementSettingsSlot = 306; constexpr uintptr_t setPlayerMovementSettings = 0x10b18b88; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerMovementSettingsManagerSlot = 307; constexpr uintptr_t getPlayerMovementSettingsManager = 0x10b1901c; // header, getter/setter shapes agree
constexpr int getPlayerMovementSettingsManager_2Slot = 308; constexpr uintptr_t getPlayerMovementSettingsManager_2 = 0x10b19084; // header, getter/setter shapes agree
constexpr int canUseSkinSlot = 309; constexpr uintptr_t canUseSkin = 0xa33d06c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTrustedSkinHelperSlot = 310; constexpr uintptr_t getTrustedSkinHelper = 0xa33d074; // header, getter/setter shapes agree
constexpr int getPositionTrackerDBClientSlot = 311; constexpr uintptr_t getPositionTrackerDBClient = 0x10b18b90; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPositionTrackerDBServerSlot = 312; constexpr uintptr_t getPositionTrackerDBServer = 0x10b1967c; // header, getter/setter shapes agree, BDS confirmed
constexpr int flushRunTimeLightingSlot = 313; constexpr uintptr_t flushRunTimeLighting = 0x10b18b98; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkLighterSlot = 314; constexpr uintptr_t getSubChunkLighter = 0xa33d53c; // header, getter/setter shapes agree
constexpr int loadBlockDefinitionGroupSlot = 315; constexpr uintptr_t loadBlockDefinitionGroup = 0x10b18c7c; // header, getter/setter shapes agree, BDS confirmed
constexpr int initializeBlockDefinitionGroupSlot = 316; constexpr uintptr_t initializeBlockDefinitionGroup = 0x10b18e4c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUnknownBlockTypeRegistrySlot = 317; constexpr uintptr_t getUnknownBlockTypeRegistry = 0x10b18e60; // header, getter/setter shapes agree, BDS confirmed
constexpr int isClientSideSlot = 318; constexpr uintptr_t isClientSide = 0x10b16308; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubClientIdSlot = 319; constexpr uintptr_t getSubClientId = 0x10b16310; // header, getter/setter shapes agree
constexpr int getPlayerListSlot = 320; constexpr uintptr_t getPlayerList = 0x10b16318; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerXUIDSlot = 321; constexpr uintptr_t getPlayerXUID = 0x10b16320; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerPlatformOnlineIdSlot = 322; constexpr uintptr_t getPlayerPlatformOnlineId = 0x10b16328; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerListManagerSlot = 323; constexpr uintptr_t getPlayerListManager = 0x10b16330; // header, getter/setter shapes agree
constexpr int getPlayerListManager_2Slot = 324; constexpr uintptr_t getPlayerListManager_2 = 0x10b16398; // header, getter/setter shapes agree
constexpr int getActiveUsersSlot = 325; constexpr uintptr_t getActiveUsers = 0x10b16400; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRuntimeActorListSlot = 326; constexpr uintptr_t getRuntimeActorList = 0x10b16414; // header, getter/setter shapes agree, BDS confirmed
constexpr int notifySubChunkRequestManagerSlot = 327; constexpr uintptr_t notifySubChunkRequestManager = 0xa33c1b0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkRequestManagerSlot = 328; constexpr uintptr_t getSubChunkRequestManager = 0xa33c1bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPacketSenderSlot = 329; constexpr uintptr_t getPacketSender = 0x10b1641c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNetEventCallbackSlot = 330; constexpr uintptr_t getNetEventCallback = 0x10b1644c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setNetEventCallbackSlot = 331; constexpr uintptr_t setNetEventCallback = 0x10b16490; // header, getter/setter shapes agree, BDS confirmed
constexpr int getILevelRandomSlot = 332; constexpr uintptr_t getILevelRandom = 0x10b16adc; // header, getter/setter shapes agree
constexpr int getIRandomSlot = 333; constexpr uintptr_t getIRandom = 0x10b16b14; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRandomSlot = 334; constexpr uintptr_t getRandom = 0x10b16b24; // header, getter/setter shapes agree, BDS confirmed
constexpr int getThreadRandomSlot = 335; constexpr uintptr_t getThreadRandom = 0x10b16b34; // header, getter/setter shapes agree, BDS confirmed
constexpr int getHitResultSlot = 336; constexpr uintptr_t getHitResult = 0x10b16b44; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLiquidHitResultSlot = 337; constexpr uintptr_t getLiquidHitResult = 0x10b16b4c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getHitResultWrapperSlot = 338; constexpr uintptr_t getHitResultWrapper = 0x10b16b54; // header, getter/setter shapes agree
constexpr int getImmersiveReaderStringSlot = 339; constexpr uintptr_t getImmersiveReaderString = 0x10b16bbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int setImmersiveReaderStringSlot = 340; constexpr uintptr_t setImmersiveReaderString = 0x10b16bc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAdventureSettingsSlot = 341; constexpr uintptr_t getAdventureSettings = 0x10b16bcc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAdventureSettings_2Slot = 342; constexpr uintptr_t getAdventureSettings_2 = 0x10b16be8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameRulesSlot = 343; constexpr uintptr_t getGameRules = 0x10b16c04; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameRules_2Slot = 344; constexpr uintptr_t getGameRules_2 = 0x10b16c20; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasStartWithMapEnabledSlot = 345; constexpr uintptr_t hasStartWithMapEnabled = 0x10b16cd8; // header, getter/setter shapes agree, BDS confirmed
constexpr int isEditorWorldSlot = 346; constexpr uintptr_t isEditorWorld = 0x10b16c3c; // header, getter/setter shapes agree, BDS confirmed
constexpr int isEditorTestWorldSlot = 347; constexpr uintptr_t isEditorTestWorld = 0x10b16c44; // header, getter/setter shapes agree
constexpr int getAllowAnonymousBlockDropsInEditorWorldsSlot = 348; constexpr uintptr_t getAllowAnonymousBlockDropsInEditorWorlds = 0x10b16c4c; // header, getter/setter shapes agree
constexpr int isHardcoreSlot = 349; constexpr uintptr_t isHardcore = 0x10b16c68; // header, getter/setter shapes agree
constexpr int getDefaultAbilitiesSlot = 350; constexpr uintptr_t getDefaultAbilities = 0x10b16c84; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultPermissionsSlot = 351; constexpr uintptr_t getDefaultPermissions = 0x10b16ca0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultPermissions_2Slot = 352; constexpr uintptr_t getDefaultPermissions_2 = 0x10b16cbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTearingDownSlot = 353; constexpr uintptr_t getTearingDown = 0x10b16cf4; // header, getter/setter shapes agree, BDS confirmed
constexpr int takePictureSlot = 354; constexpr uintptr_t takePicture = 0x10b16d5c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelSoundManagerSlot = 355; constexpr uintptr_t getLevelSoundManager = 0x10b16ea4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSoundPlayerSlot = 356; constexpr uintptr_t getSoundPlayer = 0x10b16eac; // header, getter/setter shapes agree, BDS confirmed
constexpr int setSimPausedSlot = 357; constexpr uintptr_t setSimPaused = 0x10b19688; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSimPausedSlot = 358; constexpr uintptr_t getSimPaused = 0x10b19690; // header, getter/setter shapes agree, BDS confirmed
constexpr int setFinishedInitializingSlot = 359; constexpr uintptr_t setFinishedInitializing = 0x10b16cfc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLootTablesSlot = 360; constexpr uintptr_t getLootTables = 0x10b16d4c; // header, getter/setter shapes agree, BDS confirmed
}

namespace ServerLevel {
constexpr uintptr_t vtable = 0x13c7b178;
constexpr int dtor_ILevelSlot = 0; constexpr uintptr_t dtor_ILevel = 0xf49b1fc; // header, getter/setter shapes agree
constexpr int dtor_ILevel_deletingSlot = 1; constexpr uintptr_t dtor_ILevel_deleting = 0xf49bb80; // header, getter/setter shapes agree
constexpr int initializeSlot = 2; constexpr uintptr_t initialize = 0xf49bbf4; // header, getter/setter shapes agree, BDS confirmed
constexpr int startLeaveGameSlot = 3; constexpr uintptr_t startLeaveGame = 0x10b0cdc8; // header, getter/setter shapes agree, BDS confirmed
constexpr int isLeaveGameDoneSlot = 4; constexpr uintptr_t isLeaveGameDone = 0x10b0d6fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int isDimensionTypeActiveSlot = 5; constexpr uintptr_t isDimensionTypeActive = 0x10b0df1c; // header, getter/setter shapes agree
constexpr int getOrCreateDimensionSlot = 6; constexpr uintptr_t getOrCreateDimension = 0x10b0dfbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionSlot = 7; constexpr uintptr_t getDimension = 0x10b0dfcc; // header, getter/setter shapes agree, BDS confirmed
constexpr int resolvePlayerSpawnDimensionSlot = 8; constexpr uintptr_t resolvePlayerSpawnDimension = 0x10b0dfdc; // header, getter/setter shapes agree
constexpr int forEachDimensionSlot = 9; constexpr uintptr_t forEachDimension = 0x10b0e0b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachDimension_2Slot = 10; constexpr uintptr_t forEachDimension_2 = 0x10b0e1dc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManagerSlot = 11; constexpr uintptr_t getDimensionManager = 0x10b0a3bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManager_2Slot = 12; constexpr uintptr_t getDimensionManager_2 = 0x10b0dfb0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionManagerNonOwnerSlot = 13; constexpr uintptr_t getDimensionManagerNonOwner = 0x10b18f48; // header, getter/setter shapes agree
constexpr int getDimensionManagerNonOwner_2Slot = 14; constexpr uintptr_t getDimensionManagerNonOwner_2 = 0x10b18fb0; // header, getter/setter shapes agree
constexpr int getChunkTickRangeSlot = 15; constexpr uintptr_t getChunkTickRange = 0x10b0e300; // header, getter/setter shapes agree, BDS confirmed
constexpr int getChunkTickRangeManagerSlot = 16; constexpr uintptr_t getChunkTickRangeManager = 0x10b0e31c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPortalForcerSlot = 17; constexpr uintptr_t getPortalForcer = 0x10b0e324; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestPlayerChangeDimensionSlot = 18; constexpr uintptr_t requestPlayerChangeDimension = 0x10b0e32c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerDimensionTransferManagerSlot = 19; constexpr uintptr_t getPlayerDimensionTransferManager = 0x10b0e334; // header, getter/setter shapes agree
constexpr int entityChangeDimensionSlot = 20; constexpr uintptr_t entityChangeDimension = 0x10b0e3a8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorDimensionTransferManagerSlot = 21; constexpr uintptr_t getActorDimensionTransferManager = 0x10b0e3b0; // header, getter/setter shapes agree
constexpr int getSpawnerSlot = 22; constexpr uintptr_t getSpawner = 0x10b16108; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBossEventSubscriptionManagerSlot = 23; constexpr uintptr_t getBossEventSubscriptionManager = 0x10b16110; // header, getter/setter shapes agree, BDS confirmed
constexpr int getProjectileFactorySlot = 24; constexpr uintptr_t getProjectileFactory = 0x10b16170; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityDefinitionsSlot = 25; constexpr uintptr_t getEntityDefinitions = 0x10b16178; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorAnimationGroupSlot = 26; constexpr uintptr_t getActorAnimationGroup = 0x10b161b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorAnimationControllerGroupSlot = 27; constexpr uintptr_t getActorAnimationControllerGroup = 0x10b16214; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockDefinitionsSlot = 28; constexpr uintptr_t getBlockDefinitions = 0x10b16188; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorPropertyGroupSlot = 29; constexpr uintptr_t getActorPropertyGroup = 0x10b16190; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresetsSlot = 30; constexpr uintptr_t getCameraPresets = 0x10b16198; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresets_2Slot = 31; constexpr uintptr_t getCameraPresets_2 = 0x10b161a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCameraPresetSlot = 32; constexpr uintptr_t getCameraPreset = 0x10b161a8; // header, getter/setter shapes agree
constexpr int getDisablePlayerInteractionsSlot = 33; constexpr uintptr_t getDisablePlayerInteractions = 0x10b1626c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDisablePlayerInteractionsSlot = 34; constexpr uintptr_t setDisablePlayerInteractions = 0x10b16274; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAutomationBehaviorTreeGroupSlot = 35; constexpr uintptr_t getAutomationBehaviorTreeGroup = 0x10b1627c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBehaviorFactorySlot = 36; constexpr uintptr_t getBehaviorFactory = 0x10b16284; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDifficultySlot = 37; constexpr uintptr_t getDifficulty = 0x10b170e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getInternalComponentRegistrySlot = 38; constexpr uintptr_t getInternalComponentRegistry = 0x10b15364; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionConversionDataSlot = 39; constexpr uintptr_t getDimensionConversionData = 0x10b0e418; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSpecialMultiplierSlot = 40; constexpr uintptr_t getSpecialMultiplier = 0x10b17160; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasCommandsEnabledSlot = 41; constexpr uintptr_t hasCommandsEnabled = 0x10b170fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int useMsaGamertagsOnlySlot = 42; constexpr uintptr_t useMsaGamertagsOnly = 0x10b17118; // header, getter/setter shapes agree, BDS confirmed
constexpr int setMsaGamertagsOnlySlot = 43; constexpr uintptr_t setMsaGamertagsOnly = 0x10b17134; // header, getter/setter shapes agree, BDS confirmed
constexpr int addEntitySlot = 44; constexpr uintptr_t addEntity = 0x10b1157c; // header, getter/setter shapes agree, BDS confirmed
constexpr int addGlobalEntitySlot = 45; constexpr uintptr_t addGlobalEntity = 0x10b11310; // header, getter/setter shapes agree, BDS confirmed
constexpr int addAutonomousEntitySlot = 46; constexpr uintptr_t addAutonomousEntity = 0x10b114c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int addUserSlot = 47; constexpr uintptr_t addUser = 0x10b11bbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int addDisplayEntitySlot = 48; constexpr uintptr_t addDisplayEntity = 0x10b11c40; // header, getter/setter shapes agree, BDS confirmed
constexpr int putEntitySlot = 49; constexpr uintptr_t putEntity = 0x10b117ec; // header, getter/setter shapes agree
constexpr int putEntity_2Slot = 50; constexpr uintptr_t putEntity_2 = 0x10b11aec; // header, getter/setter shapes agree
constexpr int removeDisplayEntitySlot = 51; constexpr uintptr_t removeDisplayEntity = 0x10b11c48; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDisplayActorManagerSlot = 52; constexpr uintptr_t getDisplayActorManager = 0x10b11c4c; // header, getter/setter shapes agree
constexpr int suspendPlayerSlot = 53; constexpr uintptr_t suspendPlayer = 0x10b11c58; // header, getter/setter shapes agree, BDS confirmed
constexpr int resumePlayerSlot = 54; constexpr uintptr_t resumePlayer = 0x10b11c64; // header, getter/setter shapes agree, BDS confirmed
constexpr int isPlayerSuspendedSlot = 55; constexpr uintptr_t isPlayerSuspended = 0x10b11c70; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameplayUserManagerSlot = 56; constexpr uintptr_t getGameplayUserManager = 0x10b11dc0; // header, getter/setter shapes agree
constexpr int getGameplayUserManager_2Slot = 57; constexpr uintptr_t getGameplayUserManager_2 = 0x10b11e28; // header, getter/setter shapes agree
constexpr int getPlayerLocationReceiverSlot = 58; constexpr uintptr_t getPlayerLocationReceiver = 0x10b11e90; // header, getter/setter shapes agree
constexpr int removeActorAndTakeEntitySlot = 59; constexpr uintptr_t removeActorAndTakeEntity = 0x10b11ef0; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeActorFromWorldAndTakeEntitySlot = 60; constexpr uintptr_t removeActorFromWorldAndTakeEntity = 0x10b11fac; // header, getter/setter shapes agree, BDS confirmed
constexpr int takeEntitySlot = 61; constexpr uintptr_t takeEntity = 0x10b12068; // header, getter/setter shapes agree, BDS confirmed
constexpr int fetchStrictEntitySlot = 62; constexpr uintptr_t fetchStrictEntity = 0x10b11d48; // header, getter/setter shapes agree, BDS confirmed
constexpr int fetchEntitySlot = 63; constexpr uintptr_t fetchEntity = 0x10b11d50; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFetcherSlot = 64; constexpr uintptr_t getActorFetcher = 0x10b11d58; // header, getter/setter shapes agree
constexpr int getRuntimeEntitySlot = 65; constexpr uintptr_t getRuntimeEntity = 0x10b12134; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorRuntimeIDManagerSlot = 66; constexpr uintptr_t getActorRuntimeIDManager = 0x10b12458; // header, getter/setter shapes agree
constexpr int getActorRuntimeIDManager_2Slot = 67; constexpr uintptr_t getActorRuntimeIDManager_2 = 0x10b124c0; // header, getter/setter shapes agree
constexpr int getMobSlot = 68; constexpr uintptr_t getMob = 0x10b12528; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerSlot = 69; constexpr uintptr_t getPlayer = 0x10b14fa8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayer_2Slot = 70; constexpr uintptr_t getPlayer_2 = 0x10b14fb0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerByXuidSlot = 71; constexpr uintptr_t getPlayerByXuid = 0x10b14fb8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayer_3Slot = 72; constexpr uintptr_t getPlayer_3 = 0x10b150a8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformPlayerSlot = 73; constexpr uintptr_t getPlatformPlayer = 0x10b150b0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerFromServerIdSlot = 74; constexpr uintptr_t getPlayerFromServerId = 0x10b150b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRuntimePlayerSlot = 75; constexpr uintptr_t getRuntimePlayer = 0x10b150c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNumRemotePlayersSlot = 76; constexpr uintptr_t getNumRemotePlayers = 0x10b14fc0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPrimaryLocalPlayerSlot = 77; constexpr uintptr_t getPrimaryLocalPlayer = 0x10b15100; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEventingSlot = 78; constexpr uintptr_t getEventing = 0x10b15108; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerColorSlot = 79; constexpr uintptr_t getPlayerColor = 0x10b1537c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCurrentTickSlot = 80; constexpr uintptr_t getCurrentTick = 0x10b17518; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCurrentServerTickSlot = 81; constexpr uintptr_t getCurrentServerTick = 0x10b17534; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickDeltaTimeManagerSlot = 82; constexpr uintptr_t getTickDeltaTimeManager = 0x10b17558; // header, getter/setter shapes agree
constexpr int getShapeRegistrySlot = 83; constexpr uintptr_t getShapeRegistry = 0x10b1784c; // header, getter/setter shapes agree
constexpr int getMutableShapeRegistrySlot = 84; constexpr uintptr_t getMutableShapeRegistry = 0x10b17878; // header, getter/setter shapes agree
constexpr int getBiomeRegistrySlot = 85; constexpr uintptr_t getBiomeRegistry = 0x10b15110; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeRegistry_2Slot = 86; constexpr uintptr_t getBiomeRegistry_2 = 0x10b15120; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockPaletteSlot = 87; constexpr uintptr_t getBlockPalette = 0x10b15130; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockPalette_2Slot = 88; constexpr uintptr_t getBlockPalette_2 = 0x10b15140; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureRegistrySlot = 89; constexpr uintptr_t getFeatureRegistry = 0x10b15150; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureRegistry_2Slot = 90; constexpr uintptr_t getFeatureRegistry_2 = 0x10b0a4a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureTypeFactorySlot = 91; constexpr uintptr_t getFeatureTypeFactory = 0x10b15168; // header, getter/setter shapes agree, BDS confirmed
constexpr int getFeatureTypeFactory_2Slot = 92; constexpr uintptr_t getFeatureTypeFactory_2 = 0x10b15178; // header, getter/setter shapes agree, BDS confirmed
constexpr int getJigsawStructureRegistrySlot = 93; constexpr uintptr_t getJigsawStructureRegistry = 0x10b15188; // header, getter/setter shapes agree, BDS confirmed
constexpr int getJigsawStructureRegistry_2Slot = 94; constexpr uintptr_t getJigsawStructureRegistry_2 = 0x10b05a9c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getStructureSpawnRegistrySlot = 95; constexpr uintptr_t getStructureSpawnRegistry = 0x10b151a0; // header, getter/setter shapes agree
constexpr int getStructureSpawnRegistry_2Slot = 96; constexpr uintptr_t getStructureSpawnRegistry_2 = 0x10b151b0; // header, getter/setter shapes agree
constexpr int getStructureManagerSlot = 97; constexpr uintptr_t getStructureManager = 0x10b151c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getStructureManager_2Slot = 98; constexpr uintptr_t getStructureManager_2 = 0x10b0a444; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeComponentFactorySlot = 99; constexpr uintptr_t getBiomeComponentFactory = 0x10b152a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeComponentFactory_2Slot = 100; constexpr uintptr_t getBiomeComponentFactory_2 = 0x10b152b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSurfaceBuilderRegistrySlot = 101; constexpr uintptr_t getSurfaceBuilderRegistry = 0x10b152c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSurfaceBuilderRegistry_2Slot = 102; constexpr uintptr_t getSurfaceBuilderRegistry_2 = 0x10b152d4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeManagerSlot = 103; constexpr uintptr_t getBiomeManager = 0x10b152e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBiomeManager_2Slot = 104; constexpr uintptr_t getBiomeManager_2 = 0x10b15304; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionFactorySlot = 105; constexpr uintptr_t getDimensionFactory = 0x10b15324; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDimensionFactory_2Slot = 106; constexpr uintptr_t getDimensionFactory_2 = 0x10b1533c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLightTextureImageBuilderFactorySlot = 107; constexpr uintptr_t getLightTextureImageBuilderFactory = 0x10b15354; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLightTextureImageBuilderFactory_2Slot = 108; constexpr uintptr_t getLightTextureImageBuilderFactory_2 = 0x10b1535c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldRegistriesProviderSlot = 109; constexpr uintptr_t getWorldRegistriesProvider = 0x10b1536c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldRegistriesProvider_2Slot = 110; constexpr uintptr_t getWorldRegistriesProvider_2 = 0x10b15374; // header, getter/setter shapes agree, BDS confirmed
constexpr int getWorldClockRegistrySlot = 111; constexpr uintptr_t getWorldClockRegistry = 0x10b13580; // header, getter/setter shapes agree
constexpr int getWorldClockRegistry_2Slot = 112; constexpr uintptr_t getWorldClockRegistry_2 = 0x10b133b4; // header, getter/setter shapes agree
constexpr int addListenerSlot = 113; constexpr uintptr_t addListener = 0x10b12530; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeListenerSlot = 114; constexpr uintptr_t removeListener = 0x10b12634; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickEntitiesSlot = 115; constexpr uintptr_t tickEntities = 0x10b126d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickEntitySystemsSlot = 116; constexpr uintptr_t tickEntitySystems = 0x10b126d8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPauseManagerSlot = 117; constexpr uintptr_t getPauseManager = 0x10b1628c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPauseManager_2Slot = 118; constexpr uintptr_t getPauseManager_2 = 0x10b162b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int onPlayerDeathSlot = 119; constexpr uintptr_t onPlayerDeath = 0x10b0eb1c; // header, getter/setter shapes agree, BDS confirmed
constexpr int tickSlot = 120; constexpr uintptr_t tick = 0x10b0eb60; // header, getter/setter shapes agree, BDS confirmed
constexpr int explodeSlot = 121; constexpr uintptr_t explode = 0x10b126e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int explode_2Slot = 122; constexpr uintptr_t explode_2 = 0x10b1280c; // header, getter/setter shapes agree, BDS confirmed
constexpr int spawnParticleEffectSlot = 123; constexpr uintptr_t spawnParticleEffect = 0x10b1284c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerParticleManagerSlot = 124; constexpr uintptr_t getServerParticleManager = 0x10b1289c; // header, getter/setter shapes agree
constexpr int denyEffectSlot = 125; constexpr uintptr_t denyEffect = 0x10b12904; // header, getter/setter shapes agree, BDS confirmed
constexpr int potionSplashSlot = 126; constexpr uintptr_t potionSplash = 0x10b12a24; // header, getter/setter shapes agree, BDS confirmed
constexpr int extinguishFireSlot = 127; constexpr uintptr_t extinguishFire = 0x10b12b0c; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPathSlot = 128; constexpr uintptr_t findPath = 0x10b100b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPath_2Slot = 129; constexpr uintptr_t findPath_2 = 0x10b10190; // header, getter/setter shapes agree, BDS confirmed
constexpr int updateSleepingPlayerListSlot = 130; constexpr uintptr_t updateSleepingPlayerList = 0x10b0eaf8; // header, getter/setter shapes agree, BDS confirmed
constexpr int setSleepStatusSlot = 131; constexpr uintptr_t setSleepStatus = 0x10b0eaa0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSleepStatusSlot = 132; constexpr uintptr_t getSleepStatus = 0x10b0eacc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTimeSlot = 133; constexpr uintptr_t getTime = 0x10b1343c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setTimeSlot = 134; constexpr uintptr_t setTime = 0x10b13278; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSeedSlot = 135; constexpr uintptr_t getSeed = 0x10b133e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelSeed64Slot = 136; constexpr uintptr_t getLevelSeed64 = 0x10b13408; // header, getter/setter shapes agree
constexpr int getSharedSpawnPosSlot = 137; constexpr uintptr_t getSharedSpawnPos = 0x10b135b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDefaultSpawnSlot = 138; constexpr uintptr_t setDefaultSpawn = 0x10b135d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultSpawnSlot = 139; constexpr uintptr_t getDefaultSpawn = 0x10b135fc; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDefaultGameTypeSlot = 140; constexpr uintptr_t setDefaultGameType = 0x10b13618; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultGameTypeSlot = 141; constexpr uintptr_t getDefaultGameType = 0x10b13684; // header, getter/setter shapes agree, BDS confirmed
constexpr int setDifficultySlot = 142; constexpr uintptr_t setDifficulty = 0x10b12dc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMessengerFactorySlot = 143; constexpr uintptr_t createMessengerFactory = 0xf49eaac; // header, getter/setter shapes agree
constexpr int setMultiplayerGameIntentSlot = 144; constexpr uintptr_t setMultiplayerGameIntent = 0x10b12e34; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMultiplayerGameIntentSlot = 145; constexpr uintptr_t getMultiplayerGameIntent = 0x10b12e60; // header, getter/setter shapes agree, BDS confirmed
constexpr int setMultiplayerGameSlot = 146; constexpr uintptr_t setMultiplayerGame = 0x10b12e7c; // header, getter/setter shapes agree, BDS confirmed
constexpr int isMultiplayerGameSlot = 147; constexpr uintptr_t isMultiplayerGame = 0x10b12ea8; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLANBroadcastIntentSlot = 148; constexpr uintptr_t setLANBroadcastIntent = 0x10b12ec4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLANBroadcastIntentSlot = 149; constexpr uintptr_t getLANBroadcastIntent = 0x10b12ef0; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLANBroadcastSlot = 150; constexpr uintptr_t setLANBroadcast = 0x10b12f0c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLANBroadcastSlot = 151; constexpr uintptr_t getLANBroadcast = 0x10b12f38; // header, getter/setter shapes agree, BDS confirmed
constexpr int setXBLBroadcastIntentSlot = 152; constexpr uintptr_t setXBLBroadcastIntent = 0x10b12f54; // header, getter/setter shapes agree, BDS confirmed
constexpr int getXBLBroadcastIntentSlot = 153; constexpr uintptr_t getXBLBroadcastIntent = 0x10b12f80; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasXBLBroadcastIntentSlot = 154; constexpr uintptr_t hasXBLBroadcastIntent = 0x10b12f9c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setXBLBroadcastModeSlot = 155; constexpr uintptr_t setXBLBroadcastMode = 0x10b12fc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getXBLBroadcastModeSlot = 156; constexpr uintptr_t getXBLBroadcastMode = 0x10b12ff0; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasXBLBroadcastSlot = 157; constexpr uintptr_t hasXBLBroadcast = 0x10b1300c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlatformBroadcastIntentSlot = 158; constexpr uintptr_t setPlatformBroadcastIntent = 0x10b13034; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformBroadcastIntentSlot = 159; constexpr uintptr_t getPlatformBroadcastIntent = 0x10b13060; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasPlatformBroadcastIntentSlot = 160; constexpr uintptr_t hasPlatformBroadcastIntent = 0x10b1307c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlatformBroadcastModeSlot = 161; constexpr uintptr_t setPlatformBroadcastMode = 0x10b130a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlatformBroadcastModeSlot = 162; constexpr uintptr_t getPlatformBroadcastMode = 0x10b130d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasPlatformBroadcastSlot = 163; constexpr uintptr_t hasPlatformBroadcast = 0x10b130ec; // header, getter/setter shapes agree, BDS confirmed
constexpr int setHasLockedBehaviorPackSlot = 164; constexpr uintptr_t setHasLockedBehaviorPack = 0x10b13114; // header, getter/setter shapes agree, BDS confirmed
constexpr int setHasLockedResourcePackSlot = 165; constexpr uintptr_t setHasLockedResourcePack = 0x10b13140; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerPlayerSleepManagerSlot = 166; constexpr uintptr_t getServerPlayerSleepManager = 0xf49e4d4; // header, getter/setter shapes agree
constexpr int getServerPlayerSleepManager_2Slot = 167; constexpr uintptr_t getServerPlayerSleepManager_2 = 0xf49e534; // header, getter/setter shapes agree
constexpr int setCommandsEnabledSlot = 168; constexpr uintptr_t setCommandsEnabled = 0xf49e594; // header, getter/setter shapes agree, BDS confirmed
constexpr int setWorldTemplateOptionsUnlockedSlot = 169; constexpr uintptr_t setWorldTemplateOptionsUnlocked = 0xf49e63c; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasLevelStorageSlot = 170; constexpr uintptr_t hasLevelStorage = 0x10b1439c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelStorageSlot = 171; constexpr uintptr_t getLevelStorage = 0x10b143ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelStorage_2Slot = 172; constexpr uintptr_t getLevelStorage_2 = 0x10b144b4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelDataSlot = 173; constexpr uintptr_t getLevelData = 0x10b145bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelData_2Slot = 174; constexpr uintptr_t getLevelData_2 = 0x10b14604; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPhotoStorageSlot = 175; constexpr uintptr_t getPhotoStorage = 0x10b1464c; // header, getter/setter shapes agree, BDS confirmed
constexpr int createPhotoStorageSlot = 176; constexpr uintptr_t createPhotoStorage = 0x10b18758; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPhotoManagerSlot = 177; constexpr uintptr_t getPhotoManager = 0x10b14654; // header, getter/setter shapes agree
constexpr int getPhotoManager_2Slot = 178; constexpr uintptr_t getPhotoManager_2 = 0x10b146bc; // header, getter/setter shapes agree
constexpr int getEducationSettingsManagerSlot = 179; constexpr uintptr_t getEducationSettingsManager = 0x10b16f3c; // header, getter/setter shapes agree
constexpr int getEducationSettingsManager_2Slot = 180; constexpr uintptr_t getEducationSettingsManager_2 = 0x10b16fa4; // header, getter/setter shapes agree
constexpr int saveSlot = 181; constexpr uintptr_t save = 0x10b1700c; // header, getter/setter shapes agree, BDS confirmed
constexpr int saveLevelDataSlot = 182; constexpr uintptr_t saveLevelData = 0x10b1472c; // header, getter/setter shapes agree, BDS confirmed
constexpr int saveGameDataSlot = 183; constexpr uintptr_t saveGameData = 0x10b14f18; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestTimedStorageDefermentSlot = 184; constexpr uintptr_t requestTimedStorageDeferment = 0x10b14f50; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickingAreasMgrSlot = 185; constexpr uintptr_t getTickingAreasMgr = 0x10b14f64; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTickingAreaListSlot = 186; constexpr uintptr_t addTickingAreaList = 0x10b14f6c; // header, getter/setter shapes agree, BDS confirmed
constexpr int sendServerLegacyParticleSlot = 187; constexpr uintptr_t sendServerLegacyParticle = 0x10b11308; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSoundSlot = 188; constexpr uintptr_t playSound = 0x10b10858; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_2Slot = 189; constexpr uintptr_t playSound_2 = 0x10b10934; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_3Slot = 190; constexpr uintptr_t playSound_3 = 0x10b10aa0; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_4Slot = 191; constexpr uintptr_t playSound_4 = 0x10b107e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int playSound_5Slot = 192; constexpr uintptr_t playSound_5 = 0x10b106c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRemotePlayerEventCoordinatorSlot = 193; constexpr uintptr_t getRemotePlayerEventCoordinator = 0x10b136a0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerPlayerEventCoordinatorSlot = 194; constexpr uintptr_t getServerPlayerEventCoordinator = 0x10b137b0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientPlayerEventCoordinatorSlot = 195; constexpr uintptr_t getClientPlayerEventCoordinator = 0x10b138c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorEventCoordinatorSlot = 196; constexpr uintptr_t getActorEventCoordinator = 0x10b139d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getBlockEventCoordinatorSlot = 197; constexpr uintptr_t getBlockEventCoordinator = 0x10b13ad8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getItemEventCoordinatorSlot = 198; constexpr uintptr_t getItemEventCoordinator = 0x10b13cf0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerNetworkEventCoordinatorSlot = 199; constexpr uintptr_t getServerNetworkEventCoordinator = 0x10b13f00; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScriptingEventCoordinatorSlot = 200; constexpr uintptr_t getScriptingEventCoordinator = 0x10b14010; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScriptDeferredEventCoordinatorSlot = 201; constexpr uintptr_t getScriptDeferredEventCoordinator = 0x10b14118; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEventCoordinatorSlot = 202; constexpr uintptr_t getLevelEventCoordinator = 0x10b19124; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleLevelEventSlot = 203; constexpr uintptr_t handleLevelEvent = 0x10b10ef8; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleLevelEvent_2Slot = 204; constexpr uintptr_t handleLevelEvent_2 = 0x10b110c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEventManagerSlot = 205; constexpr uintptr_t getLevelEventManager = 0x10b1127c; // header, getter/setter shapes agree
constexpr int handleStopSoundEventSlot = 206; constexpr uintptr_t handleStopSoundEvent = 0x10b112e4; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleStopAllSoundsSlot = 207; constexpr uintptr_t handleStopAllSounds = 0x10b112f0; // header, getter/setter shapes agree, BDS confirmed
constexpr int handleStopMusicEventSlot = 208; constexpr uintptr_t handleStopMusicEvent = 0x10b112fc; // header, getter/setter shapes agree
constexpr int broadcastLevelEventSlot = 209; constexpr uintptr_t broadcastLevelEvent = 0x10b10330; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLevelEvent_2Slot = 210; constexpr uintptr_t broadcastLevelEvent_2 = 0x10b10514; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLocalEventSlot = 211; constexpr uintptr_t broadcastLocalEvent = 0x10b10cc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastLocalEvent_2Slot = 212; constexpr uintptr_t broadcastLocalEvent_2 = 0x10b10e90; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEventSlot = 213; constexpr uintptr_t broadcastSoundEvent = 0x10b10ab4; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEvent_2Slot = 214; constexpr uintptr_t broadcastSoundEvent_2 = 0x10b10c40; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastSoundEvent_3Slot = 215; constexpr uintptr_t broadcastSoundEvent_3 = 0x10b10b30; // header, getter/setter shapes agree, BDS confirmed
constexpr int broadcastActorEventSlot = 216; constexpr uintptr_t broadcastActorEvent = 0x10b14220; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorEventBroadcasterSlot = 217; constexpr uintptr_t getActorEventBroadcaster = 0x10b14294; // header, getter/setter shapes agree
constexpr int addChunkViewTrackerSlot = 218; constexpr uintptr_t addChunkViewTracker = 0x10b142f4; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkReloadSlot = 219; constexpr uintptr_t onChunkReload = 0x10b14394; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkReloadedSlot = 220; constexpr uintptr_t onChunkReloaded = 0x10b1560c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActivePlayerCountSlot = 221; constexpr uintptr_t getActivePlayerCount = 0x10b14f78; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActiveUsersCountSlot = 222; constexpr uintptr_t getActiveUsersCount = 0x10b14f90; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachPlayerSlot = 223; constexpr uintptr_t forEachPlayer = 0x10b1568c; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachPlayer_2Slot = 224; constexpr uintptr_t forEachPlayer_2 = 0x10b157ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachUserSlot = 225; constexpr uintptr_t forEachUser = 0x10b15998; // header, getter/setter shapes agree, BDS confirmed
constexpr int forEachUser_2Slot = 226; constexpr uintptr_t forEachUser_2 = 0x10b15ab8; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPlayerSlot = 227; constexpr uintptr_t findPlayer = 0x10b15c70; // header, getter/setter shapes agree, BDS confirmed
constexpr int findPlayer_2Slot = 228; constexpr uintptr_t findPlayer_2 = 0x10b15da0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUserCountSlot = 229; constexpr uintptr_t getUserCount = 0x10b15e88; // header, getter/setter shapes agree, BDS confirmed
constexpr int countUsersWithMatchingNetworkIdSlot = 230; constexpr uintptr_t countUsersWithMatchingNetworkId = 0x10b15ea0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUsersSlot = 231; constexpr uintptr_t getUsers = 0x10b15eb8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntitiesSlot = 232; constexpr uintptr_t getEntities = 0x10b15ec0; // header, getter/setter shapes agree, BDS confirmed
constexpr int onSubChunkLoadedSlot = 233; constexpr uintptr_t onSubChunkLoaded = 0x10b155f4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkManagerSlot = 234; constexpr uintptr_t getSubChunkManager = 0x10b155f8; // header, getter/setter shapes agree
constexpr int onChunkLoadedSlot = 235; constexpr uintptr_t onChunkLoaded = 0x10b15604; // header, getter/setter shapes agree, BDS confirmed
constexpr int onChunkDiscardedSlot = 236; constexpr uintptr_t onChunkDiscarded = 0x10b1561c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelChunkEventManagerSlot = 237; constexpr uintptr_t getLevelChunkEventManager = 0x10b15624; // header, getter/setter shapes agree
constexpr int getLevelChunkMetaDataManagerSlot = 238; constexpr uintptr_t getLevelChunkMetaDataManager = 0xf49e750; // header, getter/setter shapes agree, BDS confirmed
constexpr int queueEntityDestructionSlot = 239; constexpr uintptr_t queueEntityDestruction = 0x10b1235c; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeEntitySlot = 240; constexpr uintptr_t removeEntity = 0x10b1213c; // header, getter/setter shapes agree, BDS confirmed
constexpr int removeEntity_2Slot = 241; constexpr uintptr_t removeEntity_2 = 0x10b12224; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceRemoveEntitySlot = 242; constexpr uintptr_t forceRemoveEntity = 0x10b122bc; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceRemoveEntityfromWorldSlot = 243; constexpr uintptr_t forceRemoveEntityfromWorld = 0x10b122c4; // header, getter/setter shapes agree, BDS confirmed
constexpr int forceFlushRemovedPlayersSlot = 244; constexpr uintptr_t forceFlushRemovedPlayers = 0x10b122cc; // header, getter/setter shapes agree, BDS confirmed
constexpr int loadFunctionManagerSlot = 245; constexpr uintptr_t loadFunctionManager = 0xf49e768; // header, getter/setter shapes agree, BDS confirmed
constexpr int levelCleanupQueueEntityRemovalSlot = 246; constexpr uintptr_t levelCleanupQueueEntityRemoval = 0x10b122d8; // header, getter/setter shapes agree, BDS confirmed
constexpr int registerTemporaryPointerSlot = 247; constexpr uintptr_t registerTemporaryPointer = 0x10b123e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int unregisterTemporaryPointerSlot = 248; constexpr uintptr_t unregisterTemporaryPointer = 0x10b123e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTempEPtrManagerSlot = 249; constexpr uintptr_t getTempEPtrManager = 0x10b123f0; // header, getter/setter shapes agree
constexpr int destroyBlockSlot = 250; constexpr uintptr_t destroyBlock = 0x10b15ec8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelBlockDestroyerSlot = 251; constexpr uintptr_t getLevelBlockDestroyer = 0x10b160a0; // header, getter/setter shapes agree
constexpr int upgradeStorageVersionSlot = 252; constexpr uintptr_t upgradeStorageVersion = 0x10b16f04; // header, getter/setter shapes agree, BDS confirmed
constexpr int suspendAndSaveSlot = 253; constexpr uintptr_t suspendAndSave = 0x10b17044; // header, getter/setter shapes agree, BDS confirmed
constexpr int addParticleSlot = 254; constexpr uintptr_t addParticle = 0x10b17054; // header, getter/setter shapes agree, BDS confirmed
constexpr int addParticleEffectSlot = 255; constexpr uintptr_t addParticleEffect = 0x10b1705c; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTerrainParticleEffectSlot = 256; constexpr uintptr_t addTerrainParticleEffect = 0x10b17064; // header, getter/setter shapes agree, BDS confirmed
constexpr int addTerrainSlideEffectSlot = 257; constexpr uintptr_t addTerrainSlideEffect = 0x10b1706c; // header, getter/setter shapes agree, BDS confirmed
constexpr int addBreakingItemParticleEffectSlot = 258; constexpr uintptr_t addBreakingItemParticleEffect = 0x10b17074; // header, getter/setter shapes agree, BDS confirmed
constexpr int addBiomeTintedParticleEffectSlot = 259; constexpr uintptr_t addBiomeTintedParticleEffect = 0x10b1707c; // header, getter/setter shapes agree
constexpr int getNewUniqueIDSlot = 260; constexpr uintptr_t getNewUniqueID = 0x10b172a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNextRuntimeIDSlot = 261; constexpr uintptr_t getNextRuntimeID = 0x10b172ac; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTickingOffsetsSlot = 262; constexpr uintptr_t getTickingOffsets = 0x10b195b8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientTickingOffsetsSlot = 263; constexpr uintptr_t getClientTickingOffsets = 0x10b195c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSortedPositionsFromClientOffsetsSlot = 264; constexpr uintptr_t getSortedPositionsFromClientOffsets = 0x10b195c8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getChunkTickOffsetManagerSlot = 265; constexpr uintptr_t getChunkTickOffsetManager = 0x10b172b4; // header, getter/setter shapes agree
constexpr int isExportingSlot = 266; constexpr uintptr_t isExporting = 0x10b1731c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setIsExportingSlot = 267; constexpr uintptr_t setIsExporting = 0x10b17324; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSavedDataSlot = 268; constexpr uintptr_t getSavedData = 0x10b1732c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedDataSlot = 269; constexpr uintptr_t getMapSavedData = 0x10b178a4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedData_2Slot = 270; constexpr uintptr_t getMapSavedData_2 = 0x10b17a74; // header, getter/setter shapes agree, BDS confirmed
constexpr int getMapSavedData_3Slot = 271; constexpr uintptr_t getMapSavedData_3 = 0x10b17aa8; // header, getter/setter shapes agree, BDS confirmed
constexpr int requestMapInfoSlot = 272; constexpr uintptr_t requestMapInfo = 0x10b17adc; // header, getter/setter shapes agree, BDS confirmed
constexpr int expandMapByIDSlot = 273; constexpr uintptr_t expandMapByID = 0x10b18144; // header, getter/setter shapes agree, BDS confirmed
constexpr int copyAndLockMapSlot = 274; constexpr uintptr_t copyAndLockMap = 0x10b17ee4; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMapSavedDataSlot = 275; constexpr uintptr_t createMapSavedData = 0x10b17b18; // header, getter/setter shapes agree, BDS confirmed
constexpr int createMapSavedData_2Slot = 276; constexpr uintptr_t createMapSavedData_2 = 0x10b17d04; // header, getter/setter shapes agree, BDS confirmed
constexpr int getScreenshotsFolderSlot = 277; constexpr uintptr_t getScreenshotsFolder = 0x10b1734c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelIdSlot = 278; constexpr uintptr_t getLevelId = 0x10b1739c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setLevelIdSlot = 279; constexpr uintptr_t setLevelId = 0x10b173cc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSyncTasksGroupSlot = 280; constexpr uintptr_t getSyncTasksGroup = 0x10b19660; // header, getter/setter shapes agree, BDS confirmed
constexpr int getIOTasksGroupSlot = 281; constexpr uintptr_t getIOTasksGroup = 0x10b19668; // header, getter/setter shapes agree, BDS confirmed
constexpr int getClientResourcePackManagerSlot = 282; constexpr uintptr_t getClientResourcePackManager = 0xf49e6c8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getServerResourcePackManagerSlot = 283; constexpr uintptr_t getServerResourcePackManager = 0xf49e6d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTradeTablesSlot = 284; constexpr uintptr_t getTradeTables = 0xf49e6d8; // header, getter/setter shapes agree, BDS confirmed
constexpr int decrementTagCacheSlot = 285; constexpr uintptr_t decrementTagCache = 0xf49e6e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int incrementTagCacheSlot = 286; constexpr uintptr_t incrementTagCache = 0xf49e6e8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTagCacheManagerSlot = 287; constexpr uintptr_t getTagCacheManager = 0xf49e6f0; // header, getter/setter shapes agree
constexpr int isEduSlot = 288; constexpr uintptr_t isEdu = 0x10b173d4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFactorySlot = 289; constexpr uintptr_t getActorFactory = 0x10b173f8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorFactory_2Slot = 290; constexpr uintptr_t getActorFactory_2 = 0x10b17400; // header, getter/setter shapes agree, BDS confirmed
constexpr int getActorInfoRegistrySlot = 291; constexpr uintptr_t getActorInfoRegistry = 0x10b17408; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityRegistrySlot = 292; constexpr uintptr_t getEntityRegistry = 0x10b05aa4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getEntityRegistry_2Slot = 293; constexpr uintptr_t getEntityRegistry_2 = 0x10b17410; // header, getter/setter shapes agree, BDS confirmed
constexpr int getContainerRegistryAccessSlot = 294; constexpr uintptr_t getContainerRegistryAccess = 0x10b175d0; // header, getter/setter shapes agree
constexpr int getContainerRegistryTrackerSlot = 295; constexpr uintptr_t getContainerRegistryTracker = 0x10b17614; // header, getter/setter shapes agree
constexpr int getDynamicContainerSerializationSlot = 296; constexpr uintptr_t getDynamicContainerSerialization = 0x10b17658; // header, getter/setter shapes agree
constexpr int getEntitySystemsSlot = 297; constexpr uintptr_t getEntitySystems = 0x10b126e0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEntitySlot = 298; constexpr uintptr_t getLevelEntity = 0x10b195d0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelEntity_2Slot = 299; constexpr uintptr_t getLevelEntity_2 = 0x10b19614; // header, getter/setter shapes agree
constexpr int tryGetVolumeEntityManagerServerSlot = 300; constexpr uintptr_t tryGetVolumeEntityManagerServer = 0xf49e7c8; // header, getter/setter shapes agree
constexpr int runCommandSlot = 301; constexpr uintptr_t runCommand = 0xf49e758; // header, getter/setter shapes agree, BDS confirmed
constexpr int runCommand_2Slot = 302; constexpr uintptr_t runCommand_2 = 0xf49e760; // header, getter/setter shapes agree, BDS confirmed
constexpr int getCapabilitiesSlot = 303; constexpr uintptr_t getCapabilities = 0x10b18b78; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTagRegistrySlot = 304; constexpr uintptr_t getTagRegistry = 0x10b18b70; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerMovementSettingsSlot = 305; constexpr uintptr_t getPlayerMovementSettings = 0x10b18b80; // header, getter/setter shapes agree, BDS confirmed
constexpr int setPlayerMovementSettingsSlot = 306; constexpr uintptr_t setPlayerMovementSettings = 0x10b18b88; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerMovementSettingsManagerSlot = 307; constexpr uintptr_t getPlayerMovementSettingsManager = 0x10b1901c; // header, getter/setter shapes agree
constexpr int getPlayerMovementSettingsManager_2Slot = 308; constexpr uintptr_t getPlayerMovementSettingsManager_2 = 0x10b19084; // header, getter/setter shapes agree
constexpr int canUseSkinSlot = 309; constexpr uintptr_t canUseSkin = 0x10b190ec; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTrustedSkinHelperSlot = 310; constexpr uintptr_t getTrustedSkinHelper = 0x10b190f4; // header, getter/setter shapes agree
constexpr int getPositionTrackerDBClientSlot = 311; constexpr uintptr_t getPositionTrackerDBClient = 0x10b18b90; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPositionTrackerDBServerSlot = 312; constexpr uintptr_t getPositionTrackerDBServer = 0xf49e7c0; // header, getter/setter shapes agree, BDS confirmed
constexpr int flushRunTimeLightingSlot = 313; constexpr uintptr_t flushRunTimeLighting = 0x10b18b98; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkLighterSlot = 314; constexpr uintptr_t getSubChunkLighter = 0xf49eab0; // header, getter/setter shapes agree
constexpr int loadBlockDefinitionGroupSlot = 315; constexpr uintptr_t loadBlockDefinitionGroup = 0x10b18c7c; // header, getter/setter shapes agree, BDS confirmed
constexpr int initializeBlockDefinitionGroupSlot = 316; constexpr uintptr_t initializeBlockDefinitionGroup = 0x10b18e4c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getUnknownBlockTypeRegistrySlot = 317; constexpr uintptr_t getUnknownBlockTypeRegistry = 0x10b18e60; // header, getter/setter shapes agree, BDS confirmed
constexpr int isClientSideSlot = 318; constexpr uintptr_t isClientSide = 0x10b16308; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubClientIdSlot = 319; constexpr uintptr_t getSubClientId = 0x10b16310; // header, getter/setter shapes agree
constexpr int getPlayerListSlot = 320; constexpr uintptr_t getPlayerList = 0x10b16318; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerXUIDSlot = 321; constexpr uintptr_t getPlayerXUID = 0x10b16320; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerPlatformOnlineIdSlot = 322; constexpr uintptr_t getPlayerPlatformOnlineId = 0x10b16328; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPlayerListManagerSlot = 323; constexpr uintptr_t getPlayerListManager = 0x10b16330; // header, getter/setter shapes agree
constexpr int getPlayerListManager_2Slot = 324; constexpr uintptr_t getPlayerListManager_2 = 0x10b16398; // header, getter/setter shapes agree
constexpr int getActiveUsersSlot = 325; constexpr uintptr_t getActiveUsers = 0x10b16400; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRuntimeActorListSlot = 326; constexpr uintptr_t getRuntimeActorList = 0x10b16414; // header, getter/setter shapes agree, BDS confirmed
constexpr int notifySubChunkRequestManagerSlot = 327; constexpr uintptr_t notifySubChunkRequestManager = 0x10b16408; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSubChunkRequestManagerSlot = 328; constexpr uintptr_t getSubChunkRequestManager = 0x10b1640c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getPacketSenderSlot = 329; constexpr uintptr_t getPacketSender = 0x10b1641c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getNetEventCallbackSlot = 330; constexpr uintptr_t getNetEventCallback = 0x10b1644c; // header, getter/setter shapes agree, BDS confirmed
constexpr int setNetEventCallbackSlot = 331; constexpr uintptr_t setNetEventCallback = 0x10b16490; // header, getter/setter shapes agree, BDS confirmed
constexpr int getILevelRandomSlot = 332; constexpr uintptr_t getILevelRandom = 0x10b16adc; // header, getter/setter shapes agree
constexpr int getIRandomSlot = 333; constexpr uintptr_t getIRandom = 0x10b16b14; // header, getter/setter shapes agree, BDS confirmed
constexpr int getRandomSlot = 334; constexpr uintptr_t getRandom = 0x10b16b24; // header, getter/setter shapes agree, BDS confirmed
constexpr int getThreadRandomSlot = 335; constexpr uintptr_t getThreadRandom = 0xf49e788; // header, getter/setter shapes agree, BDS confirmed
constexpr int getHitResultSlot = 336; constexpr uintptr_t getHitResult = 0x10b16b44; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLiquidHitResultSlot = 337; constexpr uintptr_t getLiquidHitResult = 0x10b16b4c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getHitResultWrapperSlot = 338; constexpr uintptr_t getHitResultWrapper = 0x10b16b54; // header, getter/setter shapes agree
constexpr int getImmersiveReaderStringSlot = 339; constexpr uintptr_t getImmersiveReaderString = 0x10b16bbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int setImmersiveReaderStringSlot = 340; constexpr uintptr_t setImmersiveReaderString = 0x10b16bc4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAdventureSettingsSlot = 341; constexpr uintptr_t getAdventureSettings = 0x10b16bcc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getAdventureSettings_2Slot = 342; constexpr uintptr_t getAdventureSettings_2 = 0x10b16be8; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameRulesSlot = 343; constexpr uintptr_t getGameRules = 0x10b16c04; // header, getter/setter shapes agree, BDS confirmed
constexpr int getGameRules_2Slot = 344; constexpr uintptr_t getGameRules_2 = 0x10b16c20; // header, getter/setter shapes agree, BDS confirmed
constexpr int hasStartWithMapEnabledSlot = 345; constexpr uintptr_t hasStartWithMapEnabled = 0x10b16cd8; // header, getter/setter shapes agree, BDS confirmed
constexpr int isEditorWorldSlot = 346; constexpr uintptr_t isEditorWorld = 0x10b16c3c; // header, getter/setter shapes agree, BDS confirmed
constexpr int isEditorTestWorldSlot = 347; constexpr uintptr_t isEditorTestWorld = 0x10b16c44; // header, getter/setter shapes agree
constexpr int getAllowAnonymousBlockDropsInEditorWorldsSlot = 348; constexpr uintptr_t getAllowAnonymousBlockDropsInEditorWorlds = 0x10b16c4c; // header, getter/setter shapes agree
constexpr int isHardcoreSlot = 349; constexpr uintptr_t isHardcore = 0x10b16c68; // header, getter/setter shapes agree
constexpr int getDefaultAbilitiesSlot = 350; constexpr uintptr_t getDefaultAbilities = 0x10b16c84; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultPermissionsSlot = 351; constexpr uintptr_t getDefaultPermissions = 0x10b16ca0; // header, getter/setter shapes agree, BDS confirmed
constexpr int getDefaultPermissions_2Slot = 352; constexpr uintptr_t getDefaultPermissions_2 = 0x10b16cbc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getTearingDownSlot = 353; constexpr uintptr_t getTearingDown = 0x10b16cf4; // header, getter/setter shapes agree, BDS confirmed
constexpr int takePictureSlot = 354; constexpr uintptr_t takePicture = 0x10b16d5c; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLevelSoundManagerSlot = 355; constexpr uintptr_t getLevelSoundManager = 0x10b16ea4; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSoundPlayerSlot = 356; constexpr uintptr_t getSoundPlayer = 0x10b16eac; // header, getter/setter shapes agree, BDS confirmed
constexpr int setSimPausedSlot = 357; constexpr uintptr_t setSimPaused = 0x10b19688; // header, getter/setter shapes agree, BDS confirmed
constexpr int getSimPausedSlot = 358; constexpr uintptr_t getSimPaused = 0x10b19690; // header, getter/setter shapes agree, BDS confirmed
constexpr int setFinishedInitializingSlot = 359; constexpr uintptr_t setFinishedInitializing = 0x10b16cfc; // header, getter/setter shapes agree, BDS confirmed
constexpr int getLootTablesSlot = 360; constexpr uintptr_t getLootTables = 0x10b16d4c; // header, getter/setter shapes agree, BDS confirmed
}

namespace Minecraft {
constexpr uintptr_t vtable = 0x13d07060;
constexpr int dtor_MinecraftSlot = 0; constexpr uintptr_t dtor_Minecraft = 0xfef5458; // header, BDS confirmed
constexpr int dtor_Minecraft_deletingSlot = 1; constexpr uintptr_t dtor_Minecraft_deleting = 0xfef5830; // header, BDS confirmed
constexpr int getEntityRegistrySlot = 2; constexpr uintptr_t getEntityRegistry = 0xfef8a6c; // header, BDS confirmed
constexpr int getEntityRegistryConstSlot = 3; constexpr uintptr_t getEntityRegistryConst = 0xfef8a94; // header, BDS confirmed
constexpr int setSimTimePauseSlot = 4; constexpr uintptr_t setSimTimePause = 0xfef7874; // header, BDS confirmed
constexpr int setSimTimeScaleSlot = 5; constexpr uintptr_t setSimTimeScale = 0xfef7ba8; // tested on a device, BDS confirmed
constexpr int getSimPausedSlot = 6; constexpr uintptr_t getSimPaused = 0xfef7bf4; // header, BDS confirmed
constexpr int isOnlineClientSlot = 7; constexpr uintptr_t isOnlineClient = 0xfef7c04; // header, BDS confirmed
}

namespace GameMode {
constexpr uintptr_t vtable = 0x13d22900;
constexpr int dtor_GameModeSlot = 0; constexpr uintptr_t dtor_GameMode = 0x100a2f9c; // header, BDS confirmed
constexpr int dtor_GameMode_deletingSlot = 1; constexpr uintptr_t dtor_GameMode_deleting = 0x100a3038; // header, BDS confirmed
constexpr int startDestroyBlockSlot = 2; constexpr uintptr_t startDestroyBlock = 0x100a1230; // header, BDS confirmed
constexpr int destroyBlockSlot = 3; constexpr uintptr_t destroyBlock = 0x100a1210; // header, BDS confirmed
constexpr int continueDestroyBlockSlot = 4; constexpr uintptr_t continueDestroyBlock = 0x1009d860; // header, BDS confirmed
constexpr int stopDestroyBlockSlot = 5; constexpr uintptr_t stopDestroyBlock = 0x1009e250; // header, BDS confirmed
constexpr int startBuildBlockSlot = 6; constexpr uintptr_t startBuildBlock = 0x100a13d8; // header, BDS confirmed
constexpr int buildBlockSlot = 7; constexpr uintptr_t buildBlock = 0x100a1408; // header, BDS confirmed
constexpr int continueBuildBlockSlot = 8; constexpr uintptr_t continueBuildBlock = 0x1009e80c; // header, BDS confirmed
constexpr int stopBuildBlockSlot = 9; constexpr uintptr_t stopBuildBlock = 0x1009ed28; // header, BDS confirmed
constexpr int tickSlot = 10; constexpr uintptr_t tick = 0x100a14b8; // header, BDS confirmed
constexpr int getPickRangeSlot = 11; constexpr uintptr_t getPickRange = 0x100a06ac; // header, BDS confirmed
constexpr int useItemSlot = 12; constexpr uintptr_t useItem = 0x100a142c; // header, BDS confirmed
constexpr int useItemAsAttackSlot = 13; constexpr uintptr_t useItemAsAttack = 0x100a1460; // header
constexpr int useItemOnSlot = 14; constexpr uintptr_t useItemOn = 0x100a1480; // header, BDS confirmed
constexpr int interactSlot = 15; constexpr uintptr_t interact = 0x100a11f0; // header, BDS confirmed
constexpr int attackSlot = 16; constexpr uintptr_t attack = 0x100a11c8; // header, BDS confirmed
constexpr int releaseUsingItemSlot = 17; constexpr uintptr_t releaseUsingItem = 0x100a0774; // header, BDS confirmed
constexpr int setTrialModeSlot = 18; constexpr uintptr_t setTrialMode = 0x100a1964; // header, BDS confirmed
constexpr int isInTrialModeSlot = 19; constexpr uintptr_t isInTrialMode = 0x100a196c; // header, BDS confirmed
constexpr int registerUpsellScreenCallbackSlot = 20; constexpr uintptr_t registerUpsellScreenCallback = 0x100a1974; // header, BDS confirmed
}

namespace SurvivalMode {
constexpr uintptr_t vtable = 0x13d227d0;
constexpr int dtor_GameModeSlot = 0; constexpr uintptr_t dtor_GameMode = 0x1009c528; // header
constexpr int dtor_GameMode_deletingSlot = 1; constexpr uintptr_t dtor_GameMode_deleting = 0x1009c588; // header
constexpr int startDestroyBlockSlot = 2; constexpr uintptr_t startDestroyBlock = 0x1009cf3c; // header, BDS confirmed
constexpr int destroyBlockSlot = 3; constexpr uintptr_t destroyBlock = 0x1009d4d0; // header, BDS confirmed
constexpr int continueDestroyBlockSlot = 4; constexpr uintptr_t continueDestroyBlock = 0x1009d860; // header, BDS confirmed
constexpr int stopDestroyBlockSlot = 5; constexpr uintptr_t stopDestroyBlock = 0x1009e250; // header, BDS confirmed
constexpr int startBuildBlockSlot = 6; constexpr uintptr_t startBuildBlock = 0x1009e28c; // header, BDS confirmed
constexpr int buildBlockSlot = 7; constexpr uintptr_t buildBlock = 0x1009e2a0; // header, BDS confirmed
constexpr int continueBuildBlockSlot = 8; constexpr uintptr_t continueBuildBlock = 0x1009e80c; // header, BDS confirmed
constexpr int stopBuildBlockSlot = 9; constexpr uintptr_t stopBuildBlock = 0x1009ed28; // header, BDS confirmed
constexpr int tickSlot = 10; constexpr uintptr_t tick = 0x100a0ad8; // header, BDS confirmed
constexpr int getPickRangeSlot = 11; constexpr uintptr_t getPickRange = 0x100a06ac; // header, BDS confirmed
constexpr int useItemSlot = 12; constexpr uintptr_t useItem = 0x100a0060; // header, BDS confirmed
constexpr int useItemAsAttackSlot = 13; constexpr uintptr_t useItemAsAttack = 0x100a059c; // header
constexpr int useItemOnSlot = 14; constexpr uintptr_t useItemOn = 0x1009f214; // header, BDS confirmed
constexpr int interactSlot = 15; constexpr uintptr_t interact = 0x1009c5e4; // header, BDS confirmed
constexpr int attackSlot = 16; constexpr uintptr_t attack = 0x1009cb98; // header, BDS confirmed
constexpr int releaseUsingItemSlot = 17; constexpr uintptr_t releaseUsingItem = 0x100a0774; // header, BDS confirmed
constexpr int setTrialModeSlot = 18; constexpr uintptr_t setTrialMode = 0x100a0acc; // header, BDS confirmed
constexpr int isInTrialModeSlot = 19; constexpr uintptr_t isInTrialMode = 0x100a0ad0; // header, BDS confirmed
constexpr int registerUpsellScreenCallbackSlot = 20; constexpr uintptr_t registerUpsellScreenCallback = 0x100a0b0c; // header, BDS confirmed
}

namespace OverworldDimension {
constexpr uintptr_t vtable = 0x137e2ba8;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x10b3e5d4; // carried, BDS confirmed
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x10b3e5dc; // carried
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x10b3ebd4; // carried, BDS confirmed
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x10b41edc; // carried, BDS confirmed
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x10b42168; // carried, BDS confirmed
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x10b3ecb8; // carried, BDS confirmed
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x10b3f87c; // carried, BDS confirmed
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x10b3ec70; // carried
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x9086cac; // carried, BDS confirmed
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x9086ad0; // carried, BDS confirmed
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x10b3e5e8; // carried, BDS confirmed
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x9086ac8; // carried, BDS confirmed
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x10b3e6c8; // carried
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x10b3e6d0; // carried, BDS confirmed
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x10b3e6d8; // carried, BDS confirmed
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x10b3e6e4; // carried, BDS confirmed
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x10b3e6f4; // carried, BDS confirmed
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x10b41d74; // carried, BDS confirmed
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x10b41f3c; // carried, BDS confirmed
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x10b41b2c; // carried, BDS confirmed
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x10b416cc; // carried, BDS confirmed
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x10b4190c; // carried, BDS confirmed
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x10b3e9a8; // carried, BDS confirmed
constexpr int getTimeOfDayFromTickSlot = 47; constexpr uintptr_t getTimeOfDayFromTick = 0x10b41604; // carried
constexpr int _createChunkBuildOrderPolicySlot = 48; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10b3c4c0; // carried, BDS confirmed
}

namespace NetherDimension {
constexpr uintptr_t vtable = 0x137e28a0;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x9084c18; // carried, BDS confirmed
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x10b3e5dc; // carried
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x10b3ebd4; // carried, BDS confirmed
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x10b41edc; // carried, BDS confirmed
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x10b42168; // carried, BDS confirmed
constexpr int translatePosAcrossDimensionSlot = 11; constexpr uintptr_t translatePosAcrossDimension = 0x9084c40; // carried, BDS confirmed
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x10b3ecb8; // carried, BDS confirmed
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x10b3f87c; // carried, BDS confirmed
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x10b3ec70; // carried
constexpr int initSlot = 17; constexpr uintptr_t init = 0x9084bc8; // carried, BDS confirmed
constexpr int upgradeLevelChunkSlot = 21; constexpr uintptr_t upgradeLevelChunk = 0x90854bc; // carried, BDS confirmed
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x908555c; // carried, BDS confirmed
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x90854b4; // carried, BDS confirmed
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x9084c20; // carried, BDS confirmed
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x10b3e5f0; // carried, BDS confirmed
constexpr int getCloudHeightSlot = 26; constexpr uintptr_t getCloudHeight = 0x10b3e5fc; // carried, BDS confirmed
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x9084c10; // carried
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x9084c38; // carried, BDS confirmed
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x10b3e6d8; // carried, BDS confirmed
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x10b3e6e4; // carried, BDS confirmed
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x9084c28; // carried, BDS confirmed
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x10b41d74; // carried, BDS confirmed
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x10b41f3c; // carried, BDS confirmed
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x10b41b2c; // carried, BDS confirmed
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x10b416cc; // carried, BDS confirmed
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x10b4190c; // carried, BDS confirmed
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x10b3e9a8; // carried, BDS confirmed
constexpr int getTimeOfDayFromTickSlot = 47; constexpr uintptr_t getTimeOfDayFromTick = 0x9084c30; // carried
constexpr int _createChunkBuildOrderPolicySlot = 48; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10b3c4c0; // carried, BDS confirmed
constexpr int _wrapStorageForVersionCompatibilitySlot = 50; constexpr uintptr_t _wrapStorageForVersionCompatibility = 0x908562c; // carried, BDS confirmed
}

namespace TheEndDimension {
constexpr uintptr_t vtable = 0x137e2eb0;
constexpr int isNaturalDimensionSlot = 2; constexpr uintptr_t isNaturalDimension = 0x908d014; // carried, BDS confirmed
constexpr int shouldRenderCloudsSlot = 3; constexpr uintptr_t shouldRenderClouds = 0x10b3e5dc; // carried
constexpr int getDimensionIdSlot = 4; constexpr uintptr_t getDimensionId = 0x10b3ebd4; // carried, BDS confirmed
constexpr int sendPacketForPositionSlot = 5; constexpr uintptr_t sendPacketForPosition = 0x10b41edc; // carried, BDS confirmed
constexpr int flushLevelChunkGarbageCollectorSlot = 7; constexpr uintptr_t flushLevelChunkGarbageCollector = 0x10b42168; // carried, BDS confirmed
constexpr int translatePosAcrossDimensionSlot = 11; constexpr uintptr_t translatePosAcrossDimension = 0x908d09c; // carried, BDS confirmed
constexpr int forEachPlayerSlot = 12; constexpr uintptr_t forEachPlayer = 0x10b3ecb8; // carried, BDS confirmed
constexpr int fetchEntitySlot = 13; constexpr uintptr_t fetchEntity = 0x10b3f87c; // carried, BDS confirmed
constexpr int getBlockSourceFromMainChunkSourceSlot = 14; constexpr uintptr_t getBlockSourceFromMainChunkSource = 0x10b3ec70; // carried
constexpr int upgradeLevelChunkSlot = 21; constexpr uintptr_t upgradeLevelChunk = 0x908e120; // carried, BDS confirmed
constexpr int fixWallChunkSlot = 22; constexpr uintptr_t fixWallChunk = 0x908e1c0; // carried, BDS confirmed
constexpr int levelChunkNeedsUpgradeSlot = 23; constexpr uintptr_t levelChunkNeedsUpgrade = 0x908e118; // carried, BDS confirmed
constexpr int isValidSpawnSlot = 24; constexpr uintptr_t isValidSpawn = 0x908d01c; // carried, BDS confirmed
constexpr int getBrightnessDependentFogColorSlot = 25; constexpr uintptr_t getBrightnessDependentFogColor = 0x10b3e5f0; // carried, BDS confirmed
constexpr int getCloudHeightSlot = 26; constexpr uintptr_t getCloudHeight = 0x908d024; // carried, BDS confirmed
constexpr int getDefaultBiomeIdSlot = 27; constexpr uintptr_t getDefaultBiomeId = 0x908b068; // carried
constexpr int mayRespawnViaBedSlot = 28; constexpr uintptr_t mayRespawnViaBed = 0x908d02c; // carried, BDS confirmed
constexpr int getSpawnPosSlot = 29; constexpr uintptr_t getSpawnPos = 0x908d034; // carried, BDS confirmed
constexpr int getSpawnYPositionSlot = 30; constexpr uintptr_t getSpawnYPosition = 0x908d08c; // carried, BDS confirmed
constexpr int showSkySlot = 31; constexpr uintptr_t showSky = 0x10b3e6f4; // carried, BDS confirmed
constexpr int is2DPositionRelevantForPlayerSlot = 38; constexpr uintptr_t is2DPositionRelevantForPlayer = 0x10b41d74; // carried, BDS confirmed
constexpr int isActorRelevantForPlayerSlot = 39; constexpr uintptr_t isActorRelevantForPlayer = 0x10b41f3c; // carried, BDS confirmed
constexpr int onBlockEventSlot = 40; constexpr uintptr_t onBlockEvent = 0x10b41b2c; // carried, BDS confirmed
constexpr int onBlockChangedSlot = 41; constexpr uintptr_t onBlockChanged = 0x10b416cc; // carried, BDS confirmed
constexpr int onLevelDestructionSlot = 42; constexpr uintptr_t onLevelDestruction = 0x10b4190c; // carried, BDS confirmed
constexpr int getBrightnessRampSlot = 43; constexpr uintptr_t getBrightnessRamp = 0x10b3e9a8; // carried, BDS confirmed
constexpr int getTimeOfDayFromTickSlot = 47; constexpr uintptr_t getTimeOfDayFromTick = 0x908d128; // carried
constexpr int _createChunkBuildOrderPolicySlot = 48; constexpr uintptr_t _createChunkBuildOrderPolicy = 0x10b3c4c0; // carried, BDS confirmed
constexpr int _wrapStorageForVersionCompatibilitySlot = 50; constexpr uintptr_t _wrapStorageForVersionCompatibility = 0x908e290; // carried, BDS confirmed
}

namespace ServerInstance {
constexpr uintptr_t vtable = 0x13c7af60;
constexpr int dtor_ServerInstanceSlot = 0; constexpr uintptr_t dtor_ServerInstance = 0xf498120; // header, BDS confirmed
constexpr int dtor_ServerInstance_deletingSlot = 1; constexpr uintptr_t dtor_ServerInstance_deleting = 0xf498fec; // header, BDS confirmed
constexpr int onLowMemorySlot = 2; constexpr uintptr_t onLowMemory = 0xf4999a0; // header, BDS confirmed
constexpr int onLevelCorruptSlot = 3; constexpr uintptr_t onLevelCorrupt = 0xf49a594; // header, BDS confirmed
constexpr int onGameModeChangedSlot = 4; constexpr uintptr_t onGameModeChanged = 0xf4ac244; // header, BDS confirmed
constexpr int onTickSlot = 5; constexpr uintptr_t onTick = 0xf4ac248; // header, BDS confirmed
constexpr int onInternetUpdateSlot = 6; constexpr uintptr_t onInternetUpdate = 0xf4ac24c; // header, BDS confirmed
constexpr int onGameSessionResetSlot = 7; constexpr uintptr_t onGameSessionReset = 0xf4ac250; // header, BDS confirmed
constexpr int onLevelExitSlot = 8; constexpr uintptr_t onLevelExit = 0xf4ac254; // header, BDS confirmed
constexpr int onRequestResourceReloadSlot = 9; constexpr uintptr_t onRequestResourceReload = 0xf49a7f8; // header, BDS confirmed
constexpr int onLowDiskSpaceSlot = 10; constexpr uintptr_t onLowDiskSpace = 0xf499b8c; // header, BDS confirmed
constexpr int onOutOfDiskSpaceSlot = 11; constexpr uintptr_t onOutOfDiskSpace = 0xf499d68; // header, BDS confirmed
constexpr int onCriticalDiskErrorSlot = 12; constexpr uintptr_t onCriticalDiskError = 0xf499f44; // header, BDS confirmed
constexpr int onAppSuspendedSlot = 13; constexpr uintptr_t onAppSuspended = 0xf49a0bc; // header, BDS confirmed
constexpr int onAppResumedSlot = 14; constexpr uintptr_t onAppResumed = 0xf49a2d8; // header, BDS confirmed
constexpr int updateScreensSlot = 15; constexpr uintptr_t updateScreens = 0xf4ac258; // header, BDS confirmed
}

namespace Commands {
// MinecraftCommands::executeCommand: string references match BDS 1.21.3
constexpr uintptr_t executeCommand = 0xf3fe928;
constexpr uintptr_t registerCommand = 0xf45bf98;
constexpr uintptr_t registerAlias = 0xf45d900;
}
}
