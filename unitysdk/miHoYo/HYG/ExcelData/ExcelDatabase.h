#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityBannerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalSignInCumulativeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalSignInMakeUpCostCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalendarSignInDayCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityExternalLinkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityJumpToCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityPageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityRednoteCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityRewardProgressCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivitySignInRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTaskCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTaskTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityTrackingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityUICfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAffairDesignCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAffairTriggerControlCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAinpcGiftCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAinpcGiftLimitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAinpcJellyLimitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAirpcafeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAllCollectRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAnimDyBehaviorMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAnimalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAnimalPositionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalGlobalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalPlayerCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalPointCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalPriceChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalPriceGradeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalRankGradeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalStrategyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchiveTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporAppearCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporStarAppearCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAreaIDCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAssetPathCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAvatarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAvatarUnlockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagFilterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagSpaceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBazzarShopPageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBazzarStoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBeachShellCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBehaviorInfoCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBehaviorTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBestieCeremonyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBestieImpressionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayBlueprintLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayMailCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayNpcFriendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBirthdayNpcLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlowCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintRangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintShowcaseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBoichangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBouncyEffectTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBoxPosCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBpShowCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBubbleMovementCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuffCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuffConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuffEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuildingEntityAppendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuildingPrefabChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCafereactionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCaptureLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCustomizationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCustomizationOptionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarParkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarParkCutSceneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCashShopCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChangeClothesRankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChangeClothesSelectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChangeClothesTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChangeOutfitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChatCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChefLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BChoiceIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BClassVisualizationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BClimateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexBaseScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCreatureStarScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCreatureTagNumRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexFeatureUnlockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexLoopAnimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexSeasonNumRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexSeasonSignCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexTagNumRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexTaskRankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexTotalScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoffeeRoomCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoffeeRpActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoinExchangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoinShowCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoinStoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCollectablePoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorBlockRoundCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorUnlockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BComplicatedDropPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BComponentTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookChooseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookEatEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookEatResultCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookNegativeCategoryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCategoryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookStarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookTipsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookUltimateDishCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookWareCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCounterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreHabitsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreLivingAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerStepCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatureCatchScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatureScaleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatureTankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropFruitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropFruitQuantityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropGradeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropInsectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantCheckCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantTemplateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantIssueCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantRightsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPriceRangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropRankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropTradingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropTradingLimitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropTradingNumCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopGiftCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopGiftItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopNameCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopTopUpCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDIYGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDIYUICfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDailyMissionGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDanceMusicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDateActivitySeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDecalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDecalSetCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDefaultSceneOccupyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDefaultShortcutTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineNpcLikeScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineNpcTalkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineTogetherCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineTogetherCookCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDineTogetherNpcLikeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDirecBoardBadgeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDirecBoardPatternCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDirecBoardTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDisableParticipantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchRollCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchStaffCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateInteractCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateRelyingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonationAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropStone2CfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDropTransformCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDummyEntityMapCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDyeHairCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDyeableFurnCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDynamicBehaviorMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcoFeatureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcoHouseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyGalaxyPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyRegionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyRegionRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEffectSeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEmoticonsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEmotionSetCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCheckCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityControlSeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityPackUpCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityRotationAxisCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityShowTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntitySmoothShakeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityTransformCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityTypeComponentCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEnvDiffDataTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEnvLightTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BExpressRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFaceUnlockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFakeDataCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorIncreaseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorIncreaseValueCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorLevelRewardDesCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFenceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNPKCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNumScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNumScoreMapCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFireworkConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFireworkGenerateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFireworkPosPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFirstDesCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFirstTimeWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFishCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFishIslandRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFishIslandScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloatsLinkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloatsThemeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloorMaterialCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerDropCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerGuestWaterParticipCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerNpcWaterParticipCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerPointPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepBehaviorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepConstCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepTypeConvertCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BForbiddenActionsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFortuneWheelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFortuneWheelParamsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFriendActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFriendActionGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFstClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFukuBagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFukuBagCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnDyeingIdCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnDyeingPriceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnTagClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureAudioCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurniturePackageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnitureStateMachineCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaAccumulatedRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaActivityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaCoinExchangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaExchangeShopCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaPriceStrategyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGadgetInteractCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalaxyInfoCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryAchieveCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryDifficultRiddlesCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryRiddlesConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGalleryRiddlesTemplateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGamePoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGiftBoxPackingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGiftCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGlobalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGlobalMemoryLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGmItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGoodmanInterviewCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGradientControlSeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGroundTypeConvertCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGuideConfigTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGuideWindowCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGuideWindowLinkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHUDBLockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatRequirementCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatUICfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDecorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDyeRabbitExchangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDyeRainbowExchangeTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairDyeingTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairEyebrowColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHairFeatureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHangoutTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHangoutTipsTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHatMerchantLotteryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHeadWearCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHoldableIDLookUpCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHoldableTagLookUpCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHomeFurnCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHomeNumberCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseBuildingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseCobuildCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseDiscountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseIndoorEntityChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseLayoutCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHousePrefabChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseScoreBubbleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseServerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIDAudioCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BImpressionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIngredientsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIngredientsModelTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BInsectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BInsectFightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BInteractBubbleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCreateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemDropLimitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemDyBehaviorMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemEcologyValueCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemFavorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemFilterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemSaleRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemSceneVisibilityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemUseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BKiteClockSpeedCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BKiteMovementCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLabelColumnCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLanternRiddlesConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLanternRiddlesGenerateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiAchieveCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiBattlePassCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyBattlePassCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyMissionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyRwdCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyTimesCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLetterProfilePictureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLighthouseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLimitTimeDailyMissionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLimitTimeMissionGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLittlePlanetBaseStateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLittlePlanetEntityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLoadingTipsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLogSetCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLogTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLotteryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLotteryPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLotteryRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLucaHeartCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLukaCategoryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMDBCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkConstCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMailCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampDecorateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampDefaultCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMainCampEntityAppendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMallGoodsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMapEcoCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketBulletinButtonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketBulletinCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketBulletinTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketMessageTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketNewsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketStartUpRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketStartUpTaskCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketTaskCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMaterialRequirementCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMemoryRefreshCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMessageBoardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMeteorLetterGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMiTaiColorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMiTaiEvaluateStepCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMobilePhoneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveGoalTypeIndexCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveInternalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotivePersonalityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotivePreferenceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveSScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveTraitAxisCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveWScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveWeatherCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusAppTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusDisplayAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusicRankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxContentCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxInfoCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxTimesWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCBubbleDecorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCEventFurnitureSetCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCIntimateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCIntimateIndexCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCMDBCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNGStrongScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNSCCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNSFCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNicknameCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCProfileTendencyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSCLucaTopicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSCMiTaiTopicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSCTopicTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCSFTopicTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCTendencyConstCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCWantedFoodCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewBlueprintCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewBlueprintPreviewCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewStarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewStarSpawnerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewbieOrderCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNormalReturnCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAffairCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAffairConditionPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAreaIDCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcBirthdayGiftPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcBlueprintCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCaptionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCatchRateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcClothStoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCommentCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCustomLabelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDefaultOutfitsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDefaultPicTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignPassRubricCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignQuestCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDisableATLCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDoorPlateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcEmotionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorChatCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorLevelLockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorPlanetCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorSparkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorSparkLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFavorSparkLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFirstSightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFriendsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFstClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFurScoreCapCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFurScoreCriteriaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGameCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGamePoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGemDropCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGemExchangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutGlobalCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutNpcCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHangoutStarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseBuildActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseCoBuildTextCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseGiftSlotCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseObjectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInnerDriveCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractionRewardLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractionRewardLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcLabelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcLandingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcLikeAffairCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcMeetupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcNGDisToCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcNGInnerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcNGPreferCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcNGWeakScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcOutfitsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPhotoCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPreferenceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseBargainCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseExchangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcQteLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcQteNodeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcQuizReactionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcRenovationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcScoreComponentCapCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSellBargainCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSellCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSlotCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpAbilityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialInteractQuizCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialInteractionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialInteractionRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSpecialSourceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcStatusTipsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTabActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcThidClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTimeOutfitsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTopicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTouchActionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTrackerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcVariantModelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcVisitTalkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcWaterFlowerCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcWillingnessTagsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOpenStateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOptionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOptionsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOrbitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOriginPrefabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsAudioCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsDisplayCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsSpecEffectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPasserByConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPasserByToFriendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPerforHandCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPerforHandTemplateIDTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPerformanceBanCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPermissionTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPersonalCheerValueCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoFovCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoMappingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoShareCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPhotoTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPictureItemPathCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlaceIDCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlaceTemplateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetHouseCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetMemoirsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetMemoirsSummaryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetResourceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTextureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTreeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTreeNodeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantGardenCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantingAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantingRecordCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerHeadCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerHomeScoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerInputTopicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerNicknameCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerSCRelationshipCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerSCRelationshipDescCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleLanguageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleResCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPrefabGenerateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPriceTierCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BProductCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRandomDropCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRandomNicknameCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRandomPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecConditionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRechargeCoinCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRefreshPolicyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRegionIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReportPlayerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReportStructureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRetcodeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReturnLetterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRewardIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmPointCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmRandomPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmRankCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmShowCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmShowRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmShowStageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRiddlesListCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRiddlesNpcCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRiderLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRoadAudioCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRoadCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRuifuGamesCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRuleOrderCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSaleBoxCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSaleBoxConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSaleBoxUnlockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScaleShowOffCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScaleStarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScaleWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScalingCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneEntityAppendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneEntityGuideMarkCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSceneHomeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScenePrefabChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScoreBlueprintCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScoreSystemLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSeasonPrefabChangeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSeatCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecretSantaActivityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSelfieATLCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSellSignboardTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BServerAttachedZoneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BShowScheduleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSituationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSlotCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSlotRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSnowGameplayConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSocialActivityLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSocialTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSourceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpAbilityRecordCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpEntityRecordCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpaceAreaCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpecialObjectIdCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpecialReturnCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpecialToolAnimCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarExpressConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarExpressNPCCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarIslandIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarIslandStyleIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMapCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessagePullFallbackCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageReputationLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarMessageTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarNPCCreateProbCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarNPCPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarRandomCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSeaConstCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSeaNPCSelectCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSettleConditionTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSettlementReactionCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStaratHomeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStartupConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStartupRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaCarDefaultCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaCarUpgradeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaGalaxyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaInitStarPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaLayerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaNpcPoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaStarCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaZoneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStockCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStockSpaceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStockTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreDetailSupportCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreEntryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreGoodSendCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreGoodsPriceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreLimitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStorePageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStorePageIconCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreShelveCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitMagicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSurfaceControlSeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSellingGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSlotCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTVShopMainTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTVShopPageCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTVShopSubTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTVShopTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTaskRecipeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTasselStoreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTextTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemePoolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonBPPriceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonConstCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonGoodsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonGraduateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonMysteryBoxCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonNpcGoodsCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonStoryPartCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonStoryTaskCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonTimeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonTrailerCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonZoneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyFeatureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimbreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeDiaryConfigTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeDiaryLevelConfigTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeDiaryPageIconTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeDiaryTaskConfigTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeLimitItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BToolAndPerformItemCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BToolCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BToolSkinCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTooltipCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCampfireCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTopicSpreadCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTransportAnchorCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTransportLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTransportPointCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreePlantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreeShackedDropCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTutorialHandbookCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTypeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTypeOptCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUIOperateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUISceneCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUnoConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUnoPunishCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVideoPluginCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVipCardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVisitCodeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWallPaperCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWallPaperMaterialCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWaterAreaFurnitureCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherActivityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherExtendStateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModeCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModeIndexCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModePreCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherProbIndexCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherSnowmanConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherStateCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeedingCountCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWindowViewCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWorldJumpCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsActivityCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsActivityLikeRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsActivityPercentRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsActivityRankRewardCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsCategoryCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsConstantCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsHomepageBgCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsLevelCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsPosterCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsTabCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsTagCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsTagGroupCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BYuanXiaoMessagePullFallbackCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BZodiacCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BZoneRuleCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BnotificationCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BstarPriceCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BstarWeightCfgTable.h"
#include "unitysdk/miHoYo/HYG/ExcelData/Header.h"
#include "unitysdk/miHoYo/HYG/ExcelData/TextMapTable.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class IExcelDataTable; }

