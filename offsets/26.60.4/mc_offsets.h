#pragma once
#include <cstdint>
// libminecraftpe.so arm64, BuildID eb291b883dfdfaff70c4999c2eabd61885ae3e15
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
constexpr uintptr_t LoginPacket = 0x13b9cbd8; // id 1
constexpr uintptr_t PlayStatusPacket = 0x13b8f1d0; // id 2
constexpr uintptr_t ServerToClientHandshakePacket = 0x13b816f0; // id 3
constexpr uintptr_t ClientToServerHandshakePacket = 0x13b1d558; // id 4
constexpr uintptr_t DisconnectPacket = 0x13b0c8a8; // id 5
constexpr uintptr_t ResourcePacksInfoPacket = 0x13b87ee0; // id 6
constexpr uintptr_t ResourcePackStackPacket = 0x13b87e40; // id 7
constexpr uintptr_t ResourcePackClientResponsePacket = 0x13b8e7d0; // id 8
constexpr uintptr_t TextPacket = 0x13b7a300; // id 9
constexpr uintptr_t SetTimePacket = 0x13b7a940; // id 10
constexpr uintptr_t StartGamePacket = 0x13b7af80; // id 11
constexpr uintptr_t AddPlayerPacket = 0x13b23c90; // id 12
constexpr uintptr_t AddActorPacket = 0x13b23a10; // id 13
constexpr uintptr_t RemoveActorPacket = 0x13b87800; // id 14
constexpr uintptr_t AddItemActorPacket = 0x13b23b50; // id 15
constexpr uintptr_t ServerPlayerPostMovePositionPacket = 0x13b81330; // id 16
constexpr uintptr_t TakeItemActorPacket = 0x13b72708; // id 17
constexpr uintptr_t MoveActorAbsolutePacket = 0x13b95ba0; // id 18
constexpr uintptr_t MovePlayerPacket = 0x13b95ce0; // id 19
constexpr uintptr_t UpdateBlockPacket = 0x13b72a28; // id 21
constexpr uintptr_t AddPaintingPacket = 0x13b23bf0; // id 22
constexpr uintptr_t LevelEventPacket = 0x13b956a0; // id 25
constexpr uintptr_t BlockEventPacket = 0x13b24230; // id 26
constexpr uintptr_t ActorEventPacket = 0x13b238d0; // id 27
constexpr uintptr_t MobEffectPacket = 0x13b959c0; // id 28
constexpr uintptr_t UpdateAttributesPacket = 0x13b7a260; // id 29
constexpr uintptr_t InventoryTransactionPacket = 0x13b138e0; // id 30
constexpr uintptr_t MobEquipmentPacket = 0x13b9ce58; // id 31
constexpr uintptr_t MobArmorEquipmentPacket = 0x13b9cef8; // id 32
constexpr uintptr_t InteractPacket = 0x13b0d0c8; // id 33
constexpr uintptr_t BlockPickRequestPacket = 0x13b242d0; // id 34
constexpr uintptr_t ActorPickRequestPacket = 0x13b23970; // id 35
constexpr uintptr_t PlayerActionPacket = 0x13b8f270; // id 36
constexpr uintptr_t HurtArmorPacket = 0x13b0d028; // id 38
constexpr uintptr_t SetActorDataPacket = 0x13b87260; // id 39
constexpr uintptr_t SetActorMotionPacket = 0x13b81dd0; // id 40
constexpr uintptr_t SetActorLinkPacket = 0x13b81d30; // id 41
constexpr uintptr_t SetHealthPacket = 0x13b7a3a0; // id 42
constexpr uintptr_t SetSpawnPositionPacket = 0x13b7a8a0; // id 43
constexpr uintptr_t AnimatePacket = 0x13b23f10; // id 44
constexpr uintptr_t RespawnPacket = 0x13b88020; // id 45
constexpr uintptr_t ContainerOpenPacket = 0x13b142a0; // id 46
constexpr uintptr_t ContainerClosePacket = 0x13b14200; // id 47
constexpr uintptr_t PlayerHotbarPacket = 0x13b8f4f0; // id 48
constexpr uintptr_t InventoryContentPacket = 0x13b137a0; // id 49
constexpr uintptr_t InventorySlotPacket = 0x13b139e0; // id 50
constexpr uintptr_t ContainerSetDataPacket = 0x13b14340; // id 51
constexpr uintptr_t CraftingDataPacket = 0x13b14480; // id 52
constexpr uintptr_t GuiDataPickItemPacket = 0x13b0cf88; // id 54
constexpr uintptr_t BlockActorDataPacket = 0x13b24190; // id 56
constexpr uintptr_t LevelChunkPacket = 0x13b95560; // id 58
constexpr uintptr_t SetCommandsEnabledPacket = 0x13b81e70; // id 59
constexpr uintptr_t SetDifficultyPacket = 0x13b81fb0; // id 60
constexpr uintptr_t ChangeDimensionPacket = 0x13b1d058; // id 61
constexpr uintptr_t SetPlayerGameTypePacket = 0x13b7a760; // id 62
constexpr uintptr_t PlayerListPacket = 0x13b8f590; // id 63
constexpr uintptr_t SimpleEventPacket = 0x13b7ad00; // id 64
constexpr uintptr_t LegacyTelemetryEventPacket = 0x13b9cdb8; // id 65
constexpr uintptr_t SpawnExperienceOrbPacket = 0x13b7ae40; // id 66
constexpr uintptr_t ClientboundMapItemDataPacket = 0x13b1cb88; // id 67
constexpr uintptr_t MapInfoRequestPacket = 0x13b95920; // id 68
constexpr uintptr_t RequestChunkRadiusPacket = 0x13b87a80; // id 69
constexpr uintptr_t ChunkRadiusUpdatedPacket = 0x13b1d198; // id 70
constexpr uintptr_t GameRulesChangedPacket = 0x13b0cd08; // id 72
constexpr uintptr_t CameraPacket = 0x13b1ce78; // id 73
constexpr uintptr_t BossEventPacket = 0x13b233f8; // id 74
constexpr uintptr_t ShowCreditsPacket = 0x13b7ab20; // id 75
constexpr uintptr_t AvailableCommandsPacket = 0x13b2c4e8; // id 76
constexpr uintptr_t CommandRequestPacket = 0x13b140c0; // id 77
constexpr uintptr_t CommandBlockUpdatePacket = 0x13b13f80; // id 78
constexpr uintptr_t CommandOutputPacket = 0x13b14020; // id 79
constexpr uintptr_t UpdateTradePacket = 0x13b72f28; // id 80
constexpr uintptr_t UpdateEquipPacket = 0x13b72ca8; // id 81
constexpr uintptr_t ResourcePackDataInfoPacket = 0x13b87da0; // id 82
constexpr uintptr_t ResourcePackChunkDataPacket = 0x13b87c60; // id 83
constexpr uintptr_t ResourcePackChunkRequestPacket = 0x13b87d00; // id 84
constexpr uintptr_t TransferPacket = 0x13b79d58; // id 85
constexpr uintptr_t PlaySoundPacket = 0x13b8f130; // id 86
constexpr uintptr_t StopSoundPacket = 0x13b7b020; // id 87
constexpr uintptr_t SetTitlePacket = 0x13b7a9e0; // id 88
constexpr uintptr_t AddBehaviorTreePacket = 0x13b23ab0; // id 89
constexpr uintptr_t StructureBlockUpdatePacket = 0x13b7b0c0; // id 90
constexpr uintptr_t ShowStoreOfferPacket = 0x13b7ac60; // id 91
constexpr uintptr_t PurchaseReceiptPacket = 0x13b87620; // id 92
constexpr uintptr_t PlayerSkinPacket = 0x13b8f6d0; // id 93
constexpr uintptr_t SubClientLoginPacket = 0x13b72668; // id 94
constexpr uintptr_t AutomationClientConnectPacket = 0x13b24050; // id 95
constexpr uintptr_t SetLastHurtByPacket = 0x13b7a4e0; // id 96
constexpr uintptr_t BookEditPacket = 0x13b2c588; // id 97
constexpr uintptr_t NpcRequestPacket = 0x13b8ecd0; // id 98
constexpr uintptr_t PhotoTransferPacket = 0x13b8f090; // id 99
constexpr uintptr_t ModalFormRequestPacket = 0x13b9cc78; // id 100
constexpr uintptr_t ModalFormResponsePacket = 0x13b95a60; // id 101
constexpr uintptr_t ServerSettingsRequestPacket = 0x13b81470; // id 102
constexpr uintptr_t ServerSettingsResponsePacket = 0x13b81510; // id 103
constexpr uintptr_t ShowProfilePacket = 0x13b7abc0; // id 104
constexpr uintptr_t SetDefaultGameTypePacket = 0x13b81f10; // id 105
constexpr uintptr_t RemoveObjectivePacket = 0x13b878a0; // id 106
constexpr uintptr_t SetDisplayObjectivePacket = 0x13b82050; // id 107
constexpr uintptr_t SetScorePacket = 0x13b810b0; // id 108
constexpr uintptr_t LabTablePacket = 0x13b95380; // id 109
constexpr uintptr_t UpdateBlockSyncedPacket = 0x13b72ac8; // id 110
constexpr uintptr_t MoveActorDeltaPacket = 0x13b95c40; // id 111
constexpr uintptr_t SetScoreboardIdentityPacket = 0x13b81150; // id 112
constexpr uintptr_t SetLocalPlayerAsInitializedPacket = 0x13b7a580; // id 113
constexpr uintptr_t UpdateSoftEnumPacket = 0x13b72de8; // id 114
constexpr uintptr_t NetworkStackLatencyPacket = 0x13b8eb90; // id 115
constexpr uintptr_t SpawnParticleEffectPacket = 0x13b7aee0; // id 118
constexpr uintptr_t AvailableActorIdentifiersPacket = 0x13b2c6c8; // id 119
constexpr uintptr_t NetworkChunkPublisherUpdatePacket = 0x13b8ea50; // id 121
constexpr uintptr_t BiomeDefinitionListPacket = 0x13b2c628; // id 122
constexpr uintptr_t LevelSoundEventPacket = 0x13b95740; // id 123
constexpr uintptr_t LevelEventGenericPacket = 0x13b95600; // id 124
constexpr uintptr_t LecternUpdatePacket = 0x13b95420; // id 125
constexpr uintptr_t ClientCacheStatusPacket = 0x13b1d378; // id 129
constexpr uintptr_t OnScreenTextureAnimationPacket = 0x13b8ed70; // id 130
constexpr uintptr_t MapCreateLockedCopyPacket = 0x13b95880; // id 131
constexpr uintptr_t StructureTemplateDataRequestPacket = 0x13b7b160; // id 132
constexpr uintptr_t StructureTemplateDataResponsePacket = 0x13b598e0; // id 133
constexpr uintptr_t ClientCacheBlobStatusPacket = 0x13b1d238; // id 135
constexpr uintptr_t ClientCacheMissResponsePacket = 0x13b1d2d8; // id 136
constexpr uintptr_t EducationSettingsPacket = 0x13b0ca88; // id 137
constexpr uintptr_t EmotePacket = 0x13b0cbc8; // id 138
constexpr uintptr_t MultiplayerSettingsPacket = 0x13b8e9b0; // id 139
constexpr uintptr_t SettingsCommandPacket = 0x13b7aa80; // id 140
constexpr uintptr_t AnvilDamagePacket = 0x13b23fb0; // id 141
constexpr uintptr_t CompletedUsingItemPacket = 0x13b14160; // id 142
constexpr uintptr_t NetworkSettingsPacket = 0x13b8eaf0; // id 143
constexpr uintptr_t PlayerAuthInputPacket = 0x13b95240; // id 144
constexpr uintptr_t CreativeContentPacket = 0x13b145c0; // id 145
constexpr uintptr_t PlayerEnchantOptionsPacket = 0x13b8f3b0; // id 146
constexpr uintptr_t ItemStackRequestPacket = 0x13b13840; // id 147
constexpr uintptr_t ItemStackResponsePacket = 0x13b9cd18; // id 148
constexpr uintptr_t PlayerArmorDamagePacket = 0x13b8f310; // id 149
constexpr uintptr_t CodeBuilderPacket = 0x13b13e40; // id 150
constexpr uintptr_t UpdatePlayerGameTypePacket = 0x13b72d48; // id 151
constexpr uintptr_t EmoteListPacket = 0x13b0cb28; // id 152
constexpr uintptr_t PositionTrackingDBServerBroadcastPacket = 0x13b8e730; // id 153
constexpr uintptr_t PositionTrackingDBClientRequestPacket = 0x13b874e0; // id 154
constexpr uintptr_t DebugInfoPacket = 0x13b147a0; // id 155
constexpr uintptr_t PacketViolationWarningPacket = 0x13b8eeb0; // id 156
constexpr uintptr_t MotionPredictionHintsPacket = 0x13b95b00; // id 157
constexpr uintptr_t AnimateEntityPacket = 0x13b23e70; // id 158
constexpr uintptr_t CameraShakePacket = 0x13b1cfb8; // id 159
constexpr uintptr_t PlayerFogPacket = 0x13b8f450; // id 160
constexpr uintptr_t CorrectPlayerMovePredictionPacket = 0x13b143e0; // id 161
constexpr uintptr_t ItemRegistryPacket = 0x13b0d168; // id 162
constexpr uintptr_t ClientboundDebugRendererPacket = 0x13b13a80; // id 164
constexpr uintptr_t SyncActorPropertyPacket = 0x13b79fd8; // id 165
constexpr uintptr_t AddVolumeEntityPacket = 0x13b23d30; // id 166
constexpr uintptr_t RemoveVolumeEntityPacket = 0x13b87940; // id 167
constexpr uintptr_t SimulationTypePacket = 0x13b7ada0; // id 168
constexpr uintptr_t NpcDialoguePacket = 0x13b8ec30; // id 169
constexpr uintptr_t EduUriResourcePacket = 0x13b0c9e8; // id 170
constexpr uintptr_t CreatePhotoPacket = 0x13b14520; // id 171
constexpr uintptr_t UpdateSubChunkBlocksPacket = 0x13b72e88; // id 172
constexpr uintptr_t SubChunkPacket = 0x13b79df8; // id 174
constexpr uintptr_t SubChunkRequestPacket = 0x13b79c18; // id 175
constexpr uintptr_t PlayerStartItemCooldownPacket = 0x13b8e870; // id 176
constexpr uintptr_t ScriptMessagePacket = 0x13b811f0; // id 177
constexpr uintptr_t CodeBuilderSourcePacket = 0x13b13ee0; // id 178
constexpr uintptr_t TickingAreasLoadStatusPacket = 0x13b727a8; // id 179
constexpr uintptr_t DimensionDataPacket = 0x13b14840; // id 180
constexpr uintptr_t AgentActionEventPacket = 0x13b2cab8; // id 181
constexpr uintptr_t ChangeMobPropertyPacket = 0x13b1d0f8; // id 182
constexpr uintptr_t LessonProgressPacket = 0x13b954c0; // id 183
constexpr uintptr_t RequestAbilityPacket = 0x13b879e0; // id 184
constexpr uintptr_t RequestPermissionsPacket = 0x13b87bc0; // id 185
constexpr uintptr_t ToastRequestPacket = 0x13b72848; // id 186
constexpr uintptr_t UpdateAbilitiesPacket = 0x13b79e98; // id 187
constexpr uintptr_t UpdateAdventureSettingsPacket = 0x13b72988; // id 188
constexpr uintptr_t DeathInfoPacket = 0x13b14700; // id 189
constexpr uintptr_t EditorNetworkPacket = 0x13b0c948; // id 190
constexpr uintptr_t FeatureRegistryPacket = 0x13b0cc68; // id 191
constexpr uintptr_t ServerStatsPacket = 0x13b815b0; // id 192
constexpr uintptr_t RequestNetworkSettingsPacket = 0x13b87b20; // id 193
constexpr uintptr_t GameTestRequestPacket = 0x13b0cda8; // id 194
constexpr uintptr_t GameTestResultsPacket = 0x13b0ce48; // id 195
constexpr uintptr_t UpdateClientInputLocksPacket = 0x13b72b68; // id 196
constexpr uintptr_t CameraPresetsPacket = 0x13b1cf18; // id 198
constexpr uintptr_t UnlockedRecipesPacket = 0x13b728e8; // id 199
constexpr uintptr_t CameraInstructionPacket = 0x13b1cdd8; // id 300
constexpr uintptr_t TrimDataPacket = 0x13b7a078; // id 302
constexpr uintptr_t OpenSignPacket = 0x13b8ee10; // id 303
constexpr uintptr_t AgentAnimationPacket = 0x13b23dd0; // id 304
constexpr uintptr_t RefreshEntitlementsPacket = 0x13b87760; // id 305
constexpr uintptr_t PlayerToggleCrafterSlotRequestPacket = 0x13b87300; // id 306
constexpr uintptr_t SetPlayerInventoryOptionsPacket = 0x13b7a800; // id 307
constexpr uintptr_t SetHudPacket = 0x13b7a440; // id 308
constexpr uintptr_t AwardAchievementPacket = 0x13b240f0; // id 309
constexpr uintptr_t ClientboundCloseFormPacket = 0x13b1d698; // id 310
constexpr uintptr_t ServerboundLoadingScreenPacket = 0x13b81a10; // id 312
constexpr uintptr_t JigsawStructureDataPacket = 0x13b952e0; // id 313
constexpr uintptr_t CurrentStructureFeaturePacket = 0x13b14660; // id 314
constexpr uintptr_t ServerboundDiagnosticsPacket = 0x13b81970; // id 315
constexpr uintptr_t CameraAimAssistPacket = 0x13b1cd38; // id 316
constexpr uintptr_t ContainerRegistryCleanupPacket = 0x13b1cae8; // id 317
constexpr uintptr_t MovementEffectPacket = 0x13b8e910; // id 318
constexpr uintptr_t CameraAimAssistPresetsPacket = 0x13b232b8; // id 320
constexpr uintptr_t ClientCameraAimAssistPacket = 0x13b1d418; // id 321
constexpr uintptr_t ClientMovementPredictionSyncPacket = 0x13b1d4b8; // id 322
constexpr uintptr_t UpdateClientOptionsPacket = 0x13b72c08; // id 323
constexpr uintptr_t PlayerVideoCapturePacket = 0x13b87440; // id 324
constexpr uintptr_t PlayerUpdateEntityOverridesPacket = 0x13b873a0; // id 325
constexpr uintptr_t PlayerLocationPacket = 0x13b8f630; // id 326
constexpr uintptr_t ClientboundControlSchemeSetPacket = 0x13b1d738; // id 327
constexpr uintptr_t PrimitiveShapesPacket = 0x13b87580; // id 328
constexpr uintptr_t ServerboundPackSettingChangePacket = 0x13b81b50; // id 329
constexpr uintptr_t ClientboundDataStorePacket = 0x13b1d918; // id 330
constexpr uintptr_t GraphicsOverrideParameterPacket = 0x13b0cee8; // id 331
constexpr uintptr_t ServerboundDataStorePacket = 0x13b818d0; // id 332
constexpr uintptr_t ClientboundDataDrivenUIShowScreenPacket = 0x13b236c8; // id 333
constexpr uintptr_t ClientboundDataDrivenUICloseScreenPacket = 0x13b1d7d8; // id 334
constexpr uintptr_t ClientboundDataDrivenUIReloadPacket = 0x13b1d878; // id 335
constexpr uintptr_t ClientboundTextureShiftPacket = 0x13b13d00; // id 336
constexpr uintptr_t VoxelShapesPacket = 0x13b79f38; // id 337
constexpr uintptr_t CameraSplinePacket = 0x13b23358; // id 338
constexpr uintptr_t CameraAimAssistActorPriorityPacket = 0x13b1cc98; // id 339
constexpr uintptr_t ResourcePacksReadyForValidationPacket = 0x13b87f80; // id 340
constexpr uintptr_t LocatorBarPacket = 0x13b957e0; // id 341
constexpr uintptr_t PartyChangedPacket = 0x13b8ef50; // id 342
constexpr uintptr_t ServerboundDataDrivenScreenClosedPacket = 0x13b81830; // id 343
constexpr uintptr_t SyncWorldClocksPacket = 0x13b79cb8; // id 344
constexpr uintptr_t ClientboundAttributeLayerSyncPacket = 0x13b1d5f8; // id 345
constexpr uintptr_t ServerStoreInfoPacket = 0x13b81650; // id 346
constexpr uintptr_t ServerPresenceInfoPacket = 0x13b813d0; // id 347
constexpr uintptr_t ClientboundUpdateSoundDataPacket = 0x13b13da0; // id 348
constexpr uintptr_t SendPartyDestinationCookiePacket = 0x13b81290; // id 349
constexpr uintptr_t PartyDestinationCookieResponsePacket = 0x13b8eff0; // id 350
constexpr uintptr_t SetPlayerFurnaceOptionsPacket = 0x13b7a6c0; // id 351
constexpr uintptr_t RecordStartedPacket = 0x13b876c0; // id 352
constexpr uintptr_t ClientboundMatchmakingStatePacket = 0x13b13b20; // id 353
constexpr uintptr_t ServerboundStonecutterSetRecipePacket = 0x13b81c90; // id 354
constexpr uintptr_t ClientboundStonecutterSetRecipePacket = 0x13b13c60; // id 355
constexpr uintptr_t ServerboundMatchmakingCancelPacket = 0x13b81ab0; // id 356
constexpr uintptr_t SetPassengerOfBlockPacket = 0x13b7a620; // id 357
constexpr uintptr_t ServerboundCursorItemDragPacket = 0x13b81790; // id 358
constexpr uintptr_t ClientboundPlayAudioContentPacket = 0x13b13bc0; // id 359
constexpr uintptr_t ServerboundRegisterAudioContentPacket = 0x13b81bf0; // id 360
}

