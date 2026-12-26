#pragma once
#include <cstdint>
// libminecraftpe.so arm64, BuildID c49cfa3e05869104c8915406b8865945b9d9c8a7
// Virtual addresses: runtime = module load base + value.
// string = backed by a string reference; aligned/likely = inferred, verify first.
namespace mcoff {

namespace PacketSlot {
constexpr int getId = 2;
constexpr int getName = 3;
constexpr int getMaxSize = 4;
constexpr int checkSize = 5;
constexpr int disallowBatching = 11;
constexpr int isValid = 12;
constexpr int getSerializationMode = 13;
constexpr int setSerializationMode = 14;
}

namespace PacketVtable {
constexpr uintptr_t LoginPacket = 0x13cec328; // id 1
constexpr uintptr_t PlayStatusPacket = 0x13ce1038; // id 2
constexpr uintptr_t ServerToClientHandshakePacket = 0x13cd4f78; // id 3
constexpr uintptr_t ClientToServerHandshakePacket = 0x13c83208; // id 4
constexpr uintptr_t DisconnectPacket = 0x13c7bca0; // id 5
constexpr uintptr_t ResourcePacksInfoPacket = 0x13cdb068; // id 6
constexpr uintptr_t ResourcePackStackPacket = 0x13cdafc8; // id 7
constexpr uintptr_t ResourcePackClientResponsePacket = 0x13ce0b38; // id 8
constexpr uintptr_t TextPacket = 0x13ccdd68; // id 9
constexpr uintptr_t SetTimePacket = 0x13ccdfe8; // id 10
constexpr uintptr_t StartGamePacket = 0x13cce628; // id 11
constexpr uintptr_t AddPlayerPacket = 0x13c89238; // id 12
constexpr uintptr_t AddActorPacket = 0x13c88fb8; // id 13
constexpr uintptr_t RemoveActorPacket = 0x13cdaa28; // id 14
constexpr uintptr_t AddItemActorPacket = 0x13c890f8; // id 15
constexpr uintptr_t ServerPlayerPostMovePositionPacket = 0x13cdb388; // id 16
constexpr uintptr_t TakeItemActorPacket = 0x13ccea88; // id 17
constexpr uintptr_t MoveActorAbsolutePacket = 0x13ce7848; // id 18
constexpr uintptr_t MovePlayerPacket = 0x13ce7988; // id 19
constexpr uintptr_t UpdateBlockPacket = 0x13cc8c20; // id 21
constexpr uintptr_t AddPaintingPacket = 0x13c89198; // id 22
constexpr uintptr_t LevelEventPacket = 0x13ce72a8; // id 25
constexpr uintptr_t BlockEventPacket = 0x13c899b8; // id 26
constexpr uintptr_t ActorEventPacket = 0x13c88e78; // id 27
constexpr uintptr_t MobEffectPacket = 0x13ce75c8; // id 28
constexpr uintptr_t UpdateAttributesPacket = 0x13ccdcc8; // id 29
constexpr uintptr_t InventoryTransactionPacket = 0x13c7aac0; // id 30
constexpr uintptr_t MobEquipmentPacket = 0x13cec468; // id 31
constexpr uintptr_t MobArmorEquipmentPacket = 0x13cec508; // id 32
constexpr uintptr_t InteractPacket = 0x13c71e20; // id 33
constexpr uintptr_t BlockPickRequestPacket = 0x13c89a58; // id 34
constexpr uintptr_t ActorPickRequestPacket = 0x13c88f18; // id 35
constexpr uintptr_t PlayerActionPacket = 0x13ce10d8; // id 36
constexpr uintptr_t HurtArmorPacket = 0x13c71d80; // id 38
constexpr uintptr_t SetActorDataPacket = 0x13cda708; // id 39
constexpr uintptr_t SetActorMotionPacket = 0x13cd56f8; // id 40
constexpr uintptr_t SetActorLinkPacket = 0x13cd5658; // id 41
constexpr uintptr_t SetHealthPacket = 0x13cd5a18; // id 42
constexpr uintptr_t SetSpawnPositionPacket = 0x13ccdf48; // id 43
constexpr uintptr_t AnimatePacket = 0x13c894b8; // id 44
constexpr uintptr_t RespawnPacket = 0x13cdb1a8; // id 45
constexpr uintptr_t ContainerOpenPacket = 0x13c7b660; // id 46
constexpr uintptr_t ContainerClosePacket = 0x13c7b5c0; // id 47
constexpr uintptr_t PlayerHotbarPacket = 0x13ce13f8; // id 48
constexpr uintptr_t InventoryContentPacket = 0x13c79648; // id 49
constexpr uintptr_t InventorySlotPacket = 0x13c7ada0; // id 50
constexpr uintptr_t ContainerSetDataPacket = 0x13c7b700; // id 51
constexpr uintptr_t CraftingDataPacket = 0x13c7b840; // id 52
constexpr uintptr_t GuiDataPickItemPacket = 0x13c71ce0; // id 54
constexpr uintptr_t BlockActorDataPacket = 0x13c89918; // id 56
constexpr uintptr_t LevelChunkPacket = 0x13c70dd0; // id 58
constexpr uintptr_t SetCommandsEnabledPacket = 0x13cd5798; // id 59
constexpr uintptr_t SetDifficultyPacket = 0x13cd58d8; // id 60
constexpr uintptr_t ChangeDimensionPacket = 0x13c82c68; // id 61
constexpr uintptr_t SetPlayerGameTypePacket = 0x13ccde08; // id 62
constexpr uintptr_t PlayerListPacket = 0x13ce1498; // id 63
constexpr uintptr_t SimpleEventPacket = 0x13cce3a8; // id 64
constexpr uintptr_t LegacyTelemetryEventPacket = 0x13c7acc0; // id 65
constexpr uintptr_t SpawnExperienceOrbPacket = 0x13cce4e8; // id 66
constexpr uintptr_t ClientboundMapItemDataPacket = 0x13c837a8; // id 67
constexpr uintptr_t MapInfoRequestPacket = 0x13ce7528; // id 68
constexpr uintptr_t RequestChunkRadiusPacket = 0x13cdac08; // id 69
constexpr uintptr_t ChunkRadiusUpdatedPacket = 0x13c82e48; // id 70
constexpr uintptr_t GameRulesChangedPacket = 0x13c71a60; // id 72
constexpr uintptr_t CameraPacket = 0x13c829e8; // id 73
constexpr uintptr_t BossEventPacket = 0x13c917d8; // id 74
constexpr uintptr_t ShowCreditsPacket = 0x13cce1c8; // id 75
constexpr uintptr_t AvailableCommandsPacket = 0x13c89738; // id 76
constexpr uintptr_t CommandRequestPacket = 0x13c7b480; // id 77
constexpr uintptr_t CommandBlockUpdatePacket = 0x13c7b340; // id 78
constexpr uintptr_t CommandOutputPacket = 0x13c7b3e0; // id 79
constexpr uintptr_t UpdateTradePacket = 0x13cc9120; // id 80
constexpr uintptr_t UpdateEquipPacket = 0x13cc8ea0; // id 81
constexpr uintptr_t ResourcePackDataInfoPacket = 0x13cdaf28; // id 82
constexpr uintptr_t ResourcePackChunkDataPacket = 0x13cdade8; // id 83
constexpr uintptr_t ResourcePackChunkRequestPacket = 0x13cdae88; // id 84
constexpr uintptr_t TransferPacket = 0x13cc8900; // id 85
constexpr uintptr_t PlaySoundPacket = 0x13ce0f98; // id 86
constexpr uintptr_t StopSoundPacket = 0x13cce6c8; // id 87
constexpr uintptr_t SetTitlePacket = 0x13cce088; // id 88
constexpr uintptr_t AddBehaviorTreePacket = 0x13c89058; // id 89
constexpr uintptr_t StructureBlockUpdatePacket = 0x13cce768; // id 90
constexpr uintptr_t ShowStoreOfferPacket = 0x13cce308; // id 91
constexpr uintptr_t PurchaseReceiptPacket = 0x13cda848; // id 92
constexpr uintptr_t PlayerSkinPacket = 0x13ce15d8; // id 93
constexpr uintptr_t SubClientLoginPacket = 0x13cce948; // id 94
constexpr uintptr_t AutomationClientConnectPacket = 0x13c895f8; // id 95
constexpr uintptr_t SetLastHurtByPacket = 0x13cd5b58; // id 96
constexpr uintptr_t BookEditPacket = 0x13c89af8; // id 97
constexpr uintptr_t NpcRequestPacket = 0x13ce7d48; // id 98
constexpr uintptr_t PhotoTransferPacket = 0x13ce0ef8; // id 99
constexpr uintptr_t ModalFormRequestPacket = 0x13ce7668; // id 100
constexpr uintptr_t ModalFormResponsePacket = 0x13ce7708; // id 101
constexpr uintptr_t ServerSettingsRequestPacket = 0x13cdb4c8; // id 102
constexpr uintptr_t ServerSettingsResponsePacket = 0x13cdb568; // id 103
constexpr uintptr_t ShowProfilePacket = 0x13cce268; // id 104
constexpr uintptr_t SetDefaultGameTypePacket = 0x13cd5838; // id 105
constexpr uintptr_t RemoveObjectivePacket = 0x13cdaac8; // id 106
constexpr uintptr_t SetDisplayObjectivePacket = 0x13cd5978; // id 107
constexpr uintptr_t SetScorePacket = 0x13cd4d98; // id 108
constexpr uintptr_t LabTablePacket = 0x13c72000; // id 109
constexpr uintptr_t UpdateBlockSyncedPacket = 0x13cc8cc0; // id 110
constexpr uintptr_t MoveActorDeltaPacket = 0x13ce78e8; // id 111
constexpr uintptr_t SetScoreboardIdentityPacket = 0x13cd4e38; // id 112
constexpr uintptr_t SetLocalPlayerAsInitializedPacket = 0x13cd5bf8; // id 113
constexpr uintptr_t UpdateSoftEnumPacket = 0x13cc8fe0; // id 114
constexpr uintptr_t NetworkStackLatencyPacket = 0x13ce7c08; // id 115
constexpr uintptr_t SpawnParticleEffectPacket = 0x13cce588; // id 118
constexpr uintptr_t AvailableActorIdentifiersPacket = 0x13c89698; // id 119
constexpr uintptr_t NetworkChunkPublisherUpdatePacket = 0x13ce7ac8; // id 121
constexpr uintptr_t BiomeDefinitionListPacket = 0x13c89878; // id 122
constexpr uintptr_t LevelSoundEventPacket = 0x13ce7348; // id 123
constexpr uintptr_t LevelEventGenericPacket = 0x13ce7208; // id 124
constexpr uintptr_t LecternUpdatePacket = 0x13c720a0; // id 125
constexpr uintptr_t ClientCacheStatusPacket = 0x13c83028; // id 129
constexpr uintptr_t OnScreenTextureAnimationPacket = 0x13ce0bd8; // id 130
constexpr uintptr_t MapCreateLockedCopyPacket = 0x13ce7488; // id 131
constexpr uintptr_t StructureTemplateDataRequestPacket = 0x13cce808; // id 132
constexpr uintptr_t StructureTemplateDataResponsePacket = 0x13cb3460; // id 133
constexpr uintptr_t ClientCacheBlobStatusPacket = 0x13c82ee8; // id 135
constexpr uintptr_t ClientCacheMissResponsePacket = 0x13c82f88; // id 136
constexpr uintptr_t EducationSettingsPacket = 0x13c717e0; // id 137
constexpr uintptr_t EmotePacket = 0x13c71920; // id 138
constexpr uintptr_t MultiplayerSettingsPacket = 0x13ce7a28; // id 139
constexpr uintptr_t SettingsCommandPacket = 0x13cce128; // id 140
constexpr uintptr_t AnvilDamagePacket = 0x13c89558; // id 141
constexpr uintptr_t CompletedUsingItemPacket = 0x13c7b520; // id 142
constexpr uintptr_t NetworkSettingsPacket = 0x13ce7b68; // id 143
constexpr uintptr_t PlayerAuthInputPacket = 0x13ce1218; // id 144
constexpr uintptr_t CreativeContentPacket = 0x13c7b980; // id 145
constexpr uintptr_t PlayerEnchantOptionsPacket = 0x13ce12b8; // id 146
constexpr uintptr_t ItemStackRequestPacket = 0x13c7ab60; // id 147
constexpr uintptr_t ItemStackResponsePacket = 0x13c7ac00; // id 148
constexpr uintptr_t PlayerArmorDamagePacket = 0x13ce1178; // id 149
constexpr uintptr_t CodeBuilderPacket = 0x13c7b200; // id 150
constexpr uintptr_t UpdatePlayerGameTypePacket = 0x13cc8f40; // id 151
constexpr uintptr_t EmoteListPacket = 0x13c71880; // id 152
constexpr uintptr_t PositionTrackingDBServerBroadcastPacket = 0x13ce7168; // id 153
constexpr uintptr_t PositionTrackingDBClientRequestPacket = 0x13ce1998; // id 154
constexpr uintptr_t DebugInfoPacket = 0x13c7bb60; // id 155
constexpr uintptr_t PacketViolationWarningPacket = 0x13ce0d18; // id 156
constexpr uintptr_t MotionPredictionHintsPacket = 0x13ce77a8; // id 157
constexpr uintptr_t AnimateEntityPacket = 0x13c89418; // id 158
constexpr uintptr_t CameraShakePacket = 0x13c82b28; // id 159
constexpr uintptr_t PlayerFogPacket = 0x13ce1358; // id 160
constexpr uintptr_t CorrectPlayerMovePredictionPacket = 0x13c7b7a0; // id 161
constexpr uintptr_t ItemRegistryPacket = 0x13c71ec0; // id 162
constexpr uintptr_t ClientboundDebugRendererPacket = 0x13c83708; // id 164
constexpr uintptr_t SyncActorPropertyPacket = 0x13cce9e8; // id 165
constexpr uintptr_t SimulationTypePacket = 0x13cce448; // id 168
constexpr uintptr_t NpcDialoguePacket = 0x13ce7ca8; // id 169
constexpr uintptr_t EduUriResourcePacket = 0x13c71740; // id 170
constexpr uintptr_t CreatePhotoPacket = 0x13c7b8e0; // id 171
constexpr uintptr_t UpdateSubChunkBlocksPacket = 0x13cc9080; // id 172
constexpr uintptr_t SubChunkPacket = 0x13cce8a8; // id 174
constexpr uintptr_t SubChunkRequestPacket = 0x13cd4c58; // id 175
constexpr uintptr_t PlayerStartItemCooldownPacket = 0x13ce1678; // id 176
constexpr uintptr_t ScriptMessagePacket = 0x13cdb248; // id 177
constexpr uintptr_t CodeBuilderSourcePacket = 0x13c7b2a0; // id 178
constexpr uintptr_t TickingAreasLoadStatusPacket = 0x13cc87c0; // id 179
constexpr uintptr_t DimensionDataPacket = 0x13c7bc00; // id 180
constexpr uintptr_t AgentActionEventPacket = 0x13c892d8; // id 181
constexpr uintptr_t ChangeMobPropertyPacket = 0x13c82d08; // id 182
constexpr uintptr_t LessonProgressPacket = 0x13c70d30; // id 183
constexpr uintptr_t RequestAbilityPacket = 0x13cdab68; // id 184
constexpr uintptr_t RequestPermissionsPacket = 0x13cdad48; // id 185
constexpr uintptr_t ToastRequestPacket = 0x13cc8860; // id 186
constexpr uintptr_t UpdateAbilitiesPacket = 0x13cc8ae0; // id 187
constexpr uintptr_t UpdateAdventureSettingsPacket = 0x13cc8b80; // id 188
constexpr uintptr_t DeathInfoPacket = 0x13c7bac0; // id 189
constexpr uintptr_t EditorNetworkPacket = 0x13c716a0; // id 190
constexpr uintptr_t FeatureRegistryPacket = 0x13c719c0; // id 191
constexpr uintptr_t ServerStatsPacket = 0x13cdb608; // id 192
constexpr uintptr_t RequestNetworkSettingsPacket = 0x13cdaca8; // id 193
constexpr uintptr_t GameTestRequestPacket = 0x13c71b00; // id 194
constexpr uintptr_t GameTestResultsPacket = 0x13c71ba0; // id 195
constexpr uintptr_t UpdateClientInputLocksPacket = 0x13cc8d60; // id 196
constexpr uintptr_t CameraPresetsPacket = 0x13c82a88; // id 198
constexpr uintptr_t UnlockedRecipesPacket = 0x13cc8a40; // id 199
constexpr uintptr_t CameraInstructionPacket = 0x13c82948; // id 300
constexpr uintptr_t TrimDataPacket = 0x13cc89a0; // id 302
constexpr uintptr_t OpenSignPacket = 0x13ce0c78; // id 303
constexpr uintptr_t AgentAnimationPacket = 0x13c89378; // id 304
constexpr uintptr_t RefreshEntitlementsPacket = 0x13cda988; // id 305
constexpr uintptr_t PlayerToggleCrafterSlotRequestPacket = 0x13ce17b8; // id 306
constexpr uintptr_t SetPlayerInventoryOptionsPacket = 0x13ccdea8; // id 307
constexpr uintptr_t SetHudPacket = 0x13cd5ab8; // id 308
constexpr uintptr_t AwardAchievementPacket = 0x13c897d8; // id 309
constexpr uintptr_t ClientboundCloseFormPacket = 0x13c83348; // id 310
constexpr uintptr_t ServerboundLoadingScreenPacket = 0x13cd5298; // id 312
constexpr uintptr_t JigsawStructureDataPacket = 0x13c71f60; // id 313
constexpr uintptr_t CurrentStructureFeaturePacket = 0x13c7ba20; // id 314
constexpr uintptr_t ServerboundDiagnosticsPacket = 0x13cd51f8; // id 315
constexpr uintptr_t CameraAimAssistPacket = 0x13c89c38; // id 316
constexpr uintptr_t ContainerRegistryCleanupPacket = 0x13c82840; // id 317
constexpr uintptr_t MovementEffectPacket = 0x13cec3c8; // id 318
constexpr uintptr_t CameraAimAssistPresetsPacket = 0x13c91738; // id 320
constexpr uintptr_t ClientCameraAimAssistPacket = 0x13c830c8; // id 321
constexpr uintptr_t ClientMovementPredictionSyncPacket = 0x13c83168; // id 322
constexpr uintptr_t UpdateClientOptionsPacket = 0x13cc8e00; // id 323
constexpr uintptr_t PlayerVideoCapturePacket = 0x13ce18f8; // id 324
constexpr uintptr_t PlayerUpdateEntityOverridesPacket = 0x13ce1858; // id 325
constexpr uintptr_t PlayerLocationPacket = 0x13ce1538; // id 326
constexpr uintptr_t ClientboundControlSchemeSetPacket = 0x13c833e8; // id 327
constexpr uintptr_t PrimitiveShapesPacket = 0x13cda7a8; // id 328
constexpr uintptr_t ServerboundPackSettingChangePacket = 0x13cd53d8; // id 329
constexpr uintptr_t ClientboundDataStorePacket = 0x13c83668; // id 330
constexpr uintptr_t GraphicsOverrideParameterPacket = 0x13c71c40; // id 331
constexpr uintptr_t ServerboundDataStorePacket = 0x13cd5158; // id 332
constexpr uintptr_t ClientboundDataDrivenUIShowScreenPacket = 0x13c835c8; // id 333
constexpr uintptr_t ClientboundDataDrivenUICloseScreenPacket = 0x13c83488; // id 334
constexpr uintptr_t ClientboundDataDrivenUIReloadPacket = 0x13c83528; // id 335
constexpr uintptr_t ClientboundTextureShiftPacket = 0x13c7b0c0; // id 336
constexpr uintptr_t VoxelShapesPacket = 0x13cc9300; // id 337
constexpr uintptr_t CameraSplinePacket = 0x13c82bc8; // id 338
constexpr uintptr_t CameraAimAssistActorPriorityPacket = 0x13c89b98; // id 339
constexpr uintptr_t ResourcePacksReadyForValidationPacket = 0x13cdb108; // id 340
constexpr uintptr_t LocatorBarPacket = 0x13ce73e8; // id 341
constexpr uintptr_t PartyChangedPacket = 0x13ce0db8; // id 342
constexpr uintptr_t ServerboundDataDrivenScreenClosedPacket = 0x13cd50b8; // id 343
constexpr uintptr_t SyncWorldClocksPacket = 0x13cd4cf8; // id 344
constexpr uintptr_t ClientboundAttributeLayerSyncPacket = 0x13c832a8; // id 345
constexpr uintptr_t ServerStoreInfoPacket = 0x13cd4ed8; // id 346
constexpr uintptr_t ServerPresenceInfoPacket = 0x13cdb428; // id 347
constexpr uintptr_t ClientboundUpdateSoundDataPacket = 0x13c7b160; // id 348
constexpr uintptr_t SendPartyDestinationCookiePacket = 0x13cdb2e8; // id 349
constexpr uintptr_t PartyDestinationCookieResponsePacket = 0x13ce0e58; // id 350
constexpr uintptr_t SetPlayerFurnaceOptionsPacket = 0x13cd5d38; // id 351
constexpr uintptr_t RecordStartedPacket = 0x13cda8e8; // id 352
constexpr uintptr_t ClientboundMatchmakingStatePacket = 0x13c83848; // id 353
constexpr uintptr_t ServerboundStonecutterSetRecipePacket = 0x13cd55b8; // id 354
constexpr uintptr_t ClientboundStonecutterSetRecipePacket = 0x13c7b020; // id 355
constexpr uintptr_t ServerboundMatchmakingCancelPacket = 0x13cd5338; // id 356
constexpr uintptr_t SetPassengerOfBlockPacket = 0x13cd5c98; // id 357
constexpr uintptr_t ServerboundCursorItemDragPacket = 0x13cd5018; // id 358
constexpr uintptr_t ClientboundPlayAudioContentPacket = 0x13c7af80; // id 359
constexpr uintptr_t ServerboundRegisterAudioContentPacket = 0x13cd5478; // id 360
constexpr uintptr_t ChatPacket = 0x13c82da8; // id 361
constexpr uintptr_t ServerboundRequestOnlineMusicPlaybackPacket = 0x13cd5518; // id 362
constexpr uintptr_t ClientboundOnlineMusicPlaybackResponsePacket = 0x13c7aee0; // id 363
constexpr uintptr_t PlayerToggleArmorVisibilityRequestPacket = 0x13ce1718; // id 364
constexpr uintptr_t ClientboundMusicPlaybackFailurePacket = 0x13c7ae40; // id 365
constexpr uintptr_t VirtualContainerOpenPacket = 0x13cc9260; // id 366
constexpr uintptr_t VirtualContainerClosePacket = 0x13cc91c0; // id 367
}

namespace Actor {
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf56fdfc; // string
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xf57c88c; // string
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xf58b34c; // likely
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xf58d1f4; // likely
// WRONG (see player_android_names.json): constexpr int readAdditionalSaveDataSlot = 139; constexpr uintptr_t readAdditionalSaveData = 0xf5669b4; // string
// WRONG (see player_android_names.json): constexpr int addAdditionalSaveDataSlot = 140; constexpr uintptr_t addAdditionalSaveData = 0xf5675d0; // string
}

namespace LocalPlayer {
constexpr uintptr_t vtable = 0x13ba10b8;
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xa4d327c; // aligned
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xa4dbae8; // aligned
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xf56fdfc; // string
// WRONG (see player_android_names.json): constexpr int readAdditionalSaveDataSlot = 139; constexpr uintptr_t readAdditionalSaveData = 0xa4d541c; // string
// WRONG (see player_android_names.json): constexpr int addAdditionalSaveDataSlot = 140; constexpr uintptr_t addAdditionalSaveData = 0xa4d5368; // string
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xa4d623c; // aligned
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xa4d632c; // aligned
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0xa4d6304; // aligned
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0xa4d226c; // aligned
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xa4d3250; // aligned
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0xa4d3260; // aligned
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xa4d57cc; // aligned
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xa4d58c4; // aligned
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xa4d639c; // aligned
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xa4d6540; // aligned
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xa4d6778; // aligned
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xa4d6a34; // aligned
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xa4d6c00; // string
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xa4d756c; // aligned
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xa4d7c50; // string
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xa4d7dec; // aligned
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xa4d7f40; // aligned
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xa4d8068; // aligned
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xa4d95e4; // aligned
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xa4dbf34; // aligned
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xa4db4a8; // aligned
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xa4d9610; // aligned
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0xa4d483c; // aligned
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xa4db668; // aligned
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xa4db670; // aligned
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xa4dac0c; // aligned
}
}