#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AF8840)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B75460)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETROOTASEXCELDATABASE_1_OFFSET UNITYSDK_OFFSET(0x6B75980)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETROOTASEXCELDATABASE_OFFSET UNITYSDK_OFFSET(0x6B756A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETTABLES_OFFSET UNITYSDK_OFFSET(0x6AF97B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYBANNERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B594D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALENDARSIGNINDAYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B595A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALSIGNINCUMULATIVECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7590)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8D20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYEXTERNALLINKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59740)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYJUMPTOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8AB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYPAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59810)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYREDNOTECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4330)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYREWARDPROGRESSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B598E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYSIGNINREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B599B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTASKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59A80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTASKTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59B50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTRACKINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF78D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYUICFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59C20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AFFAIRDESIGNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59CF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AFFAIRTRIGGERCONTROLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCGIFTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF73F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCGIFTLIMITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF32E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCJELLYLIMITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59DC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AIRPCAFECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF520)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ALLCOLLECTREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3140)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0700)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMALPOSITIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3B10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMDYBEHAVIORMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59E90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALGLOBALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B59F60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A030)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPLAYERCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A100)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPOINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0E50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPRICECHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF79A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPRICEGRADECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A1D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALRANKGRADECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A2A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A370)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALSTRATEGYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5C60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHIVETYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A440)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORAPPEARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A5E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORCOLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A6B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORSTARAPPEARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A850)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AREAIDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A920)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ASSETPATHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5A9F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AVATARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AAC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AVATARUNLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1C20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGFILTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AB90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGSPACECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AC60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AD30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAZZARSHOPPAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AE00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAZZARSTORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AED0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEACHSHELLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF02F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEHAVIORINFOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5AFA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEHAVIORTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0150)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BESTIECEREMONYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3CB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BESTIEIMPRESSIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF40C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYBLUEPRINTLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B070)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B140)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYMAILCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3970)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYNPCFRIENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B210)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYNPCLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B2E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLOWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B3B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B480)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6960)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTRANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B550)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B620)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTSHOWCASECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B6F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOICHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B7C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOUNCYEFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B890)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOUNCYEFFECTTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5B960)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOXPOSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4260)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BPSHOWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BA30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUBBLEMOVEMENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF51D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BB00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BBD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFEFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BCA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUILDINGENTITYAPPENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BD70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUILDINGPREFABCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BE40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CAFEREACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CAPTURELEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BF10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5BFE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCUSTOMIZATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C0B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCUSTOMIZATIONOPTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8EC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARPARKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6070)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARPARKCUTSCENECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C180)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CASHSHOPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C250)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESRANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7800)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESSELECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C320)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF5F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGEOUTFITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7F50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHATCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF45A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHEFLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C3F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHOICEICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5920)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CLASSVISUALIZATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFE10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CLIMATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C4C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXBASESCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C590)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C660)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCREATURESTARSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2920)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCREATURETAGNUMREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C730)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXFEATUREUNLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C800)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXLOOPANIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C8D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXSEASONNUMREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5C9A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXSEASONSIGNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CA70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTAGNUMREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CB40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTASKRANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5440)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTOTALSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1B50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COFFEEROOMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CC10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COFFEERPACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CCE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINEXCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8020)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINSHOWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CDB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINSTORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6550)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLLECTABLEPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CE80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORBLOCKROUNDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9540)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5CF50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D020)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D0F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORUNLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D1C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COMPLICATEDDROPPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D290)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COMPONENTTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D360)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKCHOOSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2D30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D430)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKEATEFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D500)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKEATRESULTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D5D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKNEGATIVECATEGORYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D6A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKRECIPECATEGORYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D770)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKRECIPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D840)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKSTARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6A30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKTIPSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D910)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKULTIMATEDISHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5D9E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKWARECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2370)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COUNTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DAB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7E80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERCOLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DD20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERSTEPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5D30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURECATCHSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DDF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURESCALECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF74C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURETANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DEC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREHABITSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DB80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CRELIVINGAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DC50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5DF90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPFRUITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E060)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPFRUITQUANTITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E130)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPGRADECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4400)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPINSECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E200)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E2D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTCHECKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E3A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTTEMPLATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7DB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E470)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTISSUECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2ED0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E540)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTRIGHTSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7660)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPRICERANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E610)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPRANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E6E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E7B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGLIMITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E880)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGNUMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF03C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPGIFTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5E950)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPGIFTITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EA20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPNAMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EAF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EBC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPTOPUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EC90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DAILYMISSIONGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EF00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DANCEMUSICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EFD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DATEACTIVITYSEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F0A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DECALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DECALSETCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F170)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DEFAULTSCENEOCCUPYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0BE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DEFAULTSHORTCUTTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5AC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINENPCLIKESCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0B10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINENPCTALKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F240)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F310)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERCOOKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F3E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERNPCLIKECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF26B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDBADGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F4B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDPATTERNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F580)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF08A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISABLEPARTICIPANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F650)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F720)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F7F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4DC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHROLLCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F8C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHSTAFFCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5F990)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHTIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FA60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIYGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5ED60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIYUICFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5EE30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATEINTERACTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6140)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATERELYINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FB30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATETYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FC00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATIONAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FCD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FDA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FE70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B5FF40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPSTONE2CFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60010)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPTRANSFORMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B600E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DUMMYENTITYMAPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8C50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYEABLEFURNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60280)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYEHAIRCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B601B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYNAMICBEHAVIORMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3BE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOFEATURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60350)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOHOUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60420)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B604F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYGALAXYPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8F90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B605C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYREGIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60690)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYREGIONRULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6CA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEB60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EFFECTSEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60760)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EMOTICONSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60830)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EMOTIONSETCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60900)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B609D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCHECKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60AA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCONTROLSEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60B70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYPACKUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60C40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYROTATIONAXISCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF59F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYSHOWTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60D10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYSMOOTHSHAKECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60DE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYTRANSFORMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60EB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYTYPECOMPONENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B60F80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENVDIFFDATATABLE_OFFSET UNITYSDK_OFFSET(0x6B61050)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENVLIGHTTIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61120)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EXPRESSRULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9200)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FACEUNLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B611F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAKEDATACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B612C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORINCREASECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61390)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORINCREASEVALUECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61460)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61530)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORLEVELREWARDDESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61600)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FENCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF55E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNPKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B616D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNUMSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B617A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNUMSCOREMAPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61870)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERTIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61940)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61A10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61AE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKGENERATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61BB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKPOSPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61C80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIRSTDESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3FF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIRSTTIMEWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61D50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61E20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHISLANDREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1E90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHISLANDSCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61EF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOATSLINKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B61FC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOATSTHEMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6E40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOORMATERIALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6480)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEED00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERDROPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5ED0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERGUESTWATERPARTICIPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62090)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERNPCWATERPARTICIPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62160)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERPOINTPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62230)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPBEHAVIORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62300)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPCONSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B623D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPEFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62570)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B624A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPTYPECONVERTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0FF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORBIDDENACTIONSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0630)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORTUNEWHEELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62640)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORTUNEWHEELPARAMSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62710)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FRIENDACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B627E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FRIENDACTIONGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8910)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FSTCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3F20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FUKUBAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6BD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FUKUBAGCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B628B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62980)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNDYEINGIDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF33B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNDYEINGPRICECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62A50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITUREAUDIOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE9C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62BF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITUREPACKAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62CC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITURESTATEMACHINECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62D90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNTAGCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62B20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAACCUMULATEDREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62E60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAACTIVITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B62F30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHACOINEXCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63000)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAEXCHANGESHOPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B630D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B631A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAPRICESTRATEGYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63270)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GADGETINTERACTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63340)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALAXYINFOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63410)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYACHIEVECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B634E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B635B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYDIFFICULTRIDDLESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63680)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYRIDDLESCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63750)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYRIDDLESTEMPLATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63820)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GAMEPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B638F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GIFTBOXPACKINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B639C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GIFTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GLOBALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63A90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GLOBALMEMORYLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63B60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GMITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63C30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GOODMANINTERVIEWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63D00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GRADIENTCONTROLSEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63DD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GROUNDTYPECONVERTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63EA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDECONFIGTABLE_OFFSET UNITYSDK_OFFSET(0x6B63F70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDEWINDOWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64040)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDEWINDOWLINKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64110)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B642B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64380)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATREQUIREMENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64450)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATUICFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF63B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDECORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64520)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYEINGTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64790)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYERABBITEXCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B645F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYERAINBOWEXCHANGETIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B646C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIREYEBROWCOLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64860)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRFEATURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5030)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HANGOUTTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HANGOUTTIPSTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64930)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HATMERCHANTLOTTERYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64A00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HEADER_OFFSET UNITYSDK_OFFSET(0x6AF3780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HEADWEARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64AD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOLDABLEIDLOOKUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8290)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOLDABLETAGLOOKUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64BA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOMEFURNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64C70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOMENUMBERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF19B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64D40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEBUILDINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4740)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64E10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECOBUILDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE400)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECOLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64EE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEDISCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE4D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF92D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEINDOORENTITYCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF85D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSELAYOUTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5100)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEPREFABCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B64FB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSESCOREBUBBLECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65080)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSESERVERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65150)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HUDBLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B641E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IDAUDIOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65220)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B652F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IMPRESSIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B653C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INGREDIENTSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF1E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INGREDIENTSMODELTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF2B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INSECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65490)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INSECTFIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2030)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INTERACTBUBBLECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65560)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65630)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMCREATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65700)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMDROPLIMITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B657D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMDYBEHAVIORMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B658A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMECOLOGYVALUECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65970)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMFAVORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65A40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMFILTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65B10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMSALERULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65BE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMSCENEVISIBILITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF52A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65CB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_KITECLOCKSPEEDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65D80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_KITEMOVEMENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65E50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LABELCOLUMNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65F20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LANTERNRIDDLESCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF860)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LANTERNRIDDLESGENERATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B65FF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIACHIEVECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B660C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIBATTLEPASSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66190)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYBATTLEPASSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF93A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYMISSIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEA90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYRWDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66260)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYTIMESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66330)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66400)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6210)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LETTERPROFILEPICTURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B664D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIGHTHOUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0CB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIMITTIMEDAILYMISSIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B665A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIMITTIMEMISSIONGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LITTLEPLANETBASESTATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFC70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LITTLEPLANETENTITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66740)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOADINGTIPSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66810)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOGSETCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B668E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOGTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B669B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF930)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9130)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYRULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF07D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LUCAHEARTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66A80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LUKACATEGORYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66B50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66CF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKCONSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3A40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66DC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAILCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7A70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66E90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPDECORATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66F60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPDEFAULTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9060)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPENTITYAPPENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF110)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MALLGOODSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6F10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAPECOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2FA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINBUTTONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF10C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2B90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67030)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETMESSAGETABLE_OFFSET UNITYSDK_OFFSET(0x6B67100)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETNEWSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B671D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETSTARTUPREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B672A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETSTARTUPTASKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67370)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETTASKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67440)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETTIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9470)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MATERIALREQUIREMENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MDBCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B66C20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MEMORYREFRESHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B675E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MESSAGEBOARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B676B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_METEORLETTERGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MITAICOLORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF36B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MITAIEVALUATESTEPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67850)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOBILEPHONECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67920)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEGOALTYPEINDEXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B679F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEINTERNALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67AC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEPERSONALITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67B90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEPREFERENCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1F60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVESSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67C60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVETRAITAXISCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF29F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEWEATHERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFAD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEWSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5FA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSAPPTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67D30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSDISPLAYAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67E00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSICRANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67ED0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF22A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXCONTENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B67FA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXINFOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68070)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXTIMESWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2C60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBIEORDERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68D70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBLUEPRINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE330)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBLUEPRINTPREVIEWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4C20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWSTARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2AC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWSTARSPAWNERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68CA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NORMALRETURNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68E40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NOTIFICATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8DF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAFFAIRCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68F10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAFFAIRCONDITIONPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68FE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAREAIDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B690B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBIRTHDAYGIFTPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFEE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBLUEPRINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69180)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBUBBLEDECORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4190)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCAPTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEDD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCATCHRATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69250)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF35E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCLOTHSTORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69320)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCOMMENTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B693F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCUSTOMLABELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B694C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDEFAULTOUTFITSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69590)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDEFAULTPICTABLE_OFFSET UNITYSDK_OFFSET(0x6B69660)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNPASSRUBRICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE5A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNQUESTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69730)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNREQCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69800)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDISABLEATLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE750)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDOORPLATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B698D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCEMOTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B699A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCEVENTFURNITURESETCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68140)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORCHATCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69A70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORLEVELLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69B40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORPLANETCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69C10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69CE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69DB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69E80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFIRSTSIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B69F50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFRIENDSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4B50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFSTCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A020)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFURSCORECAPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A0F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFURSCORECRITERIACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A1C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGAMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8430)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGAMEPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1400)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGEMDROPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A290)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGEMEXCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A360)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A430)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A500)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A5D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1DC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTGLOBALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF18E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTNPCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A6A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTSTARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A770)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEBUILDACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A840)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A910)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSECOBUILDTEXTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6A9E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEGIFTSLOTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5850)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEOBJECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6620)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINNERDRIVECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AAB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTIONREWARDLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AB80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTIONREWARDLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AC50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFBA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTIMATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68210)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTIMATEINDEXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B682E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLABELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5B90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLANDINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7180)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLIKEAFFAIRCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AD20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCMDBCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B683B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCMEETUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6ADF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGDISTOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AEC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGINNERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1260)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGPREFERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6AF90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGSTRONGSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68480)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGWEAKSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B060)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNICKNAMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B686F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNSCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68550)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNSFCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68620)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCOUTFITSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B130)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPHOTOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B200)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B2D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPREFERENCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B3A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPROFILETENDENCYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7C10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPURCHASEBARGAINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B470)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPURCHASEEXCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B540)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQTELEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B610)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQTENODECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B6E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQUIZREACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF70B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCRENOVATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7CE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B7B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCLUCATOPICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B687C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCMITAITOPICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68890)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCORECOMPONENTCAPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEEA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCTOPICTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68960)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSELLBARGAINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B880)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSELLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6B950)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSFTOPICTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68A30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSLOTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF15A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPABILITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BA20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0490)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTIONREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BBC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTQUIZCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BAF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALSOURCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BC90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSTATUSTIPSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BD60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTABACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0220)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTENDENCYCONSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68B00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTHIDCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BE30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTIMEOUTFITSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BF00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTOPICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFFB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTOUCHACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6BFD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTRACKERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6D70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCVARIANTMODELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C0A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCVISITTALKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C170)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWANTEDFOODCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B68BD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWATERFLOWERCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C240)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWILLINGNESSTAGSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0F20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPENSTATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C310)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C3E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPTIONSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0080)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ORBITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C4B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ORIGINPREFABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C580)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSAUDIOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF790)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C650)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSDISPLAYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C720)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSSPECEFFECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C7F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PASSERBYCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C8C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PASSERBYTOFRIENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6C990)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORHANDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CA60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORHANDTEMPLATEIDTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CB30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORMANCEBANCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CC00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERMISSIONTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CCD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERSONALCHEERVALUECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CDA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOFOVCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CE70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOMAPPINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6CF40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOSHARECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D010)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D0E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PICTUREITEMPATHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D1B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLACEIDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D280)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLACETEMPLATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D350)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETHOUSECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D420)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETMEMOIRSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D4F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETMEMOIRSSUMMARYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D5C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETRESOURCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2100)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTEXTURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFD40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTREECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D690)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTREENODECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D760)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTGARDENCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF040)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTINGAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF21D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTINGRECORDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D830)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D900)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERHEADCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8360)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERHOMESCORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6D9D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERINPUTTOPICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DAA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERNICKNAMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF38A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DB70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERSCRELATIONSHIPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DC40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERSCRELATIONSHIPDESCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DD10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DDE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLEGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8500)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLELANGUAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLERESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DEB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PREFABGENERATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF56B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PRICETIERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6DF80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PRODUCTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E050)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMDROPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E120)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMNICKNAMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E1F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E2C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REACTIONCARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E390)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1330)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECCONDITIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E460)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECHARGECOINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E600)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECIPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E6D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECIPEWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4F60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E530)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REFRESHPOLICYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF380)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REGIONICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E7A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REPORTPLAYERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E870)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REPORTSTRUCTURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0D80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RETCODECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3070)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RETURNLETTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6E940)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REWARDICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EA10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMPOINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EAE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMRANDOMPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EBB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMRANKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8B80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4E90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF86A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWSTAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3E50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDDLESLISTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EC80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDDLESNPCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2440)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDERLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF6C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ROADAUDIOCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6ED50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ROADCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF49B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RUIFUGAMESCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EE20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EEF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RULEORDERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6EFC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F090)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F160)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXUNLOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F230)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALESHOWOFFCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F300)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALESTARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7730)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALEWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEC30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALINGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F3D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEENTITYAPPENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6FE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEENTITYGUIDEMARKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F4A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEHOMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F570)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEPREFABCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F640)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCOREBLUEPRINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F710)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCORESYSTEMLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F7E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SEASONPREFABCHANGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F8B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SEATCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6F980)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SECCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FA50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SECRETSANTAACTIVITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1810)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SELFIEATLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FB20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SELLSIGNBOARDTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FBF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SERVERATTACHEDZONECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1CF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SHOWSCHEDULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE820)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SITUATIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FCC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SLOTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEFA00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SLOTRULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FD90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SNOWGAMEPLAYCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FE60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOCIALACTIVITYLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B6FF30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOCIALTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70000)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOURCECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4810)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPABILITYRECORDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1A80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPACEAREACFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B701A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALOBJECTIDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70270)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALRETURNCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70340)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALTOOLANIMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF14D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPENTITYRECORDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B700D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARATHOMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7B40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STAREXPRESSCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70410)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STAREXPRESSNPCCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B704E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARISLANDICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B705B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARISLANDSTYLEICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70680)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMAPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70750)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGECONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70820)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGEPULLFALLBACKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B708F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGEREPUTATIONLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B709C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGETYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF25E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARNPCCREATEPROBCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70A90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARNPCPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70B60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6890)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARPRICECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF67C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARRANDOMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF8770)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSEACONSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70C30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSEANPCSELECTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70D00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSETTLECONDITIONTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70DD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSETTLEMENTREACTIONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70EA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARTUPCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B70F70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARTUPREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71040)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARWEIGHTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B75070)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACARDEFAULTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71110)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACARUPGRADECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B711E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF89E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAGALAXYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B712B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAINITSTARPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71380)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEALAYERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71450)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEANPCPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71520)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEASTARCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B715F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAZONECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7320)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF48E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKSPACECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B716C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71790)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71860)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREDETAILSUPPORTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71930)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREENTRYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71A00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREGOODSENDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71AD0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREGOODSPRICECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2E00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORELIMITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3D80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREPAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71BA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREPAGEICONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71C70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORESHELVECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71D40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71E10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SUITCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71EE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SUITMAGICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1190)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SURFACECONTROLSEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE680)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRSELLINGGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B71FB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRSLOTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF66F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEEF70)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TASKRECIPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B723C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TASSELSTORECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4A80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TEXTMAPTABLE_OFFSET UNITYSDK_OFFSET(0x6B758B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TEXTTYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72490)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMEPOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72560)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONBPPRICECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72630)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF62E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONCONSTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF37D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONGOODSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72700)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONGRADUATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF81C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONMYSTERYBOXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B727D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONNPCGOODSCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B728A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONSTORYPARTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72970)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONSTORYTASKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72A40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONTIMECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF80F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONTRAILERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72B10)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONZONECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF7250)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THIDCLASSIFYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72BE0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THIDCLASSIFYFEATURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMBRECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72CB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYCONFIGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72D80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYLEVELCONFIGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72E50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYPAGEICONTABLE_OFFSET UNITYSDK_OFFSET(0x6B72F20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYTASKCONFIGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72FF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMELIMITITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B730C0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLANDPERFORMITEMCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73190)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73260)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLSKINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0A40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLTIPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73330)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICCAMPFIRECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEF450)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73400)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICSPREADCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF3210)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTANCHORCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF6B00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF9610)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTPOINTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B734D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B735A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREEPLANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREESHACKEDDROPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73740)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TUTORIALHANDBOOKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73810)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPMAINTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72080)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPPAGECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72150)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPSUBTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B72220)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B722F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TYPECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B738E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TYPEOPTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B739B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UIOPERATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73A80)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UISCENECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73B50)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UNOCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73C20)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UNOPUNISHCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73CF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VIDEOPLUGINCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF4CF0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VIPCARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0560)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VISITCODECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73DC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WALLPAPERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF44D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WALLPAPERMATERIALCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF2850)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WATERAREAFURNITURECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF96E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERACTIVITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AEE8F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHEREXTENDSTATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73E90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B73F60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODEINDEXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74030)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODEPRECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74100)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERPROBINDEXCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF5370)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERSNOWMANCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF0970)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERSTATECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B741D0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEEDINGCOUNTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B742A0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WINDOWVIEWCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74370)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WORLDJUMPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74440)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74510)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYLIKEREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B745E0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYPERCENTREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B746B0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYRANKREWARDCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74780)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSCATEGORYCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74850)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSCONSTANTCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74920)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSHOMEPAGEBGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B749F0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSLEVELCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74AC0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSPOSTERCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74B90)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTABCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74C60)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTAGCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74D30)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTAGGROUPCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6AF1740)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_YUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74E00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ZODIACCFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74ED0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ZONERULECFGTABLE_OFFSET UNITYSDK_OFFSET(0x6B74FA0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B75BB0)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AEE670)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AF3490)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AF3480)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B75A40)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B75390)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B75530)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AF5E00)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B75140)
#define MIHOYO_HYG_EXCELDATA_EXCELDATABASE___INIT_OFFSET UNITYSDK_OFFSET(0x6B752D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int ExcelDatabase_TypeDefinitionIndex = 33372;

	struct alignas(4) ExcelDatabase
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNewBlueprintCfgTable get_NewBlueprintCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBLUEPRINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable get_HouseCobuildCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECOBUILDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseDiscountCfgTable get_HouseDiscountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseDiscountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEDISCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignPassRubricCfgTable get_NpcDesignPassRubricCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignPassRubricCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNPASSRUBRICCFGTABLE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable get_SurfaceControlSeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SURFACECONTROLSEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable get_NpcDisableATLCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDISABLEATLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BShowScheduleCfgTable get_ShowScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BShowScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SHOWSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherActivityCfgTable get_WeatherActivityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherActivityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERACTIVITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable get_FurnitureAudioCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITUREAUDIOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable get_LeMiDailyMissionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYMISSIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEffectCfgTable get_EffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleWeightCfgTable get_ScaleWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScaleWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALEWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerCfgTable get_FlowerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable get_NpcCaptionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCaptionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCAPTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfgTable get_NpcScoreComponentCapCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCORECOMPONENTCAPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable get_SvnrTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlantGardenCfgTable get_PlantGardenCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTGARDENCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable get_MainCampEntityAppendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampEntityAppendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPENTITYAPPENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIngredientsCfgTable get_IngredientsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INGREDIENTSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIngredientsModelTable get_IngredientsModelTable()
		{
			return ((::miHoYo::HYG::ExcelData::BIngredientsModelTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INGREDIENTSMODELTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRefreshPolicyCfgTable get_RefreshPolicyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRefreshPolicyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REFRESHPOLICYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable get_TopicCampfireCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCampfireCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICCAMPFIRECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAirpcafeCfgTable get_AirpcafeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AIRPCAFECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChangeClothesTabCfgTable get_ChangeClothesTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRiderLevelCfgTable get_RiderLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRiderLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDERLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable get_OutfitsAudioCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSAUDIOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable get_LanternRiddlesConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LANTERNRIDDLESCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLotteryCfgTable get_LotteryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSlotCfgTable get_SlotCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSlotCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SLOTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveWeatherCfgTable get_MotiveWeatherCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveWeatherCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEWEATHERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractPoolCfgTable get_NpcInteractPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLittlePlanetBaseStateCfgTable get_LittlePlanetBaseStateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLittlePlanetBaseStateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LITTLEPLANETBASESTATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable get_PlanetTextureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTextureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTEXTURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable get_ClassVisualizationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CLASSVISUALIZATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable get_NpcBirthdayGiftPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBirthdayGiftPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBIRTHDAYGIFTPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTopicCfgTable get_NpcTopicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTopicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTOPICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOptionsCfgTable get_OptionsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOptionsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPTIONSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBehaviorTagCfgTable get_BehaviorTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEHAVIORTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable get_NpcTabActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTABACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBeachShellCfgTable get_BeachShellCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBeachShellCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEACHSHELLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropTradingNumCfgTable get_CropTradingNumCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingNumCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGNUMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractionCfgTable get_NpcSpecialInteractionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVipCardCfgTable get_VipCardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VIPCARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BForbiddenActionsCfgTable get_ForbiddenActionsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BForbiddenActionsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORBIDDENACTIONSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAnimalCfgTable get_AnimalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLotteryRuleCfgTable get_LotteryRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYRULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable get_DirecBoardTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable get_WeatherSnowmanConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERSNOWMANCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BToolSkinCfgTable get_ToolSkinCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BToolSkinCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLSKINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfgTable get_DineNpcLikeScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcLikeScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINENPCLIKESCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable get_DefaultSceneOccupyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultSceneOccupyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DEFAULTSCENEOCCUPYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLighthouseCfgTable get_LighthouseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLighthouseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIGHTHOUSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReportStructureCfgTable get_ReportStructureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BReportStructureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REPORTSTRUCTURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPointCfgTable get_AppraisalPointCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPointCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPOINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable get_NpcWillingnessTagsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWILLINGNESSTAGSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable get_FootstepTypeConvertCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPTYPECONVERTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketBulletinButtonCfgTable get_MarketBulletinButtonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinButtonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINBUTTONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSuitMagicCfgTable get_SuitMagicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSuitMagicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SUITMAGICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcNGInnerCfgTable get_NpcNGInnerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGInnerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGINNERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReactionCfgTable get_ReactionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BReactionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable get_NpcGamePoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGamePoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGAMEPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable get_SpecialToolAnimCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialToolAnimCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALTOOLANIMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSlotCfgTable get_NpcSlotCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSLOTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable get_AffairTriggerControlCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AFFAIRTRIGGERCONTROLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsTagGroupCfgTable get_XhsTagGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTAGGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable get_SecretSantaActivityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SECRETSANTAACTIVITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfgTable get_NpcHangoutGlobalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutGlobalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTGLOBALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHomeNumberCfgTable get_HomeNumberCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHomeNumberCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOMENUMBERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpAbilityRecordCfgTable get_SpAbilityRecordCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpAbilityRecordCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPABILITYRECORDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexTotalScoreCfgTable get_CodexTotalScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTotalScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTOTALSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable get_AvatarUnlockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AVATARUNLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable get_ServerAttachedZoneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BServerAttachedZoneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SERVERATTACHEDZONECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable get_NpcHangoutCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFishIslandRewardCfgTable get_FishIslandRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHISLANDREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable get_MotivePreferenceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEPREFERENCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BInsectFightCfgTable get_InsectFightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BInsectFightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INSECTFIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetResourceCfgTable get_PlanetResourceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetResourceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETRESOURCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable get_PlantingAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTINGAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxCfgTable get_MysteryBoxCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookWareCfgTable get_CookWareCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKWARECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRiddlesNpcCfgTable get_RiddlesNpcCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesNpcCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDDLESNPCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDecalCfgTable get_DecalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDecalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DECALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable get_StarMessageTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGETYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfgTable get_DineTogetherNpcLikeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherNpcLikeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERNPCLIKECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable get_PlayerTitleLanguageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleLanguageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLELANGUAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWallPaperMaterialCfgTable get_WallPaperMaterialCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperMaterialCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WALLPAPERMATERIALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable get_CodexCreatureStarScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCREATURESTARSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveTraitAxisCfgTable get_MotiveTraitAxisCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveTraitAxisCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVETRAITAXISCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewStarCfgTable get_NewStarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWSTARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable get_MarketBulletinCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable get_MysteryBoxTimesWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXTIMESWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookChooseCfgTable get_CookChooseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKCHOOSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable get_StoreGoodsPriceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREGOODSPRICECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantIssueCfgTable get_CropPlantIssueCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantIssueCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTISSUECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMapEcoCfgTable get_MapEcoCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMapEcoCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAPECOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRetcodeCfgTable get_RetcodeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRetcodeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RETCODECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable get_AllCollectRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAllCollectRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ALLCOLLECTREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTopicSpreadCfgTable get_TopicSpreadCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTopicSpreadCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICSPREADCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable get_AinpcGiftLimitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCGIFTLIMITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable get_FurnDyeingIdCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNDYEINGIDCFGTABLE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTextCfgTable get_HangoutTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HANGOUTTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCfgTable get_NpcCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable get_MiTaiColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MITAICOLORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::Header get_Header()
		{
			return ((::miHoYo::HYG::ExcelData::Header(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HEADER_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable get_ThemeSeasonConstCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONCONSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable get_PlayerNicknameCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerNicknameCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERNICKNAMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayMailCfgTable get_BirthdayMailCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayMailCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYMAILCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable get_MagicDrinkConstCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKCONSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAnimalPositionCfgTable get_AnimalPositionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalPositionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMALPOSITIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable get_DynamicBehaviorMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYNAMICBEHAVIORMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable get_BestieCeremonyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBestieCeremonyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BESTIECEREMONYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreLimitCfgTable get_StoreLimitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreLimitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORELIMITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowStageCfgTable get_RhythmShowStageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowStageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWSTAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFstClassifyCfgTable get_FstClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFstClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FSTCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFirstDesCfgTable get_FirstDesCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFirstDesCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIRSTDESCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable get_BestieImpressionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBestieImpressionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BESTIEIMPRESSIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfgTable get_NPCBubbleDecorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCBubbleDecorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBUBBLEDECORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBoxPosCfgTable get_BoxPosCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBoxPosCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOXPOSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityRednoteCfgTable get_ActivityRednoteCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRednoteCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYREDNOTECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropGradeCfgTable get_CropGradeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropGradeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPGRADECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWallPaperCfgTable get_WallPaperCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WALLPAPERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChatCfgTable get_ChatCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChatCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHATCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGiftCfgTable get_GiftCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GIFTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable get_HouseBuildingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEBUILDINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSourceCfgTable get_SourceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSourceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOURCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockCfgTable get_StockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRoadCfgTable get_RoadCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRoadCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ROADCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTasselStoreCfgTable get_TasselStoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTasselStoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TASSELSTORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable get_NpcFriendsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFriendsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFRIENDSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfgTable get_NewBlueprintPreviewCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNewBlueprintPreviewCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBLUEPRINTPREVIEWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVideoPluginCfgTable get_VideoPluginCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BVideoPluginCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VIDEOPLUGINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchRewardCfgTable get_DispatchRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowCfgTable get_RhythmShowCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable get_RecipeWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECIPEWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairFeatureCfgTable get_HairFeatureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairFeatureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRFEATURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable get_HouseLayoutCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseLayoutCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSELAYOUTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBubbleMovementCfgTable get_BubbleMovementCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBubbleMovementCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUBBLEMOVEMENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfgTable get_ItemSceneVisibilityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMSCENEVISIBILITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable get_WeatherProbIndexCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERPROBINDEXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexTaskRankCfgTable get_CodexTaskRankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTaskRankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTASKRANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable get_ThidClassifyFeatureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THIDCLASSIFYFEATURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFenceCfgTable get_FenceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFenceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FENCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable get_PrefabGenerateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPrefabGenerateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PREFABGENERATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCafereactionCfgTable get_CafereactionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCafereactionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CAFEREACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable get_NpcHouseGiftSlotCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEGIFTSLOTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChoiceIconCfgTable get_ChoiceIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChoiceIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHOICEICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable get_EntityRotationAxisCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYROTATIONAXISCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfgTable get_DefaultShortcutTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDefaultShortcutTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DEFAULTSHORTCUTTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcLabelCfgTable get_NpcLabelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLabelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLABELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable get_AppraisalStrategyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalStrategyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALSTRATEGYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable get_CreatePlayerStepCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERSTEPCFGTABLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::ExcelDatabase EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::ExcelDatabase B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::ExcelDatabase, ::miHoYo::HYG::ExcelData::ExcelDatabase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFlowerDropCfgTable get_FlowerDropCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerDropCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERDROPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable get_MotiveWScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEWSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarParkCfgTable get_CarParkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARPARKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonateInteractCfgTable get_DonateInteractCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDonateInteractCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATEINTERACTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLetterCfgTable get_LetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable get_ThemeSeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatUICfgTable get_HabitatUICfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatUICfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATUICFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable get_FloorMaterialCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOORMATERIALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoinStoreCfgTable get_CoinStoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCoinStoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINSTORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseObjectCfgTable get_NpcHouseObjectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseObjectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEOBJECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSvnrSlotCfgTable get_SvnrSlotCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSlotCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRSLOTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BstarPriceCfgTable get_starPriceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARPRICECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarPoolCfgTable get_StarPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable get_BlueprintLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookStarCfgTable get_CookStarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookStarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKSTARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTransportAnchorCfgTable get_TransportAnchorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTransportAnchorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTANCHORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFukuBagCfgTable get_FukuBagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FUKUBAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfgTable get_EcologyRegionRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYREGIONRULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable get_NpcTrackerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTrackerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTRACKERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloatsThemeCfgTable get_FloatsThemeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsThemeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOATSTHEMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMallGoodsCfgTable get_MallGoodsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMallGoodsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MALLGOODSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable get_SceneEntityAppendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityAppendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEENTITYAPPENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcQuizReactionCfgTable get_NpcQuizReactionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQuizReactionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQUIZREACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcLandingCfgTable get_NpcLandingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLandingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLANDINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable get_ThemeSeasonZoneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONZONECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaZoneCfgTable get_StellarSeaZoneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaZoneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAZONECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAinpcGiftCfgTable get_AinpcGiftCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCGIFTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatureScaleCfgTable get_CreatureScaleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureScaleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURESCALECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable get_ActivityCalSignInCumulativeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInCumulativeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALSIGNINCUMULATIVECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable get_CropPlantRightsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTRIGHTSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleStarCfgTable get_ScaleStarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScaleStarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALESTARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChangeClothesRankCfgTable get_ChangeClothesRankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesRankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESRANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTrackingCfgTable get_ActivityTrackingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTrackingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTRACKINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfgTable get_AppraisalPriceChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPRICECHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMailCfgTable get_MailCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMailCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAILCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStaratHomeCfgTable get_StaratHomeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARATHOMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable get_NPCProfileTendencyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCProfileTendencyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPROFILETENDENCYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcRenovationCfgTable get_NpcRenovationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcRenovationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCRENOVATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable get_CropMutantTemplateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTTEMPLATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable get_CreatePlayerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChangeOutfitCfgTable get_ChangeOutfitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChangeOutfitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGEOUTFITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable get_CoinExchangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCoinExchangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINEXCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfgTable get_ThemeSeasonTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONTIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable get_ThemeSeasonGraduateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONGRADUATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable get_HoldableIDLookUpCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableIDLookUpCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOLDABLEIDLOOKUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerHeadCfgTable get_PlayerHeadCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHeadCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERHEADCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGameCfgTable get_NpcGameCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGAMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable get_PlayerTitleGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLEGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable get_HouseIndoorEntityChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseIndoorEntityChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEINDOORENTITYCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable get_RhythmShowRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMSHOWREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarRandomCfgTable get_StarRandomCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarRandomCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARRANDOMCFGTABLE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable get_FriendActionGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FRIENDACTIONGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable get_StellarSeaConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityJumpToCfgTable get_ActivityJumpToCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityJumpToCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYJUMPTOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmRankCfgTable get_RhythmRankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMRANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable get_DummyEntityMapCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDummyEntityMapCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DUMMYENTITYMAPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable get_ActivityCalSignInMakeUpCostCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BnotificationCfgTable get_notificationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BnotificationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NOTIFICATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable get_CarCustomizationOptionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCUSTOMIZATIONOPTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable get_EcologyGalaxyPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyGalaxyPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYGALAXYPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable get_MainCampDefaultCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDefaultCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPDEFAULTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable get_LotteryPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOTTERYPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BExpressRuleCfgTable get_ExpressRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EXPRESSRULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseGroupCfgTable get_HouseGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable get_LeMiDailyBattlePassCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYBATTLEPASSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketTimeCfgTable get_MarketTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETTIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable get_ColorBlockRoundCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BColorBlockRoundCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORBLOCKROUNDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTransportLevelCfgTable get_TransportLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTransportLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfgTable get_WaterAreaFurnitureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWaterAreaFurnitureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WATERAREAFURNITURECFGTABLE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::IExcelDataTable*>* GetTables()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::IExcelDataTable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETTABLES_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCfgTable get_ActivityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BComponentTypeCfgTable get_ComponentTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BComponentTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COMPONENTTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBoichangeCfgTable get_BoichangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOICHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMusDisplayAreaCfgTable get_MusDisplayAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMusDisplayAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSDISPLAYAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfgTable get_HouseScoreBubbleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseScoreBubbleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSESCOREBUBBLECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalaxyInfoCfgTable get_GalaxyInfoCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalaxyInfoCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALAXYINFOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDirecBoardPatternCfgTable get_DirecBoardPatternCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardPatternCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDPATTERNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSuitCfgTable get_SuitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSuitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SUITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable get_GuideWindowLinkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowLinkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDEWINDOWLINKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfgTable get_FurnDyeingPriceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingPriceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNDYEINGPRICECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable get_DonateRelyingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDonateRelyingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATERELYINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfgTable get_EntityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityBannerCfgTable get_ActivityBannerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityBannerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYBANNERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseServerCfgTable get_HouseServerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseServerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSESERVERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCfgTable get_CarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable get_ActivityCalendarSignInDayCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYCALENDARSIGNINDAYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantCfgTable get_CropPlantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable get_NpcPurchaseBargainCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPURCHASEBARGAINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLogSetCfgTable get_LogSetCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLogSetCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOGSETCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable get_ComplicatedDropPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BComplicatedDropPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COMPLICATEDDROPPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFireworkGenerateCfgTable get_FireworkGenerateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFireworkGenerateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKGENERATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityPageCfgTable get_ActivityPageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityPageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYPAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHUDBLockCfgTable get_HUDBLockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHUDBLockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HUDBLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseCfgTable get_NpcHouseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoinShowCfgTable get_CoinShowCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCoinShowCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COINSHOWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPhotoShareCfgTable get_PhotoShareCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoShareCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOSHARECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryConfigTable get_TimeDiaryConfigTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryConfigTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYCONFIGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBazzarStoreCfgTable get_BazzarStoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarStoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAZZARSTORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable get_NpcInteractionRewardLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTIONREWARDLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable get_AppraisalRankGradeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALRANKGRADECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChefLevelCfgTable get_ChefLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChefLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHEFLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable get_CreLivingAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreLivingAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CRELIVINGAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDropStone2CfgTable get_DropStone2CfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDropStone2CfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPSTONE2CFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable get_WeatherModePreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODEPRECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable get_NpcSellBargainCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSELLBARGAINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCWantedFoodCfgTable get_NPCWantedFoodCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCWantedFoodCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWANTEDFOODCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreEntryCfgTable get_StoreEntryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreEntryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREENTRYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonateTypeCfgTable get_DonateTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATETYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlaceIDCfgTable get_PlaceIDCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceIDCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLACEIDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStartupRewardCfgTable get_StartupRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARTUPREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable get_EntitySmoothShakeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYSMOOTHSHAKECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfgTable get_NpcFavorSparkLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable get_GachaAccumulatedRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAACCUMULATEDREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable get_NPCEventFurnitureSetCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCEventFurnitureSetCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCEVENTFURNITURESETCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable get_StoreGoodSendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREGOODSENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable get_StarMessageConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGECONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiAchieveCfgTable get_LeMiAchieveCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiAchieveCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIACHIEVECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerCfgTable get_PlayerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable get_CodexLoopAnimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXLOOPANIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable get_NewStarSpawnerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarSpawnerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWSTARSPAWNERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable get_LimitTimeDailyMissionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIMITTIMEDAILYMISSIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMDBCfgTable get_MDBCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MDBCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable get_StarSeaNPCSelectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaNPCSelectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSEANPCSELECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherModeCfgTable get_WeatherModeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTVShopMainTabCfgTable get_TVShopMainTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopMainTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPMAINTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAssetPathCfgTable get_AssetPathCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAssetPathCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ASSETPATHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRegionIconCfgTable get_RegionIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRegionIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REGIONICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsCfgTable get_OutfitsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityPercentRewardCfgTable get_XhsActivityPercentRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityPercentRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYPERCENTREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable get_NpcHangoutStarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTSTARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable get_GroundTypeConvertCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GROUNDTYPECONVERTCFGTABLE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::ExcelDatabase __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::ExcelDatabase(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfgTable get_NpcFurScoreCriteriaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFURSCORECRITERIACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BUISceneCfgTable get_UISceneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BUISceneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UISCENECFGTABLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::ExcelDatabase EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::ExcelDatabase B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::ExcelDatabase, ::miHoYo::HYG::ExcelData::ExcelDatabase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable get_ThemeSeasonMysteryBoxCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONMYSTERYBOXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable get_PlaceTemplateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlaceTemplateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLACETEMPLATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable get_TutorialHandbookCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TUTORIALHANDBOOKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable get_GalleryAchieveCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryAchieveCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYACHIEVECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable get_FukuBagCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFukuBagCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FUKUBAGCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreShelveCfgTable get_StoreShelveCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreShelveCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORESHELVECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable get_FortuneWheelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORTUNEWHEELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable get_BirthdayNpcLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYNPCLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTVShopTabCfgTable get_TVShopTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurClassifyCfgTable get_FurClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLetterProfilePictureCfgTable get_LetterProfilePictureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLetterProfilePictureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LETTERPROFILEPICTURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable get_EntityControlSeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityControlSeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCONTROLSEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDropCfgTable get_DropCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDropCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable get_CreatePlayerColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATEPLAYERCOLORCFGTABLE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairEyebrowColorCfgTable get_HairEyebrowColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairEyebrowColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIREYEBROWCOLORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorLevelLockCfgTable get_NpcFavorLevelLockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorLevelLockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORLEVELLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyCfgTable get_ThidClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THIDCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityExternalLinkCfgTable get_ActivityExternalLinkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityExternalLinkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYEXTERNALLINKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorMappingCfgTable get_ColorMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BColorMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSellCfgTable get_NpcSellCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSELLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable get_GachaCoinExchangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHACOINEXCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable get_NPCSCTopicTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCTopicTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCTOPICTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPoolCfgTable get_NpcPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseCfgTable get_HouseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable get_FertilizerNumScoreMapCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreMapCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNUMSCOREMAPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfgTable get_PlayerSCRelationshipCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERSCRELATIONSHIPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable get_ThemeSeasonStoryTaskCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONSTORYTASKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityUICfgTable get_ActivityUICfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityUICfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYUICFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable get_NpcCatchRateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCATCHRATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCustomLabelCfgTable get_NpcCustomLabelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCustomLabelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCUSTOMLABELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVisitCodeCfgTable get_VisitCodeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_VISITCODECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable get_NpcPreferenceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPreferenceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPREFERENCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyPoolCfgTable get_EcologyPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHomeFurnCfgTable get_HomeFurnCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHomeFurnCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOMEFURNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable get_NpcHouseCoBuildTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSECOBUILDTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable get_ArchporStarAppearCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchporStarAppearCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORSTARAPPEARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsPosterCfgTable get_XhsPosterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSPOSTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarParkCutSceneCfgTable get_CarParkCutSceneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCarParkCutSceneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARPARKCUTSCENECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable get_StarNPCCreateProbCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCCreateProbCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARNPCCREATEPROBCFGTABLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::ExcelDatabase EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::ExcelDatabase> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::ExcelDatabase, ::System::Nullable_1<::miHoYo::HYG::ExcelData::ExcelDatabase>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable get_AppraisalItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAreaIDCfgTable get_AreaIDCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAreaIDCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AREAIDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable get_ThemeSeasonTrailerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONTRAILERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpAbilityCfgTable get_NpcSpAbilityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpAbilityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPABILITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable get_GiftBoxPackingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GIFTBOXPACKINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLabelColumnCfgTable get_LabelColumnCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLabelColumnCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LABELCOLUMNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOpenStateCfgTable get_OpenStateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOpenStateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPENSTATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable get_FertilizerNumScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNUMSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDefaultPicTable get_NpcDefaultPicTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDefaultPicTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDEFAULTPICTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable get_PasserByConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PASSERBYCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable get_LeMiDailyRwdCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYRWDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryPageIconTable get_TimeDiaryPageIconTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryPageIconTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYPAGEICONTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalRewardCfgTable get_AppraisalRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRuleOrderCfgTable get_RuleOrderCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RULEORDERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMapCfgTable get_StarMapCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarMapCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMAPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable get_FlowerPointPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerPointPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERPOINTPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable get_MotivePersonalityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEPERSONALITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable get_ArchiveTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchiveTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHIVETYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable get_TimeLimitItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMELIMITITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfgTable get_HatMerchantLotteryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HATMERCHANTLOTTERYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketBulletinTextCfgTable get_MarketBulletinTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETBULLETINTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable get_CodexCreatureTagNumRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureTagNumRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCREATURETAGNUMREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable get_FootStepBehaviorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPBEHAVIORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSocialTagCfgTable get_SocialTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSocialTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOCIALTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaStarCfgTable get_StellarSeaStarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaStarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEASTARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfgTable get_AppraisalPriceGradeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPRICEGRADECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable get_PhotoMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTouchActionCfgTable get_NpcTouchActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTouchActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTOUCHACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStorePageIconCfgTable get_StorePageIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStorePageIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREPAGEICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable get_BouncyEffectTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOUNCYEFFECTTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropRankCfgTable get_CropRankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPRANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsTabCfgTable get_XhsTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreDetailSupportCfgTable get_StoreDetailSupportCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreDetailSupportCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREDETAILSUPPORTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable get_MeteorLetterGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_METEORLETTERGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable get_LanternRiddlesGenerateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLanternRiddlesGenerateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LANTERNRIDDLESGENERATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPriceTierCfgTable get_PriceTierCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPriceTierCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PRICETIERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherExtendStateCfgTable get_WeatherExtendStateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherExtendStateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHEREXTENDSTATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerInputTopicCfgTable get_PlayerInputTopicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerInputTopicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERINPUTTOPICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPhotoCfgTable get_NpcPhotoCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPhotoCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPHOTOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWindowViewCfgTable get_WindowViewCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWindowViewCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WINDOWVIEWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintCfgTable get_BlueprintCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuildingPrefabChangeCfgTable get_BuildingPrefabChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBuildingPrefabChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUILDINGPREFABCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable get_MysteryBoxInfoCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxInfoCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXINFOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPhotoTabCfgTable get_PhotoTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTreePlantCfgTable get_TreePlantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTreePlantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREEPLANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecConditionCfgTable get_RecConditionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECCONDITIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable get_FavorIncreaseValueCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseValueCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORINCREASEVALUECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable get_NPCIntimateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTIMATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable get_NpcSpecialInteractionRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractionRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTIONREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffConstantCfgTable get_BuffConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBuffConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGamePoolCfgTable get_GamePoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGamePoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GAMEPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable get_DispatchRollCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHROLLCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureCfgTable get_FurnitureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimbreCfgTable get_TimbreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimbreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMBRECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable get_SvnrSellingGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SVNRSELLINGGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeedingCountCfgTable get_WeedingCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeedingCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEEDINGCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropInsectCfgTable get_CropInsectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropInsectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPINSECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfgTable get_OutfitsSpecEffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsSpecEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSSPECEFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable get_MaterialRequirementCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MATERIALREQUIREMENTCFGTABLE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable get_MotiveGoalTypeIndexCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEGOALTYPEINDEXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable get_CropMutantCheckCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTCHECKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable get_PersonalCheerValueCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERSONALCHEERVALUECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable get_NpcQteNodeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQteNodeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQTENODECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable get_MotiveInternalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVEINTERNALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable get_PlantingRecordCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANTINGRECORDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherStateCfgTable get_WeatherStateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherStateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERSTATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcOutfitsCfgTable get_NpcOutfitsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcOutfitsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCOUTFITSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable get_StarIslandStyleIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARISLANDSTYLEICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemFavorCfgTable get_ItemFavorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemFavorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMFAVORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BProductCfgTable get_ProductCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BProductCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PRODUCTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BToolAndPerformItemCfgTable get_ToolAndPerformItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BToolAndPerformItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLANDPERFORMITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityTransformCfgTable get_EntityTransformCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYTRANSFORMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable get_NpcWaterFlowerCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWaterFlowerCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCWATERFLOWERCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlowCfgTable get_BlowCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlowCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLOWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable get_GalleryDifficultRiddlesCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYDIFFICULTRIDDLESCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable get_LeMiDailyTimesCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIDAILYTIMESCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable get_LeMiBattlePassCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIBATTLEPASSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGadgetInteractCfgTable get_GadgetInteractCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGadgetInteractCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GADGETINTERACTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BZodiacCfgTable get_ZodiacCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BZodiacCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ZODIACCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHeadWearCfgTable get_HeadWearCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHeadWearCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HEADWEARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfgTable get_ThemeSeasonGoodsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGoodsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONGOODSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable get_DateActivitySeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DATEACTIVITYSEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable get_HabitatRequirementCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatRequirementCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATREQUIREMENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInnerDriveCfgTable get_NpcInnerDriveCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInnerDriveCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINNERDRIVECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcNGPreferCfgTable get_NpcNGPreferCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGPreferCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGPREFERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable get_ItemSaleRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMSALERULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable get_StellarSeaInitStarPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAINITSTARPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryLevelConfigTable get_TimeDiaryLevelConfigTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryLevelConfigTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYLEVELCONFIGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmPointCfgTable get_RhythmPointCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmPointCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMPOINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScoreSystemLevelCfgTable get_ScoreSystemLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScoreSystemLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCORESYSTEMLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreCfgTable get_StoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintShowcaseCfgTable get_BlueprintShowcaseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintShowcaseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTSHOWCASECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDropTransformCfgTable get_DropTransformCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDropTransformCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPTRANSFORMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable get_FavorLevelRewardDesCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORLEVELREWARDDESCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable get_NpcGemExchangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemExchangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGEMEXCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOptionCfgTable get_OptionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OPTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable get_NPCSCMiTaiTopicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCMiTaiTopicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCMITAITOPICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfgTable get_SaleBoxUnlockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxUnlockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXUNLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookConstantCfgTable get_CookConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPhotoFovCfgTable get_PhotoFovCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoFovCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PHOTOFOVCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityCfgTable get_XhsActivityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecWeightCfgTable get_RecWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable get_NpcDesignQuestCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignQuestCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNQUESTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGuideConfigTable get_GuideConfigTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGuideConfigTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDECONFIGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable get_SpEntityRecordCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPENTITYRECORDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRandomNicknameCfgTable get_RandomNicknameCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRandomNicknameCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMNICKNAMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRandomPoolCfgTable get_RandomPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRandomPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookTipsCfgTable get_CookTipsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookTipsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKTIPSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcStatusTipsCfgTable get_NpcStatusTipsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcStatusTipsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSTATUSTIPSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBazzarShopPageCfgTable get_BazzarShopPageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarShopPageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAZZARSHOPPAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable get_AnimDyBehaviorMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ANIMDYBEHAVIORMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWorldJumpCfgTable get_WorldJumpCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWorldJumpCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WORLDJUMPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFirstTimeWeightCfgTable get_FirstTimeWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFirstTimeWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIRSTTIMEWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketTaskCfgTable get_MarketTaskCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTaskCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETTASKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable get_MagicDrinkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfgTable get_NpcGrowthLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable get_StarSettlementReactionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSETTLEMENTREACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable get_PlayerPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemUseCfgTable get_ItemUseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemUseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMUSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable get_DailyMissionGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DAILYMISSIONGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsTagCfgTable get_XhsTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockSpaceCfgTable get_StockSpaceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStockSpaceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKSPACECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable get_FlowerGuestWaterParticipCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERGUESTWATERPARTICIPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable get_SellSignboardTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSellSignboardTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SELLSIGNBOARDTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDineTogetherCfgTable get_DineTogetherCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable get_ItemDyBehaviorMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMDYBEHAVIORMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable get_FloatsLinkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsLinkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOATSLINKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorCfgTable get_ColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable get_ActivityTaskTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTASKTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable get_NpcSpecialSourceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialSourceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALSOURCECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookEatEffectCfgTable get_CookEatEffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKEATEFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable get_CurioShopTopUpCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPTOPUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTypeOptCfgTable get_TypeOptCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTypeOptCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TYPEOPTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcMeetupCfgTable get_NpcMeetupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcMeetupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCMEETUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCNSCCfgTable get_NPCNSCCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNSCCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNSCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable get_ScoreBlueprintCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScoreBlueprintCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCOREBLUEPRINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemCfgTable get_ItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable get_CookNegativeCategoryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookNegativeCategoryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKNEGATIVECATEGORYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDecalSetCfgTable get_DecalSetCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDecalSetCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DECALSETCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable get_NpcBlueprintCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCBLUEPRINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchLetterCfgTable get_DispatchLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEnvDiffDataTable get_EnvDiffDataTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEnvDiffDataTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENVDIFFDATATABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable get_StellarSeaLayerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaLayerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEALAYERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsConstantCfgTable get_XhsConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfgTable get_DirecBoardBadgeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardBadgeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIRECBOARDBADGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable get_XhsHomepageBgCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsHomepageBgCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSHOMEPAGEBGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReturnLetterCfgTable get_ReturnLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RETURNLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBpShowCfgTable get_BpShowCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBpShowCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BPSHOWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable get_NPCSFTopicTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSFTopicTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSFTOPICTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatureTankCfgTable get_CreatureTankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureTankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURETANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable get_EcologyRegionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYREGIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable get_FortuneWheelParamsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFortuneWheelParamsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FORTUNEWHEELPARAMSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable get_FootStepRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable get_CropFruitQuantityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPFRUITQUANTITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBagSpaceCfgTable get_BagSpaceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBagSpaceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGSPACECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BUnoPunishCfgTable get_UnoPunishCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BUnoPunishCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UNOPUNISHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable get_StellarSeaCarDefaultCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarDefaultCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACARDEFAULTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcQteLevelCfgTable get_NpcQteLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQteLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCQTELEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityLikeRewardCfgTable get_XhsActivityLikeRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityLikeRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYLIKEREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable get_OutfitsDisplayCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsDisplayCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_OUTFITSDISPLAYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBagTypeCfgTable get_BagTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable get_ScenePrefabChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScenePrefabChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEPREFABCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemCreateCfgTable get_ItemCreateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCreateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMCREATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcNGDisToCfgTable get_NpcNGDisToCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGDisToCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGDISTOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTreeCfgTable get_PlanetTreeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTREECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTopicCfgTable get_TopicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOPICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporColorCfgTable get_ArchporColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchporColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORCOLORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable get_DyeableFurnCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDyeableFurnCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYEABLEFURNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable get_BouncyEffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BOUNCYEFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable get_BirthdayNpcFriendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayNpcFriendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYNPCFRIENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReactionCardCfgTable get_ReactionCardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BReactionCardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REACTIONCARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable get_XhsActivityRankRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSACTIVITYRANKREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTreeCfgTable get_TreeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable get_DisableParticipantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISABLEPARTICIPANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable get_GachaExchangeShopCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAEXCHANGESHOPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable get_ActivitySignInRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYSIGNINREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookEatResultCfgTable get_CookEatResultCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKEATRESULTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable get_NpcFavorSparkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCounterCfgTable get_CounterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCounterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COUNTERCFGTABLE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::ExcelDatabase GetRootAsExcelDatabase(::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A, ::miHoYo::HYG::ExcelData::ExcelDatabase E6305A864FEE47A4)
		{
			return ((::miHoYo::HYG::ExcelData::ExcelDatabase(*)(::Google::FlatBuffers::IByteBuffer*, ::miHoYo::HYG::ExcelData::ExcelDatabase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETROOTASEXCELDATABASE_OFFSET))(F9C734D0396EE55A, E6305A864FEE47A4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable get_GradientControlSeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGradientControlSeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GRADIENTCONTROLSEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHangoutNpcCfgTable get_NpcHangoutNpcCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutNpcCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHANGOUTNPCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable get_SeasonPrefabChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SEASONPREFABCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BZoneRuleCfgTable get_ZoneRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BZoneRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ZONERULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScalingCfgTable get_ScalingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScalingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoffeeRoomCfgTable get_CoffeeRoomCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRoomCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COFFEEROOMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseColorCfgTable get_HouseColorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSECOLORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable get_NpcDoorPlateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDoorPlateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDOORPLATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryCfgTable get_GalleryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDefaultOutfitsCfgTable get_NpcDefaultOutfitsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDefaultOutfitsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDEFAULTOUTFITSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFireworkPosPoolCfgTable get_FireworkPosPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFireworkPosPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKPOSPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcScheduleCfgTable get_NpcScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReportPlayerCfgTable get_ReportPlayerCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REPORTPLAYERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable get_LeMiGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LEMIGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRandomDropCfgTable get_RandomDropCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRandomDropCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RANDOMDROPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPasserByToFriendCfgTable get_PasserByToFriendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPasserByToFriendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PASSERBYTOFRIENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchStaffCfgTable get_DispatchStaffCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchStaffCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHSTAFFCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable get_CodexBaseScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXBASESCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFakeDataCfgTable get_FakeDataCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFakeDataCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAKEDATACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCSCLucaTopicCfgTable get_NPCSCLucaTopicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCSCLucaTopicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSCLUCATOPICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable get_CollectablePoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLLECTABLEPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable get_StarSettleConditionTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettleConditionTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSETTLECONDITIONTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDIYGroupCfgTable get_DIYGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDIYGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIYGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGmItemCfgTable get_GmItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGmItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GMITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable get_BlueprintRangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTRANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcEmotionCfgTable get_NpcEmotionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcEmotionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCEMOTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketStartUpTaskCfgTable get_MarketStartUpTaskCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpTaskCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETSTARTUPTASKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSceneHomeCfgTable get_SceneHomeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSceneHomeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEHOMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockTypeCfgTable get_StockTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStockTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOCKTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable get_AppraisalPlayerCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALPLAYERCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable get_PermissionTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPermissionTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERMISSIONTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BUIOperateCfgTable get_UIOperateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BUIOperateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UIOPERATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfgTable get_IdCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable get_FlowerNpcWaterParticipCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerNpcWaterParticipCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FLOWERNPCWATERPARTICIPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookUltimateDishCfgTable get_CookUltimateDishCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookUltimateDishCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKULTIMATEDISHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseAreaCfgTable get_HouseAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHouseAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaPoolCfgTable get_GachaPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCfgTable get_CookRecipeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKRECIPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemFilterCfgTable get_ItemFilterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemFilterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMFILTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchActionCfgTable get_DispatchActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable get_MusAppTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSAPPTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable get_KiteClockSpeedCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_KITECLOCKSPEEDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable get_NewbieOrderCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NEWBIEORDERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffEffectCfgTable get_BuffEffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFEFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopTagCfgTable get_CurioShopTagCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTagCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPTAGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcAffairCfgTable get_NpcAffairCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAFFAIRCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfgTable get_NpcFavorSparkLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORSPARKLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable get_NpcVariantModelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVariantModelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCVARIANTMODELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropTradingLimitCfgTable get_CropTradingLimitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingLimitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGLIMITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaGalaxyCfgTable get_StellarSeaGalaxyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaGalaxyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEAGALAXYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable get_NpcAffairConditionPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAFFAIRCONDITIONPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairDyeRabbitExchangeCfgTable get_HairDyeRabbitExchangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRabbitExchangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYERABBITEXCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStartupConstantCfgTable get_StartupConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStartupConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARTUPCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable get_GalleryRiddlesConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYRIDDLESCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMemoryRefreshCfgTable get_MemoryRefreshCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMemoryRefreshCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MEMORYREFRESHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPerformanceBanCfgTable get_PerformanceBanCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPerformanceBanCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORMANCEBANCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFriendActionCfgTable get_FriendActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FRIENDACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BInsectCfgTable get_InsectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BInsectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INSECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemDropLimitCfgTable get_ItemDropLimitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemDropLimitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMDROPLIMITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRuleCfgTable get_RuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFirstSightCfgTable get_NpcFirstSightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFirstSightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFIRSTSIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDIYUICfgTable get_DIYUICfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDIYUICfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DIYUICFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable get_DineTogetherCookCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDineTogetherCookCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINETOGETHERCOOKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::TextMapTable get_TextMapTable()
		{
			return ((::miHoYo::HYG::ExcelData::TextMapTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TEXTMAPTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBehaviorInfoCfgTable get_BehaviorInfoCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBehaviorInfoCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BEHAVIORINFOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BUnoConstantCfgTable get_UnoConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BUnoConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_UNOCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAffairDesignCfgTable get_AffairDesignCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AFFAIRDESIGNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable get_NpcFurScoreCapCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFURSCORECAPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable get_NpcFavorChatCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORCHATCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable get_NpcAreaIDCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAreaIDCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCAREAIDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffCfgTable get_BuffCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBuffCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUFFCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfgTable get_HoldableTagLookUpCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHoldableTagLookUpCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOLDABLETAGLOOKUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRuifuGamesCfgTable get_RuifuGamesCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRuifuGamesCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RUIFUGAMESCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable get_NpcFstClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFSTCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable get_NpcFavorPlanetCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorPlanetCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCFAVORPLANETCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTVShopSubTabCfgTable get_TVShopSubTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopSubTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPSUBTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable get_LoadingTipsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLoadingTipsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOADINGTIPSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCMDBCfgTable get_NPCMDBCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCMDBCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNPKCfgTable get_FertilizerNPKCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNPKCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERNPKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable get_StarNPCPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarNPCPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARNPCPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfgTable get_RecipeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECIPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPerforHandCfgTable get_PerforHandCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORHANDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEffectSeasonCfgTable get_EffectSeasonCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEffectSeasonCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EFFECTSEASONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOrbitCfgTable get_OrbitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ORBITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable get_PictureItemPathCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPictureItemPathCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PICTUREITEMPATHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable get_OriginPrefabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BOriginPrefabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ORIGINPREFABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDropMappingCfgTable get_DropMappingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDropMappingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DROPMAPPINGCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSaleBoxCfgTable get_SaleBoxCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFishCfgTable get_FishCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFishCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable get_NpcTimeOutfitsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTIMEOUTFITSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable get_ActivityRewardProgressCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityRewardProgressCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYREWARDPROGRESSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaActivityCfgTable get_GachaActivityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaActivityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAACTIVITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSituationCfgTable get_SituationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SITUATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLogTextCfgTable get_LogTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLogTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LOGTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BChangeClothesSelectCfgTable get_ChangeClothesSelectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesSelectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CHANGECLOTHESSELECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporAppearCfgTable get_ArchporAppearCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchporAppearCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORAPPEARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporCountCfgTable get_ArchporCountCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORCOUNTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketNewsCfgTable get_MarketNewsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketNewsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETNEWSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityTaskCfgTable get_ActivityTaskCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTaskCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ACTIVITYTASKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFireworkConstantCfgTable get_FireworkConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFireworkConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FIREWORKCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable get_PlayerSCRelationshipDescCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERSCRELATIONSHIPDESCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorUnlockCfgTable get_ColorUnlockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BColorUnlockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORUNLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMusicRankCfgTable get_MusicRankCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MUSICRANKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayCfgTable get_BirthdayCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable get_StarMessageReputationLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessageReputationLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGEREPUTATIONLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable get_SpecialObjectIdCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialObjectIdCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALOBJECTIDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable get_NpcGrowthLevelTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable get_ThemeSeasonStoryPartCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONSTORYPARTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable get_GoodmanInterviewCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GOODMANINTERVIEWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable get_StarExpressConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STAREXPRESSCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatCfgTable get_HabitatCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable get_SceneEntityGuideMarkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSceneEntityGuideMarkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCENEENTITYGUIDEMARKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable get_FaceUnlockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FACEUNLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMobilePhoneCfgTable get_MobilePhoneCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMobilePhoneCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOBILEPHONECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable get_GachaPriceStrategyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GACHAPRICESTRATEGYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNormalReturnCfgTable get_NormalReturnCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNormalReturnCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NORMALRETURNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable get_CropPriceRangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPRICERANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTVShopPageCfgTable get_TVShopPageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopPageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TVSHOPPAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsCategoryCfgTable get_XhsCategoryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsCategoryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSCATEGORYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable get_HairDyeRainbowExchangeTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeRainbowExchangeTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYERAINBOWEXCHANGETIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRoadAudioCfgTable get_RoadAudioCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRoadAudioCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ROADAUDIOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable get_NpcInteractionRewardLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTERACTIONREWARDLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreHabitsCfgTable get_CreHabitsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreHabitsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREHABITSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable get_CropPlantLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPPLANTLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable get_NPCIntimateIndexCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateIndexCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCINTIMATEINDEXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable get_MarketStartUpRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETSTARTUPREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRewardIconCfgTable get_RewardIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRewardIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_REWARDICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable get_NpcSpecialInteractQuizCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpecialInteractQuizCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCSPECIALINTERACTQUIZCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable get_CoffeeRpActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COFFEERPACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTransportPointCfgTable get_TransportPointCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTransportPointCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TRANSPORTPOINTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfgTable get_FurnitureStateMachineCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITURESTATEMACHINECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable get_BlueprintScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BLUEPRINTSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BstarWeightCfgTable get_starWeightCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BstarWeightCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARWEIGHTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable get_CarCustomizationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CARCUSTOMIZATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonNpcGoodsCfgTable get_ThemeSeasonNpcGoodsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonNpcGoodsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONNPCGOODSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuildingEntityAppendCfgTable get_BuildingEntityAppendCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBuildingEntityAppendCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BUILDINGENTITYAPPENDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBagFilterCfgTable get_BagFilterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBagFilterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BAGFILTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable get_NpcThidClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcThidClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTHIDCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAvatarCfgTable get_AvatarCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AVATARCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLukaCategoryCfgTable get_LukaCategoryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLukaCategoryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LUKACATEGORYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityShowTypeCfgTable get_EntityShowTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityShowTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYSHOWTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable get_TreeShackedDropCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TREESHACKEDDROPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorGroupCfgTable get_ColorGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COLORGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable get_TimeDiaryTaskConfigTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTimeDiaryTaskConfigTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TIMEDIARYTASKCONFIGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BImpressionCfgTable get_ImpressionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BImpressionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IMPRESSIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable get_NpcLikeAffairCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcLikeAffairCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCLIKEAFFAIRCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable get_StarExpressNPCCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarExpressNPCCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STAREXPRESSNPCCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaNpcPoolCfgTable get_StellarSeaNpcPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaNpcPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEANPCPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable get_EntityPackUpCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityPackUpCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYPACKUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable get_AppraisalGlobalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_APPRAISALGLOBALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable get_StarMessagePullFallbackCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarMessagePullFallbackCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARMESSAGEPULLFALLBACKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRechargeCoinCfgTable get_RechargeCoinCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRechargeCoinCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RECHARGECOINCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable get_WeatherModeIndexCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_WEATHERMODEINDEXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketMessageTable get_MarketMessageTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMarketMessageTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MARKETMESSAGETABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable get_HabitatLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HABITATLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BClimateCfgTable get_ClimateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BClimateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CLIMATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcCommentCfgTable get_NpcCommentCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCommentCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCOMMENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropMutantCfgTable get_CropMutantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPMUTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable get_BirthdayBlueprintLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayBlueprintLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_BIRTHDAYBLUEPRINTLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable get_YuanXiaoMessagePullFallbackCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BYuanXiaoMessagePullFallbackCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_YUANXIAOMESSAGEPULLFALLBACKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetMemoirsCfgTable get_PlanetMemoirsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETMEMOIRSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BToolCfgTable get_ToolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BToolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable get_LimitTimeMissionGroupCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LIMITTIMEMISSIONGROUPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable get_PlayerTitleResCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLERESCFGTABLE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::ExcelDatabase GetRootAsExcelDatabase_1(::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::ExcelDatabase(*)(::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GETROOTASEXCELDATABASE_1_OFFSET))(F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BStoryCfgTable get_StoryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStoryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STORYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable get_PlanetTreeNodeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetTreeNodeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETTREENODECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable get_NpcNGWeakScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGWEAKSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable get_HangoutTipsTextCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTipsTextCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HANGOUTTIPSTEXTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BKiteMovementCfgTable get_KiteMovementCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BKiteMovementCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_KITEMOVEMENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairDecorCfgTable get_HairDecorCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairDecorCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDECORCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable get_FurnTagClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNTAGCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable get_CodexTagNumRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXTAGNUMREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTooltipCfgTable get_TooltipCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TOOLTIPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetHouseCfgTable get_PlanetHouseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetHouseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETHOUSECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGuideWindowCfgTable get_GuideWindowCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGuideWindowCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GUIDEWINDOWCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonationAreaCfgTable get_DonationAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDonationAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATIONAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable get_NpcHouseBuildActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCHOUSEBUILDACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcGemDropCfgTable get_NpcGemDropCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGemDropCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGEMDROPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable get_MagicDrinkRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAGICDRINKREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropConstantCfgTable get_CropConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable get_StarIslandIconCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARISLANDICONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexSeasonSignCfgTable get_CodexSeasonSignCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexSeasonSignCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXSEASONSIGNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable get_FavorIncreaseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFavorIncreaseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORINCREASECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDispatchTimeCfgTable get_DispatchTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DISPATCHTIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfgTable get_CreatureCatchScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureCatchScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CREATURECATCHSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable get_MiTaiEvaluateStepCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MITAIEVALUATESTEPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSlotRuleCfgTable get_SlotRuleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSlotRuleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SLOTRULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable get_HousePrefabChangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHousePrefabChangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HOUSEPREFABCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable get_GlobalMemoryLetterCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalMemoryLetterCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GLOBALMEMORYLETTERCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRiddlesListCfgTable get_RiddlesListCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRiddlesListCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RIDDLESLISTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable get_PlanetMemoirsSummaryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLANETMEMOIRSSUMMARYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCfgTable get_CodexCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable get_FishIslandScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FISHISLANDSCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcoFeatureCfgTable get_EcoFeatureCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcoFeatureCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOFEATURECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMessageBoardCfgTable get_MessageBoardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMessageBoardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MESSAGEBOARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable get_DineNpcTalkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDineNpcTalkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DINENPCTALKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable get_NPCTendencyConstCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCTENDENCYCONSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable get_PlayerTitleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERTITLECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSeaConstCfgTable get_StarSeaConstCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStarSeaConstCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STARSEACONSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable get_NpcVisitTalkCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcVisitTalkCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCVISITTALKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSeatCfgTable get_SeatCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSeatCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SEATCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorLevelCfgTable get_FavorLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FAVORLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSaleBoxConstantCfgTable get_SaleBoxConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SALEBOXCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampDecorateCfgTable get_MainCampDecorateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampDecorateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPDECORATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLucaHeartCfgTable get_LucaHeartCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLucaHeartCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LUCAHEARTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCashShopCfgTable get_CashShopCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CASHSHOPCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEmotionSetCfgTable get_EmotionSetCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEmotionSetCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EMOTIONSETCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemePoolCfgTable get_ThemePoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemePoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMEPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfgTable get_SnowGameplayConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSnowGameplayConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SNOWGAMEPLAYCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable get_NpcDesignReqCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDesignReqCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCDESIGNREQCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonationCfgTable get_DonationCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDonationCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DONATIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerTimeCfgTable get_FertilizerTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERTIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCNSFCfgTable get_NPCNSFCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNSFCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNSFCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsLevelCfgTable get_XhsLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_XHSLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable get_CookRecipeCategoryCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCookRecipeCategoryCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_COOKRECIPECATEGORYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTextTypeCfgTable get_TextTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTextTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TEXTTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable get_AinpcJellyLimitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_AINPCJELLYLIMITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporActionCfgTable get_ArchporActionCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ARCHPORACTIONCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDyeHairCfgTable get_DyeHairCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDyeHairCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DYEHAIRCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyCfgTable get_EcologyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOLOGYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable get_CaptureLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CAPTURELEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSelfieATLCfgTable get_SelfieATLCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSelfieATLCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SELFIEATLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable get_RhythmRandomPoolCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_RHYTHMRANDOMPOOLCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable get_MotiveSScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MOTIVESSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable get_CurioShopGiftItemCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPGIFTITEMCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopNameCfgTable get_CurioShopNameCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopNameCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPNAMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable get_InteractBubbleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BInteractBubbleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_INTERACTBUBBLECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable get_SocialActivityLevelCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSocialActivityLevelCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SOCIALACTIVITYLEVELCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable get_NPCNGStrongScheduleCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNGSTRONGSCHEDULECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable get_CodexFeatureUnlockCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXFEATUREUNLOCKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIDAudioCfgTable get_IDAudioCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BIDAudioCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_IDAUDIOCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCNicknameCfgTable get_NPCNicknameCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNicknameCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCNICKNAMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTypeCfgTable get_TypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGlobalCfgTable get_GlobalCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GLOBALCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable get_StellarSeaCarUpgradeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STELLARSEACARUPGRADECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootStepConstCfgTable get_FootStepConstCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepConstCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPCONSTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable get_PlayerHomeScoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerHomeScoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PLAYERHOMESCORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable get_SpaceAreaCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpaceAreaCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPACEAREACFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPerforHandTemplateIDTable get_PerforHandTemplateIDTable()
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandTemplateIDTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_PERFORHANDTEMPLATEIDTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropTradingCfgTable get_CropTradingCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPTRADINGCFGTABLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::ExcelDatabase EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::ExcelDatabase> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::ExcelDatabase, ::System::Nullable_1<::miHoYo::HYG::ExcelData::ExcelDatabase>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable get_NpcGrowthLevelRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCGROWTHLEVELREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFootstepEffectCfgTable get_FootstepEffectCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFootstepEffectCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FOOTSTEPEFFECTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable get_TaskRecipeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BTaskRecipeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_TASKRECIPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable get_ItemEcologyValueCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BItemEcologyValueCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ITEMECOLOGYVALUECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEmoticonsCfgTable get_EmoticonsCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEmoticonsCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_EMOTICONSCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDanceMusicCfgTable get_DanceMusicCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BDanceMusicCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_DANCEMUSICCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable get_FurniturePackageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFurniturePackageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FURNITUREPACKAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSecClassifyCfgTable get_SecClassifyCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSecClassifyCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SECCLASSIFYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpecialReturnCfgTable get_SpecialReturnCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BSpecialReturnCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SPECIALRETURNCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCheckCfgTable get_EntityCheckCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCheckCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYCHECKCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable get_GalleryRiddlesTemplateCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryRiddlesTemplateCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_GALLERYRIDDLESTEMPLATECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable get_FertilizerTypeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_FERTILIZERTYPECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropFruitCfgTable get_CropFruitCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CROPFRUITCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable get_NpcPurchaseExchangeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCPURCHASEEXCHANGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable get_ScaleShowOffCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BScaleShowOffCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_SCALESHOWOFFCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonBPPriceCfgTable get_ThemeSeasonBPPriceCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonBPPriceCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_THEMESEASONBPPRICECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityTypeComponentCfgTable get_EntityTypeComponentCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTypeComponentCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENTITYTYPECOMPONENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMainCampConstantCfgTable get_MainCampConstantCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMainCampConstantCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MAINCAMPCONSTANTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEnvLightTimeCfgTable get_EnvLightTimeCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEnvLightTimeCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ENVLIGHTTIMECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfgTable get_LittlePlanetEntityCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BLittlePlanetEntityCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_LITTLEPLANETENTITYCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopGiftCfgTable get_CurioShopGiftCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CURIOSHOPGIFTCFGTABLE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcClothStoreCfgTable get_NpcClothStoreCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcClothStoreCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_NPCCLOTHSTORECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexSeasonNumRewardCfgTable get_CodexSeasonNumRewardCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BCodexSeasonNumRewardCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_CODEXSEASONNUMREWARDCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStorePageCfgTable get_StorePageCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BStorePageCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_STOREPAGECFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMysteryBoxContentCfgTable get_MysteryBoxContentCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxContentCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_MYSTERYBOXCONTENTCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable get_HairDyeingTabCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BHairDyeingTabCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_HAIRDYEINGTABCFGTABLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcoHouseCfgTable get_EcoHouseCfgTable()
		{
			return ((::miHoYo::HYG::ExcelData::BEcoHouseCfgTable(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_EXCELDATABASE_GET_ECOHOUSECFGTABLE_OFFSET))(this);
		}
	};
}