namespace Actor {
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // string
constexpr int loadSlot = 82; constexpr uintptr_t load = 0xfda052c; // string
constexpr int getDebugTextSlot = 112; constexpr uintptr_t getDebugText = 0xfdaeaec; // likely
constexpr int getInteractionSlot = 117; constexpr uintptr_t getInteraction = 0xfa78410; // likely
constexpr int readAdditionalSaveDataSlot = 139; constexpr uintptr_t readAdditionalSaveData = 0xfa781b0; // string
constexpr int addAdditionalSaveDataSlot = 140; constexpr uintptr_t addAdditionalSaveData = 0xfa73e70; // string
}

namespace LocalPlayer {
constexpr uintptr_t vtable = 0x139f6ea0;
constexpr int normalTickSlot = 25; constexpr uintptr_t normalTick = 0xaf5e460; // aligned
constexpr int startRidingSlot = 28; constexpr uintptr_t startRiding = 0xaf66694; // aligned
constexpr int getExitTipSlot = 30; constexpr uintptr_t getExitTip = 0xfd937cc; // string
constexpr int readAdditionalSaveDataSlot = 139; constexpr uintptr_t readAdditionalSaveData = 0xaf61000; // string
constexpr int addAdditionalSaveDataSlot = 140; constexpr uintptr_t addAdditionalSaveData = 0x101eddbc; // string
constexpr int prepareRegionSlot = 175; constexpr uintptr_t prepareRegion = 0xaf61120; // aligned
constexpr int destroyRegionSlot = 176; constexpr uintptr_t destroyRegion = 0xaf61210; // aligned
constexpr int suspendRegionSlot = 177; constexpr uintptr_t suspendRegion = 0xaf611e8; // aligned
constexpr int tickWorldSlot = 180; constexpr uintptr_t tickWorld = 0xaf5d4ac; // aligned
constexpr int frameUpdateSlot = 181; constexpr uintptr_t frameUpdate = 0xaf5e440; // aligned
constexpr int getTickingOffsetsSlot = 182; constexpr uintptr_t getTickingOffsets = 0xaf5e444; // aligned
constexpr int respawnSlot = 188; constexpr uintptr_t respawn = 0xaf607e0; // aligned
constexpr int resetRotSlot = 189; constexpr uintptr_t resetRot = 0xaf608d8; // aligned
constexpr int openPortfolioSlot = 191; constexpr uintptr_t openPortfolio = 0xaf61280; // aligned
constexpr int openBookSlot = 192; constexpr uintptr_t openBook = 0xaf6141c; // aligned
constexpr int openTradingSlot = 193; constexpr uintptr_t openTrading = 0xaf6164c; // aligned
constexpr int openChalkboardSlot = 194; constexpr uintptr_t openChalkboard = 0xaf618f8; // aligned
constexpr int openNpcInteractScreenSlot = 195; constexpr uintptr_t openNpcInteractScreen = 0xaf61abc; // string
constexpr int openInventorySlot = 196; constexpr uintptr_t openInventory = 0xaf623fc; // aligned
constexpr int startSleepInBedSlot = 203; constexpr uintptr_t startSleepInBed = 0xaf62abc; // string
constexpr int stopSleepInBedSlot = 204; constexpr uintptr_t stopSleepInBed = 0xaf62c58; // aligned
constexpr int canStartSleepInBedSlot = 205; constexpr uintptr_t canStartSleepInBed = 0xaf62dac; // aligned
constexpr int playEmoteSlot = 207; constexpr uintptr_t playEmote = 0xaf62ed4; // aligned
constexpr int isLoadingSlot = 208; constexpr uintptr_t isLoading = 0xaf64230; // aligned
constexpr int stopLoadingSlot = 210; constexpr uintptr_t stopLoading = 0xaf66ac4; // aligned
constexpr int setPlayerGameTypeSlot = 211; constexpr uintptr_t setPlayerGameType = 0xaf660d0; // aligned
constexpr int slotChangedSlot = 219; constexpr uintptr_t slotChanged = 0xaf6425c; // aligned
constexpr int deleteContainerManagerSlot = 221; constexpr uintptr_t deleteContainerManager = 0xaf5fa08; // aligned
constexpr int isTeacherSlot = 223; constexpr uintptr_t isTeacher = 0xaf66290; // aligned
constexpr int isExternalCommunicationAllowedSlot = 224; constexpr uintptr_t isExternalCommunicationAllowed = 0xaf66298; // aligned
constexpr int sendNetworkPacketSlot = 229; constexpr uintptr_t sendNetworkPacket = 0xaf65854; // aligned
}
}
