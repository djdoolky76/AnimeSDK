#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/BubbleProgressColorType.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Battle/BuddyMoveStatus.h"
#include "unitysdk/MoleMole/Battle/BulletHoleUpdateStrategy.h"
#include "unitysdk/MoleMole/Battle/DebugColor.h"
#include "unitysdk/MoleMole/Battle/FocusCameraTargetActivePolicy.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimDamperParam.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimFixedParam.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimType.h"
#include "unitysdk/MoleMole/Battle/SideScrollingHeatKillMonsterType.h"
#include "unitysdk/MoleMole/Battle/SideScrollingScoreGetType.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayBoundsCfgData.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayCaseCfgData.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayColliderCfgData.h"
#include "unitysdk/MoleMole/Config/DisplayCase/DisplayManualCfg.h"
#include "unitysdk/MoleMole/Config/ANIM_CTRLER_PARAMS_TYPE.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
#include "unitysdk/MoleMole/Config/AimIKLockTargetType.h"
#include "unitysdk/MoleMole/Config/AnimMoveState.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/MoleMole/Config/AttackEffectTriggerAt.h"
#include "unitysdk/MoleMole/Config/AttackPropConfigType.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/Boolean.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/MoleMole/Config/BuffAttackPropertType.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/CameraConfigDataStacking.h"
#include "unitysdk/MoleMole/Config/CameraDelayMoveMode.h"
#include "unitysdk/MoleMole/Config/CauseDisorderConfig.h"
#include "unitysdk/MoleMole/Config/CharacterAnimatorStateType.h"
#include "unitysdk/MoleMole/Config/CharacterDamageDecalType.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/MoleMole/Config/ChessboardTimeLineConfig.h"
#include "unitysdk/MoleMole/Config/ColliderLayerType.h"
#include "unitysdk/MoleMole/Config/ConfigAttackPatternType.h"
#include "unitysdk/MoleMole/Config/ConfigAutoMoveMode.h"
#include "unitysdk/MoleMole/Config/ConfigBuddyBehaviour.h"
#include "unitysdk/MoleMole/Config/ConfigDataPlayStacking.h"
#include "unitysdk/MoleMole/Config/ConfigDataPriority.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicAttachmentAnimSync.h"
#include "unitysdk/MoleMole/Config/ConfigEntityAnimEventProtection.h"
#include "unitysdk/MoleMole/Config/ConfigGachaPerformanceScreenEffect.h"
#include "unitysdk/MoleMole/Config/ConfigGachaTvResultGroupEffects.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraPieceAudioVolumeRank.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraSafeZone.h"
#include "unitysdk/MoleMole/Config/ConfigInteractionFanCylinder.h"
#include "unitysdk/MoleMole/Config/ConfigMedalGuide.h"
#include "unitysdk/MoleMole/Config/CutSceneEndMode.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/DamageHitType.h"
#include "unitysdk/MoleMole/Config/DissipationMode.h"
#include "unitysdk/MoleMole/Config/ETrainingRoomItemType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
#include "unitysdk/MoleMole/Config/EffectLODType.h"
#include "unitysdk/MoleMole/Config/EntitySkillType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectSize.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectType.h"
#include "unitysdk/MoleMole/Config/FeverBeingHitType.h"
#include "unitysdk/MoleMole/Config/FeverModifyType.h"
#include "unitysdk/MoleMole/Config/FeverSoundType.h"
#include "unitysdk/MoleMole/Config/GalSplitScreenParam.h"
#include "unitysdk/MoleMole/Config/GuidePoint_AutoGenStrategy.h"
#include "unitysdk/MoleMole/Config/HitAnimDirectionType.h"
#include "unitysdk/MoleMole/Config/HitDataType.h"
#include "unitysdk/MoleMole/Config/HitDirectionType.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/MoleMole/Config/HitStrengthType.h"
#include "unitysdk/MoleMole/Config/HitWallEffectNormalEnum.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/MoleMole/Config/InputGroup.h"
#include "unitysdk/MoleMole/Config/InputType.h"
#include "unitysdk/MoleMole/Config/LevelPointType.h"
#include "unitysdk/MoleMole/Config/MatPropertySetting.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyType.h"
#include "unitysdk/MoleMole/Config/RayByAxis.h"
#include "unitysdk/MoleMole/Config/ReferTargetCoordsOption.h"
#include "unitysdk/MoleMole/Config/RelayAttackType.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/MoleMole/Config/ShakeType.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/MoleMole/Config/SurfGameItemDataEntry.h"
#include "unitysdk/MoleMole/Config/SurfGameTriggerDataEntry.h"
#include "unitysdk/MoleMole/Config/TeamProperty.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"
#include "unitysdk/MoleMole/Config/ValueVariationType.h"
#include "unitysdk/MoleMole/Config/Vector3Range.h"
#include "unitysdk/MoleMole/Config/WallColliderLayerType.h"
#include "unitysdk/MoleMole/Config/Wwise_SwitchGroup_Atkelem.h"
#include "unitysdk/MoleMole/Config/Wwise_SwitchGroup_Atkweapon.h"
#include "unitysdk/MoleMole/Config/Wwise_SwitchGroup_Imactlevel.h"
#include "unitysdk/MoleMole/DisplayCase/EDisplayItemSubType.h"
#include "unitysdk/MoleMole/GalGame/ArgueGeneralUIState.h"
#include "unitysdk/MoleMole/GalGame/ArgueScreenShiftMode.h"
#include "unitysdk/MoleMole/GalGame/ChatSetAvatarVisible.h"
#include "unitysdk/MoleMole/GalGame/DoubleScreenShiftState.h"
#include "unitysdk/MoleMole/GalGame/GalArgueGoalMode.h"
#include "unitysdk/MoleMole/GalGame/GalArgueStageLocation.h"
#include "unitysdk/MoleMole/GalGame/GalGameImgExchangeType.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/MoleMole/GalGame/GalPlayableNodeType.h"
#include "unitysdk/MoleMole/GalGame/GalgameFilterType.h"
#include "unitysdk/MoleMole/GalGame/GalgameRainMode.h"
#include "unitysdk/MoleMole/GalGame/GalgameSubFilterType.h"
#include "unitysdk/MoleMole/GalGame/InLevelChatEntitySlot.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatCameraPassThroughTarget.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatIKType.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatNPCLocation.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatNarratorType.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatPlayableNodeType.h"
#include "unitysdk/MoleMole/GalGame/ModelConfigTemplateType.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyBlendData.h"
#include "unitysdk/MoleMole/HollowChessboard/ColorModifyInfo.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderSequenceSectionType.h"
#include "unitysdk/MoleMole/HollowChessboard/ScreenDynamicBuildSectionHelperType.h"
#include "unitysdk/MoleMole/HollowChessboard/ShowEntryType.h"
#include "unitysdk/MoleMole/Interaction/AxisSign.h"
#include "unitysdk/MoleMole/Level/BangbooAbilityConfig.h"
#include "unitysdk/MoleMole/Level/BangbooAbilityTemplateConfig.h"
#include "unitysdk/MoleMole/Level/BangbooAbilityType.h"
#include "unitysdk/MoleMole/Level/BangbooPlayType.h"
#include "unitysdk/MoleMole/Level/BangbooPlayTypeConfig.h"
#include "unitysdk/MoleMole/Level/BangbooPlayTypeTemplate.h"
#include "unitysdk/MoleMole/Level/LevelZeroMonsterWaveLimit.h"
#include "unitysdk/MoleMole/Level/OverrideScenePerformDelayConfig.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/AbnormalPropertyType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/AvatarShaderBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/ChannelEnumType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/DistortionChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/LightSource.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaskChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MatCapBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MatCapType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueAbnormalPropertyType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueAvatarShaderBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueChannelEnumType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueDistortionChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueLightSource.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMaskChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMatCapBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMatCapType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueOverrideRimGlowFresnelBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValuePointSpace.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueScreenMaskUVType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueSecondaryEmissionBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueVertexStretchDirectionType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/OverrideRimGlowFresnelBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/PointSpace.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/ScreenMaskUVType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/SecondaryEmissionBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/VertexStretchDirectionType.h"
#include "unitysdk/MoleMole/MiniGame/TartarusHounds/HoundPlayerAddedTextureStatus.h"
#include "unitysdk/MoleMole/MiniGame/TartarusHounds/HoundPlayerMainStatus.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/SetupModule.h"
#include "unitysdk/MoleMole/MusicGame/ELiveHouseSpineEmojiType.h"
#include "unitysdk/MoleMole/MusicGame/ELiveHouseTrackHeadEmojiType.h"
#include "unitysdk/MoleMole/MusicGame/FLiveHouseSpineEmojiData.h"
#include "unitysdk/MoleMole/MusicGame/FLiveHouseTrackHeadEmojiData.h"
#include "unitysdk/MoleMole/Timeline/CallCameraEffectActionType.h"
#include "unitysdk/MoleMole/UI/FlowerShop/EFinishJudge.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/MoleMole/ActivityResSettingTag.h"
#include "unitysdk/MoleMole/ActivityRhythmClickCurveParamsStruct.h"
#include "unitysdk/MoleMole/AdaptorShowType.h"
#include "unitysdk/MoleMole/AvatarSteerType.h"
#include "unitysdk/MoleMole/BladeIllusionNPCInfo.h"
#include "unitysdk/MoleMole/BulletDamageDecalType.h"
#include "unitysdk/MoleMole/CameraOrbit.h"
#include "unitysdk/MoleMole/CameraRotType.h"
#include "unitysdk/MoleMole/ChessboardPathLink.h"
#include "unitysdk/MoleMole/CinemaCameraFogEffectOffset.h"
#include "unitysdk/MoleMole/CinemaCameraPosEnum.h"
#include "unitysdk/MoleMole/CinemaDistanceRatioRotationStruct.h"
#include "unitysdk/MoleMole/CinemaProjectorStruct.h"
#include "unitysdk/MoleMole/CinemaSingleClickCurveParamsStruct.h"
#include "unitysdk/MoleMole/ConfigCinemaDepthOfFieldParam.h"
#include "unitysdk/MoleMole/ConfigCinemaFogParam.h"
#include "unitysdk/MoleMole/ConfigSpecialDamageText.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherEntry.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherV2Entry.h"
#include "unitysdk/MoleMole/EAvatarLightChangeType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESettingPlatform.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/MoleMole/EtherEyesHintInfoType.h"
#include "unitysdk/MoleMole/FuncSwitchType.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/MoleMole/GraphicSettingProfileType.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/MoleMole/I18nImageCollection.h"
#include "unitysdk/MoleMole/InLevelChatConfig.h"
#include "unitysdk/MoleMole/InLevelMultiChatConfig.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/MoleMole/LightbarCurveEntry.h"
#include "unitysdk/MoleMole/LightbarPresetEntry.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"
#include "unitysdk/MoleMole/MissionResult.h"
#include "unitysdk/MoleMole/MonoEffectExtensionEnum.h"
#include "unitysdk/MoleMole/SocialPostSizeType.h"
#include "unitysdk/MoleMole/SpecialGamepadInputHintType.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/MoleMole/TriDiceLuckPerformType.h"
#include "unitysdk/MoleMole/UIAvatarLightChangeSettings.h"
#include "unitysdk/MoleMole/VoidFrontSubGameType.h"
#include "unitysdk/MoleMole/WeaponDamageDecalType.h"
#include "unitysdk/NPCCrowd/AI/EventStimulusConfig.h"
#include "unitysdk/NPCCrowd/AI/ReactionConfig.h"
#include "unitysdk/NPCCrowd/Animation/MontageTransitionConfig.h"
#include "unitysdk/NPCCrowd/Animation/StateMachineTransitionConfig.h"
#include "unitysdk/NapStreaming/PVSUnloadData.h"
#include "unitysdk/NapStreaming/SceneDensityInfo.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceCollectionPath.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceMemberPath.h"
#include "unitysdk/ProtoScript/ChessUIColor.h"
#include "unitysdk/ProtoScript/DirectType.h"
#include "unitysdk/ProtoScript/HollowShopCurrencyType.h"
#include "unitysdk/ProtoScript/HollowShopType.h"
#include "unitysdk/ProtoScript/ModTimeType.h"
#include "unitysdk/ProtoScript/TimePeriodType.h"
#include "unitysdk/Share/EHollowQuestType.h"
#include "unitysdk/Share/EPerformInterruptType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/MouseButton.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraOverrideOption.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/CollisionDetectionMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/PhysicMaterialCombine.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class BubbleProgressColor;
class MainCityObjectState_ScriptConfig;
class NumberBlinkConfig;
class VideoFrameColor;
namespace Code::Logic::Data::ScriptObject::Level { class BeatMap; }
namespace Code::Logic::Data::ScriptObject::Level { class Pattern; }
namespace MoleMole { class ActivitBGAnimationSequence; }
namespace MoleMole { class ActivitBGSpineSequence; }
namespace MoleMole { class ActivityColorImageSetting; }
namespace MoleMole { class AniamtorParamsSetting; }
namespace MoleMole { class AnimatorBlendData; }
namespace MoleMole { class AnimatorBlendGroup; }
namespace MoleMole { class AnimatorClipBlendData; }
namespace MoleMole { class AnimatorRandomIntConfig; }
namespace MoleMole { class AreaPositionConfig; }
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class AvatarShowSettingDefault; }
namespace MoleMole { class AvatarUIElementColor; }
namespace MoleMole { class AvatarUIElementColorConfigs; }
namespace MoleMole { class BaseInputActionEventConfig; }
namespace MoleMole { class BattleEvaluteConfigs; }
namespace MoleMole { class BlendTextureSheetData; }
namespace MoleMole { class BuddyCameraConfig; }
namespace MoleMole { class BuddyChangeDepthConfig; }
namespace MoleMole { class CameraChangeType; }
namespace MoleMole { class CameraModelSphereData; }
namespace MoleMole { class CameraModuleAvatarDataConfigExt; }
namespace MoleMole { class CardOptionConfigs; }
namespace MoleMole { class CardOptionRarityConfigs; }
namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole { class ConfigCinemaMoveCurve; }
namespace MoleMole { class ConfigCurveDataInfo; }
namespace MoleMole { class ConfigEnvironmentFeatureModifier; }
namespace MoleMole { class ConfigGalgameShakeData; }
namespace MoleMole { class ConfigGeneralIconBadgeColor; }
namespace MoleMole { class ConfigGroundPositionBlendModifier; }
namespace MoleMole { class ConfigLinearSlopeDamper; }
namespace MoleMole { class ConfigLinearStepStairDamper; }
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole { class ConfigStairVelocityModifier; }
namespace MoleMole { class ConfigTempleLevelUpSetting; }
namespace MoleMole { class ConfigUIMainPageShowSetting; }
namespace MoleMole { class DepositoryPageTabConfigs; }
namespace MoleMole { class DitherConfig; }
namespace MoleMole { class FeverV3MaterialParam; }
namespace MoleMole { class GalGameFacialSetting; }
namespace MoleMole { class HollowCardCombineAnimationConfigs; }
namespace MoleMole { class HollowCardCombineConfig; }
namespace MoleMole { class IScreenLayout; }
namespace MoleMole { class ITextureSheetConfig; }
namespace MoleMole { class InterknotPostHeightDic; }
namespace MoleMole { class ItemIconTweenConfig; }
namespace MoleMole { class ItemRarityConfigs; }
namespace MoleMole { class LightOverrideShowSetting; }
namespace MoleMole { class PropBgLevel; }
namespace MoleMole { class QTECameraBaseInfo; }
namespace MoleMole { class QTECameraInfo; }
namespace MoleMole { class RandomTextureSheetData; }
namespace MoleMole { class RoleRarityIconConfigs; }
namespace MoleMole { class SecondaryCharacterShowSetting; }
namespace MoleMole { class SkinOverrideShowSetting; }
namespace MoleMole { class SkinOverrideShowSettingConfigs; }
namespace MoleMole { class SpecialKeyValue; }
namespace MoleMole { class SummerPlayerWeaponInfo; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace MoleMole { class TeamGroupDataItem; }
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace MoleMole { class TextureSheetData; }
namespace MoleMole { class TextureSheetLoopFrame; }
namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace MoleMole { class TextureSheetSkipFrameParamXY; }
namespace MoleMole { class Traffic_Area; }
namespace MoleMole { class UIAdaptorParams; }
namespace MoleMole { class UIAdataporRectTransform; }
namespace MoleMole { class UIAvatarAnimationSetting; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole { class UIAvatarCameraAnimationSetting; }
namespace MoleMole { class UIAvatarCameraSetting; }
namespace MoleMole { class UIAvatarCommonLightSetting; }
namespace MoleMole { class UIAvatarCommonLigtOpenType; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace MoleMole { class UIAvatarSetting; }
namespace MoleMole { class UIAvatarShowSetting; }
namespace MoleMole { class UIModelBgSetting; }
namespace MoleMole { class UIVirtualCameraConfigs; }
namespace MoleMole { class UIVolumeOpenType_Select; }
namespace MoleMole { template <typename T1, typename T2> class TwoDiffValue_2; }
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class AnimatorButtonControl; }
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class BulletHoleConfigObject; }
namespace MoleMole::Battle { class MorphBallConfig; }
namespace MoleMole::Battle { class MorphBallPhysicsSwitch; }
namespace MoleMole::Battle { class MorphBallSwitchChecker; }
namespace MoleMole::Battle { class ScratchConfigObject; }
namespace MoleMole::Cameras { class CameraMiscSetting; }
namespace MoleMole::Cameras { class CameraOverrideTrackEntry; }
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace MoleMole::Cameras { class CameraTrackSetting; }
namespace MoleMole::Cameras { class DefaultFrameTwoShapeConfig; }
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace MoleMole::ChessStateMachine { class LayerConfig; }
namespace MoleMole::ChessStateMachine { class StateNodeConfig; }
namespace MoleMole::ChessStateMachine { class TransitionConfig; }
namespace MoleMole::Config { class AnimatorStateTimeSegment; }
namespace MoleMole::Config { class AnimatorZone; }
namespace MoleMole::Config { class AttackPatternBindAnimatorState; }
namespace MoleMole::Config { class AttackPropWrap; }
namespace MoleMole::Config { class AttackTimeSlowConfig; }
namespace MoleMole::Config { class AudioBasePath; }
namespace MoleMole::Config { class AudioRTPCConvert; }
namespace MoleMole::Config { class BaseConfigAnimatorBeHitPriority; }
namespace MoleMole::Config { class BlackMaskFadeConfig; }
namespace MoleMole::Config { class BuddyOutlineConfig; }
namespace MoleMole::Config { class BuffAttackProperty; }
namespace MoleMole::Config { class BuffVariantElementAttack; }
namespace MoleMole::Config { class CameraStoryDataEntry; }
namespace MoleMole::Config { class ChessBoardCutSceneKeyConfig; }
namespace MoleMole::Config { class ChessboardCoinSoundConfig; }
namespace MoleMole::Config { class ChessboardEffectConfig; }
namespace MoleMole::Config { class ChessboardFrontViewConfig; }
namespace MoleMole::Config { class ChessboardGIConfig; }
namespace MoleMole::Config { class ChessboardJoystickConfig; }
namespace MoleMole::Config { class ChessboardPathConfig; }
namespace MoleMole::Config { class ChessboardScreenEffectConfigV2; }
namespace MoleMole::Config { class ChessboardSwitchEffect; }
namespace MoleMole::Config { class CollisionDetect; }
namespace MoleMole::Config { class ConfigAttachmentItem; }
namespace MoleMole::Config { class ConfigAttackActiveFrameDynamicProp; }
namespace MoleMole::Config { class ConfigAudioFetchAnimatorParam; }
namespace MoleMole::Config { class ConfigAvatarGround; }
namespace MoleMole::Config { class ConfigBlockedChessPiece; }
namespace MoleMole::Config { class ConfigBurnBuff; }
namespace MoleMole::Config { class ConfigCameraNoise; }
namespace MoleMole::Config { class ConfigCameraShake; }
namespace MoleMole::Config { class ConfigCameraStory; }
namespace MoleMole::Config { class ConfigCameraStretch; }
namespace MoleMole::Config { class ConfigCameraZoom; }
namespace MoleMole::Config { class ConfigCatalysisBuff; }
namespace MoleMole::Config { class ConfigChaosBuff; }
namespace MoleMole::Config { class ConfigChessSkin; }
namespace MoleMole::Config { class ConfigChessboardFilter; }
namespace MoleMole::Config { class ConfigCommonBuff; }
namespace MoleMole::Config { class ConfigCounterstroke; }
namespace MoleMole::Config { class ConfigDynamicAttachItem; }
namespace MoleMole::Config { class ConfigElectricBuff; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace MoleMole::Config { class ConfigEntityAnimEventGroup; }
namespace MoleMole::Config { class ConfigEntityAttackCameraShake; }
namespace MoleMole::Config { class ConfigEntityAttackEffect; }
namespace MoleMole::Config { class ConfigEntityAttackEffectItem; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class ConfigEntityCameraStretch; }
namespace MoleMole::Config { class ConfigEntityCameraZoom; }
namespace MoleMole::Config { class ConfigEntityGaussianBlurEffect; }
namespace MoleMole::Config { class ConfigEntityRunState; }
namespace MoleMole::Config { class ConfigEntitySkill; }
namespace MoleMole::Config { class ConfigErosionBuff; }
namespace MoleMole::Config { class ConfigFeverLevel; }
namespace MoleMole::Config { class ConfigFeverMode; }
namespace MoleMole::Config { class ConfigFinishedChessPiece; }
namespace MoleMole::Config { class ConfigFlowCanvasData; }
namespace MoleMole::Config { class ConfigFlowCanvasLevelData; }
namespace MoleMole::Config { class ConfigFocusCameraEntry; }
namespace MoleMole::Config { class ConfigFrontVideoChessPiece; }
namespace MoleMole::Config { class ConfigFrozenBuff; }
namespace MoleMole::Config { class ConfigGachaPerformanceLight; }
namespace MoleMole::Config { class ConfigGhostEffect; }
namespace MoleMole::Config { class ConfigGhostMove; }
namespace MoleMole::Config { class ConfigHitEffect; }
namespace MoleMole::Config { class ConfigHitInhalationEffect; }
namespace MoleMole::Config { class ConfigHollowCameraBounce; }
namespace MoleMole::Config { class ConfigHollowCameraDrag; }
namespace MoleMole::Config { class ConfigHollowCameraEasing; }
namespace MoleMole::Config { class ConfigHollowCameraFollow; }
namespace MoleMole::Config { class ConfigHollowCameraInit; }
namespace MoleMole::Config { class ConfigHollowCameraLight; }
namespace MoleMole::Config { class ConfigHollowCameraMoveToCenter; }
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace MoleMole::Config { class ConfigHollowCameraStretchV2; }
namespace MoleMole::Config { class ConfigHollowCameraTranslation; }
namespace MoleMole::Config { class ConfigHollowLevelEnd; }
namespace MoleMole::Config { class ConfigHollowPlayerMove; }
namespace MoleMole::Config { class ConfigHsrTacticsClapperboardStyle; }
namespace MoleMole::Config { class ConfigIgniteBuff; }
namespace MoleMole::Config { class ConfigInspireZoneOperation; }
namespace MoleMole::Config { class ConfigLevelResultPerform; }
namespace MoleMole::Config { class ConfigOverloadBuff; }
namespace MoleMole::Config { class ConfigPageCameraBase; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class ConfigSideScrollingCamera; }
namespace MoleMole::Config { class ConfigSoundActionGeneral; }
namespace MoleMole::Config { class ConfigSoundActionIntending; }
namespace MoleMole::Config { class ConfigSoundAction_SwitchAction; }
namespace MoleMole::Config { class ConfigSpecialTraining; }
namespace MoleMole::Config { class ConfigStrikeBuff; }
namespace MoleMole::Config { class ConfigTeamComboSetting; }
namespace MoleMole::Config { class ConfigTimeDrivenAttackCollider; }
namespace MoleMole::Config { class ConfigTriDiceAnimationCurveGroup; }
namespace MoleMole::Config { class ConfigTurnback; }
namespace MoleMole::Config { class ConfigUICameraStretch; }
namespace MoleMole::Config { class ConfigUIGachaConfigContainer; }
namespace MoleMole::Config { class ConfigUIPortraitItem; }
namespace MoleMole::Config { class ConfigUISettings; }
namespace MoleMole::Config { class ConfigVariantElementOverrideBuff; }
namespace MoleMole::Config { class ConfigVirtualJoystickParam; }
namespace MoleMole::Config { class ConfigWaveMorphParam; }
namespace MoleMole::Config { class ConfigWindBuff; }
namespace MoleMole::Config { class ContinueAttackDetect; }
namespace MoleMole::Config { class CutScenePerformConfig; }
namespace MoleMole::Config { class DevicePerformanceConfig; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace MoleMole::Config { class EtherEyesInteractableVariationConfig; }
namespace MoleMole::Config { class EtherEyesObjectTypeDefaultConfig; }
namespace MoleMole::Config { class EtherEyesOutlineConfig; }
namespace MoleMole::Config { class FootPrintConfig; }
namespace MoleMole::Config { class HackObjectTrait; }
namespace MoleMole::Config { class HitEffectMapItem; }
namespace MoleMole::Config { class HitGroundWrap; }
namespace MoleMole::Config { class HitRotationOverrideMapItem; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace MoleMole::Config { class HollowBigWorldConfig; }
namespace MoleMole::Config { class HollowChessboardParticleConfig; }
namespace MoleMole::Config { class HollowChessboardUvAnimConfig; }
namespace MoleMole::Config { class HollowEffectConfig; }
namespace MoleMole::Config { class HollowNapEffectConfig; }
namespace MoleMole::Config { class ISoundActionTriggerCondition; }
namespace MoleMole::Config { class InputActionTextIconConfig; }
namespace MoleMole::Config { class InputCodeSetting; }
namespace MoleMole::Config { class LevelGlobalAIModule; }
namespace MoleMole::Config { class LightBreathData; }
namespace MoleMole::Config { class LinkZoneTeamExQTEAvatarUIShowInfo; }
namespace MoleMole::Config { class OffsetGroup; }
namespace MoleMole::Config { class PosRotTargetOption; }
namespace MoleMole::Config { class RaycastHitWallEffectConfig; }
namespace MoleMole::Config { class RealtimeQTEStyleEntryBase; }
namespace MoleMole::Config { class RealtimeQTETaskEntryBase; }
namespace MoleMole::Config { class SceneAvatarCutSceneConfig; }
namespace MoleMole::Config { class SceneChessboardCutSceneConfig; }
namespace MoleMole::Config { class SceneEntityCutSceneConfig; }
namespace MoleMole::Config { class ScenePeformAnimatorParam; }
namespace MoleMole::Config { class ScreenUIAtlasRectData; }
namespace MoleMole::Config { class ShakeWrap; }
namespace MoleMole::Config { class SoundActionWithWeight; }
namespace MoleMole::Config { class SpaceEffectBaseConfig; }
namespace MoleMole::Config { class UICameraSettingData; }
namespace MoleMole::Config { class VirtualSpaceLineEffectConfig; }
namespace MoleMole::Config { class ZoneEffectConfig; }
namespace MoleMole::GalGame { class ArgueGeneralUIStateConfig; }
namespace MoleMole::GalGame { class ArgueSplitScreenMoveConfig; }
namespace MoleMole::GalGame { class ArgueStoryNodeConfig; }
namespace MoleMole::GalGame { class AudioEventItem; }
namespace MoleMole::GalGame { class BranchItem; }
namespace MoleMole::GalGame { class ChatPlusInitCfg; }
namespace MoleMole::GalGame { class DynamicObjectModifyActiveCfg; }
namespace MoleMole::GalGame { class GalGameActionBase; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalPlayableSegment; }
namespace MoleMole::GalGame { class GalSingleSpeakerData; }
namespace MoleMole::GalGame { class GalSwitchPoseData; }
namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }
namespace MoleMole::GalGame { class LookIKCfg; }
namespace MoleMole::GalGame { class MainCityChatActionBase; }
namespace MoleMole::GalGame { class MainCityChatBranchItem; }
namespace MoleMole::GalGame { class MainCityChatCameraParam; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatQuestTrackItem; }
namespace MoleMole::GalGame { class MainCityChatRandomChoiceDisplayItem; }
namespace MoleMole::GalGame { class MainCityChatShowUIConfig; }
namespace MoleMole::GalGame { class MainCityChatSyncServerDataConfig; }
namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace MoleMole::GalGame { class PlayerAccessoryCfg; }
namespace MoleMole::GalGame { class SetGroupMemberTransformCfg; }
namespace MoleMole::GalGame { class SpeakerActionCfg; }
namespace MoleMole::GalGame { class SwitchSceneConfig; }
namespace MoleMole::GalGame { class TagAniPair; }
namespace MoleMole::GalGame { class TagBoolPair; }
namespace MoleMole::GalGame { class TagGroupAniPair; }
namespace MoleMole::GalGame { class TagGroupBoolPair; }
namespace MoleMole::GalGame { class TagStringPair; }
namespace MoleMole::GalGame { class TimelinePair; }
namespace MoleMole::GalGame { class TransitionDisplayItem; }
namespace MoleMole::GalGame { class TransitionWithActionsCfg; }
namespace MoleMole::HollowChessboard { class HollowEntityRenderSequence; }
namespace MoleMole::HollowChessboard { class HollowEntityRenderTrack; }
namespace MoleMole::HollowChessboard { class ICondition; }
namespace MoleMole::HollowChessboard { class IHollowEntitySection; }
namespace MoleMole::HollowChessboard { class IRenderEvent; }
namespace MoleMole::HollowChessboard { class LightRenderConfig; }
namespace MoleMole::Level { class BangbooFindObjConfig; }
namespace MoleMole::LevelPerform { class DirectKillShakeSetting; }
namespace MoleMole::MiniGame::TartarusHounds::View { class ImageEffectConfig; }
namespace MoleMole::MiniGame::TartarusHounds::View { class PlayerExtraSheetConfigData; }
namespace MoleMole::MiniGame::TartarusHounds::View { class PlayerSheetConfigData; }
namespace MoleMole::SceneMark { class SceneMarkNode; }
namespace MoleMole::Timeline::TimelineComponent { class NoSeamlessBaseReferenceCompInfo; }
namespace MoleMole::Timeline::TimelineComponent { class SeamlessBaseReferenceCompInfo; }
namespace MoleMole::Timeline::TimelineComponent { class SeamlessTrackBindInfo; }
namespace MoleMole::Timeline::TimelineComponent { class SyncReferenceInfo; }
namespace MoleMole::Utils::CameraSequence { class CameraSequence_VideoItem_ComposeObject; }
namespace NPCCrowd::AI { class AttractorClusterConfig; }
namespace NPCCrowd::AI { class AttractorInstance; }
namespace NPCCrowd::AI { class AttractorLinkConfig; }
namespace NPCCrowd::AI { class AttractorTemplate; }
namespace NPCCrowd::AI { class PathGraphFeaturePointConfig; }
namespace NPCCrowd::AI { class PathGraphFeaturePointV2Config; }
namespace NPCCrowd::AI { class PathGraphSpawnGroupConfig; }
namespace NPCCrowd::AI { class PathGraphStateGlobalConfig; }
namespace NPCCrowd::Animation { class AnimationControllerInstanceConfig; }
namespace NPCCrowd::Animation { class AnimationControllerTemplateConfig; }
namespace NPCCrowd::Animation { class ICPUAnimationLib; }
namespace NapStreaming { class SceneAssetDensityCell; }
namespace Sirenix::Serialization { class Serializer; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define LOGIC_ODINNEWINITIALIZER_INITODINNEW_OFFSET UNITYSDK_OFFSET(0x1D594EA0)
#define LOGIC_ODINNEWINITIALIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D5A6270)
#define LOGIC_ODINNEWINITIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5A6260)

inline static constexpr unsigned int Logic_OdinNewInitializer_TypeDefinitionIndex = 42861;

class Logic_OdinNewInitializer : public ::System::Object
{
public:
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::DebugColor>** StaticGet_CachedSerializer35()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::DebugColor>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::CameraStoryDataEntry*>*>*>** StaticGet_CachedSerializer165()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::CameraStoryDataEntry*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::String*>*>** StaticGet_CachedSerializer612()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE>** StaticGet_CachedSerializer390()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MusicGame::ELiveHouseSpineEmojiType, ::MoleMole::MusicGame::FLiveHouseSpineEmojiData>*>** StaticGet_CachedSerializer120()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MusicGame::ELiveHouseSpineEmojiType, ::MoleMole::MusicGame::FLiveHouseSpineEmojiData>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::FocusCameraTargetActivePolicy, ::MoleMole::Config::ConfigFocusCameraEntry*>*>** StaticGet_CachedSerializer224()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::FocusCameraTargetActivePolicy, ::MoleMole::Config::ConfigFocusCameraEntry*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x353F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigElectricBuff*>** StaticGet_CachedSerializer135()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigElectricBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35400);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Cameras::FixedCameraConfig*>*>** StaticGet_CachedSerializer166()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Cameras::FixedCameraConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35408);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HollowBigWorldConfig*>** StaticGet_CachedSerializer255()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HollowBigWorldConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35410);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigDataPriority>** StaticGet_CachedSerializer162()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigDataPriority>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35418);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::LightOverrideShowSetting*>** StaticGet_CachedSerializer630()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::LightOverrideShowSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35420);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaskChannelType>** StaticGet_CachedSerializer588()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaskChannelType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35428);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetSkipFrameParam*>** StaticGet_CachedSerializer46()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetSkipFrameParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35430);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::BulletHoleUpdateStrategy>** StaticGet_CachedSerializer33()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::BulletHoleUpdateStrategy>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35438);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValuePointSpace>** StaticGet_CachedSerializer428()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValuePointSpace>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35440);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverBeingHitType, ::System::Single>*>** StaticGet_CachedSerializer359()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverBeingHitType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35448);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TriDiceLuckPerformType, ::System::String*>*>** StaticGet_CachedSerializer370()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TriDiceLuckPerformType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35450);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>** StaticGet_CachedSerializer346()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35458);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EntitySkillType>** StaticGet_CachedSerializer210()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EntitySkillType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35460);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::LayerConfig*>*>** StaticGet_CachedSerializer82()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::LayerConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35468);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::System::Int32>>** StaticGet_CachedSerializer549()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35470);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::PointSpace>** StaticGet_CachedSerializer592()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::PointSpace>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35478);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarLightSetting*>** StaticGet_CachedSerializer20()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarLightSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35480);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarAnimationSetting*>** StaticGet_CachedSerializer642()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarAnimationSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35488);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Type*>** StaticGet_CachedSerializer85()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35490);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>** StaticGet_CachedSerializer271()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35498);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::BattleEvaluteConfigs*>** StaticGet_CachedSerializer459()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::BattleEvaluteConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigBurnBuff*>** StaticGet_CachedSerializer136()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigBurnBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TerrainMatType, ::System::String*>*>** StaticGet_CachedSerializer571()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TerrainMatType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagStringPair*>*>** StaticGet_CachedSerializer552()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagStringPair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AnimatorZone*>*>** StaticGet_CachedSerializer629()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AnimatorZone*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>** StaticGet_CachedSerializer679()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::Il2CppArray<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorStateTimeSegment*>*>*>*>** StaticGet_CachedSerializer86()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::AnimatorStateTimeSegment*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitWallCameraShakeConfig*>** StaticGet_CachedSerializer614()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitWallCameraShakeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>** StaticGet_CachedSerializer354()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::Foundation::AssetPath>*>** StaticGet_CachedSerializer470()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::DitherConfig*>** StaticGet_CachedSerializer59()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::DitherConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapType>** StaticGet_CachedSerializer590()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x354F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigPageCameraBase*>*>** StaticGet_CachedSerializer364()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigPageCameraBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35500);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapBlendMode>** StaticGet_CachedSerializer589()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35508);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::ICPUAnimationLib*, ::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationControllerTemplateConfig*, ::System::Collections::Generic::List_1<::NPCCrowd::Animation::AnimationControllerInstanceConfig*>*>*>*>** StaticGet_CachedSerializer677()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::ICPUAnimationLib*, ::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationControllerTemplateConfig*, ::System::Collections::Generic::List_1<::NPCCrowd::Animation::AnimationControllerInstanceConfig*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35510);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAdataporRectTransform*>** StaticGet_CachedSerializer640()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAdataporRectTransform*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35518);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityCameraStretch*>** StaticGet_CachedSerializer192()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityCameraStretch*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35520);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitDataType>** StaticGet_CachedSerializer199()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitDataType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35528);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatQuestTrackItem*>*>** StaticGet_CachedSerializer545()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatQuestTrackItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35530);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueBool>** StaticGet_CachedSerializer417()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueBool>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35538);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigGachaPerformanceLight*>*>** StaticGet_CachedSerializer228()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigGachaPerformanceLight*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35540);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueSecondaryEmissionBlendMode>** StaticGet_CachedSerializer434()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueSecondaryEmissionBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35548);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AttackEffectTriggerAt>** StaticGet_CachedSerializer197()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AttackEffectTriggerAt>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35550);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AttackPatternBindAnimatorState*>*>** StaticGet_CachedSerializer118()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AttackPatternBindAnimatorState*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35558);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::PropBgLevel*>** StaticGet_CachedSerializer464()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::PropBgLevel*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35560);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::I18nImageCollection>*>** StaticGet_CachedSerializer485()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::I18nImageCollection>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35568);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigCameraNoise*>** StaticGet_CachedSerializer266()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigCameraNoise*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35570);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>** StaticGet_CachedSerializer326()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35578);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaMoveCurve*>*>** StaticGet_CachedSerializer448()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaMoveCurve*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35580);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::InLevelChatEntitySlot>** StaticGet_CachedSerializer541()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::InLevelChatEntitySlot>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35588);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AudioBasePath*>** StaticGet_CachedSerializer127()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AudioBasePath*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35590);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigFeverLevel*>*>** StaticGet_CachedSerializer357()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigFeverLevel*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35598);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventGroup*>*>** StaticGet_CachedSerializer67()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventGroup*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffAttackPropertType, ::MoleMole::Config::BuffAttackProperty*>*>*>** StaticGet_CachedSerializer212()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffAttackPropertType, ::MoleMole::Config::BuffAttackProperty*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::HollowEntityRenderSequence*>** StaticGet_CachedSerializer565()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::HollowEntityRenderSequence*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::NPCCrowd::AI::PathGraphStateGlobalConfig*>** StaticGet_CachedSerializer670()
	{
		return (::Sirenix::Serialization::Serializer_1<::NPCCrowd::AI::PathGraphStateGlobalConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatCameraParam*>** StaticGet_CachedSerializer542()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatCameraParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::EUILayoutPlatform, ::System::Single>*>** StaticGet_CachedSerializer480()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::EUILayoutPlatform, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>** StaticGet_CachedSerializer81()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraTrackBlending*>** StaticGet_CachedSerializer49()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraTrackBlending*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIModelBgSetting*>** StaticGet_CachedSerializer21()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIModelBgSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatActionBase*>*>** StaticGet_CachedSerializer533()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatActionBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Boolean>*>** StaticGet_CachedSerializer609()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorLinkConfig*>*>*>** StaticGet_CachedSerializer668()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorLinkConfig*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x355F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::SpecialGamepadInputHintType, ::System::String*>*>** StaticGet_CachedSerializer296()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::SpecialGamepadInputHintType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35600);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::SideScrollingHeatKillMonsterType, ::System::Int32>*>** StaticGet_CachedSerializer338()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::SideScrollingHeatKillMonsterType, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35608);
	}
	static ::Sirenix::Serialization::Serializer** StaticGet_CachedSerializer656()
	{
		return (::Sirenix::Serialization::Serializer**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35610);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardFrontViewConfig*>** StaticGet_CachedSerializer245()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardFrontViewConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35618);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCounterstroke*>*>** StaticGet_CachedSerializer62()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCounterstroke*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35620);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitStrengthType>** StaticGet_CachedSerializer200()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitStrengthType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35628);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::Share::EHollowQuestType, ::UnityEngine::Color>*>** StaticGet_CachedSerializer457()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::Share::EHollowQuestType, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35630);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>*>** StaticGet_CachedSerializer173()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35638);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ActivitBGAnimationSequence*>*>** StaticGet_CachedSerializer601()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ActivitBGAnimationSequence*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35640);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalGameActionBase*>*>** StaticGet_CachedSerializer510()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalGameActionBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35648);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Rect>** StaticGet_CachedSerializer643()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Rect>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35650);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ISoundActionTriggerCondition*>*>** StaticGet_CachedSerializer345()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ISoundActionTriggerCondition*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35658);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Config::DisplayCase::DisplayColliderCfgData>*>*>** StaticGet_CachedSerializer177()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Config::DisplayCase::DisplayColliderCfgData>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35660);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>*>** StaticGet_CachedSerializer66()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35668);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::AvatarShaderBlendMode>** StaticGet_CachedSerializer584()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::AvatarShaderBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35670);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*>** StaticGet_CachedSerializer375()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35678);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LightbarPresetEntry>*>** StaticGet_CachedSerializer413()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LightbarPresetEntry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35680);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAttackPatternType>** StaticGet_CachedSerializer181()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAttackPatternType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35688);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFrontVideoChessPiece*>** StaticGet_CachedSerializer243()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFrontVideoChessPiece*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35690);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::SceneMark::SceneMarkNode*>** StaticGet_CachedSerializer626()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::SceneMark::SceneMarkNode*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35698);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MainCityObjectState_ScriptConfig*>*>** StaticGet_CachedSerializer2()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MainCityObjectState_ScriptConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowPieceBlendMode>** StaticGet_CachedSerializer45()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowPieceBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>*>** StaticGet_CachedSerializer193()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAttackEffectItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigDataPlayStacking>** StaticGet_CachedSerializer161()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigDataPlayStacking>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ChatSetAvatarVisible>** StaticGet_CachedSerializer554()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ChatSetAvatarVisible>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::String*>*>** StaticGet_CachedSerializer486()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::ConfigGeneralIconBadgeColor*>*>** StaticGet_CachedSerializer467()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::ConfigGeneralIconBadgeColor*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Int32>** StaticGet_CachedSerializer12()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*>** StaticGet_CachedSerializer378()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::FootPrintConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatBranchItem*>** StaticGet_CachedSerializer534()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatBranchItem*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>*>** StaticGet_CachedSerializer125()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::NumberBlinkConfig*>** StaticGet_CachedSerializer658()
	{
		return (::Sirenix::Serialization::Serializer_1<::NumberBlinkConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x356F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraModuleAvatarDataConfigExt*>*>** StaticGet_CachedSerializer381()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraModuleAvatarDataConfigExt*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35700);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::OffsetGroup*>** StaticGet_CachedSerializer331()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::OffsetGroup*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35708);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackProperty*>** StaticGet_CachedSerializer185()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackProperty*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35710);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::UIVolumeOpenType_Select*>*>** StaticGet_CachedSerializer446()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::UIVolumeOpenType_Select*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35718);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::SummerPlayerWeaponInfo*>*>** StaticGet_CachedSerializer632()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::SummerPlayerWeaponInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35720);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DamageHitType>** StaticGet_CachedSerializer204()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DamageHitType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35728);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>*>*>** StaticGet_CachedSerializer129()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35730);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAutoMoveMode>** StaticGet_CachedSerializer285()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAutoMoveMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35738);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigGalgameShakeData*>*>** StaticGet_CachedSerializer412()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigGalgameShakeData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35740);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueLightSource>** StaticGet_CachedSerializer427()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueLightSource>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35748);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::BuddyOutlineConfig*>** StaticGet_CachedSerializer133()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::BuddyOutlineConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35750);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphSpawnGroupConfig*>*>** StaticGet_CachedSerializer673()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphSpawnGroupConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35758);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SurfGameItemDataEntry>*>** StaticGet_CachedSerializer351()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SurfGameItemDataEntry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35760);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AidAttackType>*>** StaticGet_CachedSerializer101()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AidAttackType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35768);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>*>** StaticGet_CachedSerializer172()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35770);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::ChessUIColor, ::MoleMole::Config::ScreenUIAtlasRectData*>*>** StaticGet_CachedSerializer283()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::ChessUIColor, ::MoleMole::Config::ScreenUIAtlasRectData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35778);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::MoleMole::Config::MatPropertySetting>*>** StaticGet_CachedSerializer315()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::MoleMole::Config::MatPropertySetting>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35780);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowCardCombineAnimationConfigs*>** StaticGet_CachedSerializer482()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowCardCombineAnimationConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35788);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowEffectConfig*>*>** StaticGet_CachedSerializer256()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowEffectConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35790);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*>** StaticGet_CachedSerializer362()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35798);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SpecialDamageTextType>** StaticGet_CachedSerializer203()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SpecialDamageTextType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::String*>*>** StaticGet_CachedSerializer329()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>** StaticGet_CachedSerializer303()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffVariantElementAttack*>*>** StaticGet_CachedSerializer213()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffVariantElementAttack*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::InputType>** StaticGet_CachedSerializer97()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::InputType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardCoinSoundConfig*>** StaticGet_CachedSerializer250()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardCoinSoundConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigStrikeBuff*>** StaticGet_CachedSerializer141()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigStrikeBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowCardCombineConfig*>** StaticGet_CachedSerializer481()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowCardCombineConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::UInt32>** StaticGet_CachedSerializer540()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::SceneMark::SceneMarkNode*>*>** StaticGet_CachedSerializer627()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::SceneMark::SceneMarkNode*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraMoveToCenter*>*>** StaticGet_CachedSerializer267()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraMoveToCenter*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigGachaPerformanceScreenEffect>*>** StaticGet_CachedSerializer225()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigGachaPerformanceScreenEffect>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x357F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector4>** StaticGet_CachedSerializer426()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35800);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorBlendGroup*>** StaticGet_CachedSerializer11()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorBlendGroup*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35808);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::EtherEyesHintInfoType, ::System::String*>*>** StaticGet_CachedSerializer216()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::EtherEyesHintInfoType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35810);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::DoubleScreenShiftState>** StaticGet_CachedSerializer494()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::DoubleScreenShiftState>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35818);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::SideScrollingScoreGetType, ::System::Single>*>** StaticGet_CachedSerializer339()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::SideScrollingScoreGetType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35820);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DamageElementType>** StaticGet_CachedSerializer96()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DamageElementType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35828);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStory*>*>** StaticGet_CachedSerializer164()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStory*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35830);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraShake*>** StaticGet_CachedSerializer489()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraShake*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35838);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigBurnBuff*>*>** StaticGet_CachedSerializer145()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigBurnBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35840);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigGroundPositionBlendModifier*>** StaticGet_CachedSerializer408()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigGroundPositionBlendModifier*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35848);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UICameraSettingData*>*>** StaticGet_CachedSerializer366()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UICameraSettingData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35850);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UI::FlowerShop::ESlotType, ::System::String*>*>** StaticGet_CachedSerializer222()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UI::FlowerShop::ESlotType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35858);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameSubFilterType>** StaticGet_CachedSerializer516()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameSubFilterType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35860);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Atkelem>** StaticGet_CachedSerializer196()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Atkelem>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35868);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::EAvatarLightChangeType>** StaticGet_CachedSerializer648()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::EAvatarLightChangeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35870);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::ICondition*>*>** StaticGet_CachedSerializer564()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::ICondition*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35878);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigTimeDrivenAttackCollider*>** StaticGet_CachedSerializer117()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigTimeDrivenAttackCollider*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35880);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorClusterConfig*>*>*>** StaticGet_CachedSerializer669()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorClusterConfig*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35888);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraTrackSetting*>** StaticGet_CachedSerializer47()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraTrackSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35890);
	}
	static ::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::ICPUAnimationLib*>** StaticGet_CachedSerializer678()
	{
		return (::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::ICPUAnimationLib*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35898);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayType, ::MoleMole::Level::BangbooPlayTypeConfig>*>** StaticGet_CachedSerializer578()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayType, ::MoleMole::Level::BangbooPlayTypeConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatNPCLocation>** StaticGet_CachedSerializer543()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatNPCLocation>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigTriDiceAnimationCurveGroup*>*>** StaticGet_CachedSerializer369()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigTriDiceAnimationCurveGroup*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueScreenShiftMode>** StaticGet_CachedSerializer495()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueScreenShiftMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CutSceneEndMode>** StaticGet_CachedSerializer389()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CutSceneEndMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::GraphicSettingProfileType, ::System::Single>*>** StaticGet_CachedSerializer233()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::GraphicSettingProfileType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraDrag*>** StaticGet_CachedSerializer260()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraDrag*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigUIMainPageShowSetting*>** StaticGet_CachedSerializer401()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigUIMainPageShowSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::HitRotationOverrideMapItem*>*>** StaticGet_CachedSerializer69()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::HitRotationOverrideMapItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>** StaticGet_CachedSerializer7()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::AvatarUIElementColor*>*>*>** StaticGet_CachedSerializer27()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::AvatarUIElementColor*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundAction_SwitchAction*>** StaticGet_CachedSerializer683()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundAction_SwitchAction*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x358F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicInt*>** StaticGet_CachedSerializer202()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicInt*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35900);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::String*>*>** StaticGet_CachedSerializer353()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35908);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::CollisionDetect*>*>** StaticGet_CachedSerializer183()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::CollisionDetect*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35910);
	}
	static ::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::StateMachineTransitionConfig>** StaticGet_CachedSerializer681()
	{
		return (::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::StateMachineTransitionConfig>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35918);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraShake*>*>** StaticGet_CachedSerializer163()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraShake*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35920);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TransitionDisplayItem*>*>** StaticGet_CachedSerializer531()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TransitionDisplayItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35928);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAttachmentItem*>*>** StaticGet_CachedSerializer76()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAttachmentItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35930);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicFloat*>** StaticGet_CachedSerializer201()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicFloat*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35938);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowChessboardUvAnimConfig*>*>** StaticGet_CachedSerializer281()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowChessboardUvAnimConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35940);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::String*>*>*>** StaticGet_CachedSerializer252()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35948);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ShaderCustomType>** StaticGet_CachedSerializer538()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ShaderCustomType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35950);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::UnityEngine::Color>*>** StaticGet_CachedSerializer613()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35958);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ETrainingRoomItemType, ::System::String*>*>** StaticGet_CachedSerializer361()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::ETrainingRoomItemType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35960);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::IScreenLayout*>*>** StaticGet_CachedSerializer652()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::IScreenLayout*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35968);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimDamperParam>** StaticGet_CachedSerializer109()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimDamperParam>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35970);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TextureSheetType, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::VideoFrameColor*>*>*>** StaticGet_CachedSerializer5()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TextureSheetType, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::VideoFrameColor*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35978);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::MoleMole::ConfigSpecialDamageText>*>** StaticGet_CachedSerializer472()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::MoleMole::ConfigSpecialDamageText>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35980);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatIKType>** StaticGet_CachedSerializer532()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatIKType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35988);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector3>** StaticGet_CachedSerializer38()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35990);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationControllerTemplateConfig*, ::System::Collections::Generic::List_1<::NPCCrowd::Animation::AnimationControllerInstanceConfig*>*>*>** StaticGet_CachedSerializer676()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationControllerTemplateConfig*, ::System::Collections::Generic::List_1<::NPCCrowd::Animation::AnimationControllerInstanceConfig*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35998);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigCommonBuff*>** StaticGet_CachedSerializer142()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigCommonBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::Share::EPerformInterruptType>** StaticGet_CachedSerializer511()
	{
		return (::Sirenix::Serialization::Serializer_1<::Share::EPerformInterruptType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraLight*>** StaticGet_CachedSerializer265()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraLight*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigOverloadBuff*>*>** StaticGet_CachedSerializer149()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigOverloadBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::LightRenderConfig*>** StaticGet_CachedSerializer273()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::LightRenderConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueAvatarShaderBlendMode>** StaticGet_CachedSerializer429()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueAvatarShaderBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::ProtoScript::TimePeriodType>** StaticGet_CachedSerializer506()
	{
		return (::Sirenix::Serialization::Serializer_1<::ProtoScript::TimePeriodType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Code::Logic::Data::ScriptObject::Level::BeatMap*>*>** StaticGet_CachedSerializer1()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Code::Logic::Data::ScriptObject::Level::BeatMap*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*>** StaticGet_CachedSerializer347()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::BuffGroupName>*>*>** StaticGet_CachedSerializer157()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::BuffGroupName>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueScreenMaskUVType>** StaticGet_CachedSerializer431()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueScreenMaskUVType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::MoleMole::MusicGame::ELiveHouseTrackHeadEmojiType, ::System::Collections::Generic::List_1<::MoleMole::MusicGame::FLiveHouseTrackHeadEmojiData>*>*>*>** StaticGet_CachedSerializer119()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::MoleMole::MusicGame::ELiveHouseTrackHeadEmojiType, ::System::Collections::Generic::List_1<::MoleMole::MusicGame::FLiveHouseTrackHeadEmojiData>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x359F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatCameraPassThroughTarget>** StaticGet_CachedSerializer539()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatCameraPassThroughTarget>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A00);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::HollowChessboard::ColorModifyBlendData>>** StaticGet_CachedSerializer288()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::HollowChessboard::ColorModifyBlendData>>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus, ::MoleMole::MiniGame::TartarusHounds::View::PlayerExtraSheetConfigData*>*>** StaticGet_CachedSerializer599()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MiniGame::TartarusHounds::HoundPlayerAddedTextureStatus, ::MoleMole::MiniGame::TartarusHounds::View::PlayerExtraSheetConfigData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A10);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUICameraStretch*>*>** StaticGet_CachedSerializer365()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUICameraStretch*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A18);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::NapStreaming::SceneDensityInfo>*>** StaticGet_CachedSerializer662()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::NapStreaming::SceneDensityInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A20);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackPattern*>** StaticGet_CachedSerializer182()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackPattern*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A28);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>*>*>** StaticGet_CachedSerializer491()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A30);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigStrikeBuff*>*>** StaticGet_CachedSerializer150()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigStrikeBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A38);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Code::Logic::Data::ScriptObject::Level::Pattern*>*>** StaticGet_CachedSerializer0()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Code::Logic::Data::ScriptObject::Level::Pattern*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A40);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ItemIconTweenConfig*>** StaticGet_CachedSerializer458()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ItemIconTweenConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A48);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*>** StaticGet_CachedSerializer490()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A50);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRunState*>*>** StaticGet_CachedSerializer209()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRunState*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A58);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayBoundsCfgData>*>** StaticGet_CachedSerializer178()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayBoundsCfgData>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A60);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>*>** StaticGet_CachedSerializer31()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A68);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardScreenEffectConfigV2*>** StaticGet_CachedSerializer251()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardScreenEffectConfigV2*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A70);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Object*>*>*>** StaticGet_CachedSerializer308()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A78);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Int32>*>** StaticGet_CachedSerializer573()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A80);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ISoundActionTriggerCondition*>** StaticGet_CachedSerializer344()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ISoundActionTriggerCondition*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A88);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*>*>** StaticGet_CachedSerializer663()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A90);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagBoolPair*>*>** StaticGet_CachedSerializer498()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagBoolPair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35A98);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCommonLightSetting*>** StaticGet_CachedSerializer409()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCommonLightSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayCaseCfgData>*>** StaticGet_CachedSerializer176()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayCaseCfgData>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::NapStreaming::SceneAssetDensityCell*>** StaticGet_CachedSerializer661()
	{
		return (::Sirenix::Serialization::Serializer_1<::NapStreaming::SceneAssetDensityCell*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::DefaultFrameTwoShapeConfig*>*>** StaticGet_CachedSerializer167()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::DefaultFrameTwoShapeConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneEntityCutSceneConfig*>** StaticGet_CachedSerializer386()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneEntityCutSceneConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CharacterAnimatorStateType>** StaticGet_CachedSerializer88()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CharacterAnimatorStateType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::LinkZoneTeamExQTEAvatarUIShowInfo*>*>** StaticGet_CachedSerializer313()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::LinkZoneTeamExQTEAvatarUIShowInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AD0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::ReactionConfig>*>** StaticGet_CachedSerializer674()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::ReactionConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AD8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::BranchItem*>*>** StaticGet_CachedSerializer512()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::BranchItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::PosRotTargetOption*>** StaticGet_CachedSerializer330()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::PosRotTargetOption*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>*>** StaticGet_CachedSerializer304()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigStairVelocityModifier*>** StaticGet_CachedSerializer407()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigStairVelocityModifier*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35AF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigTempleLevelUpSetting*>*>** StaticGet_CachedSerializer437()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigTempleLevelUpSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B00);
	}
	static ::Sirenix::Serialization::Serializer_1<::AkCurveInterpolation>** StaticGet_CachedSerializer343()
	{
		return (::Sirenix::Serialization::Serializer_1<::AkCurveInterpolation>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SyncReferenceInfo*>*>*>** StaticGet_CachedSerializer637()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SyncReferenceInfo*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B10);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>*>** StaticGet_CachedSerializer633()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TextureSheetLoopFrame*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B18);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::InLevelMultiChatConfig>*>** StaticGet_CachedSerializer575()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::InLevelMultiChatConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B20);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeamProperty, ::System::Single>*>** StaticGet_CachedSerializer188()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeamProperty, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B28);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>*>** StaticGet_CachedSerializer74()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LevelPerform::DirectKillShakeSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B30);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigGhostEffect*>*>** StaticGet_CachedSerializer229()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigGhostEffect*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B38);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayType, ::Foundation::AssetPath>*>** StaticGet_CachedSerializer579()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayType, ::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B40);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::BuddyMoveStatus>** StaticGet_CachedSerializer90()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::BuddyMoveStatus>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B48);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundActionIntending*>** StaticGet_CachedSerializer651()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundActionIntending*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B50);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESettingPlatform, ::MoleMole::Config::DevicePerformanceConfig*>*>** StaticGet_CachedSerializer232()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESettingPlatform, ::MoleMole::Config::DevicePerformanceConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B58);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigInteractionFanCylinder>** StaticGet_CachedSerializer569()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigInteractionFanCylinder>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B60);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AttackTimeSlowConfig*>*>** StaticGet_CachedSerializer205()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::AttackTimeSlowConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B68);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigFrozenBuff*>*>** StaticGet_CachedSerializer143()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigFrozenBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B70);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Byte>*>** StaticGet_CachedSerializer396()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B78);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::InputGroup, ::System::Collections::Generic::List_1<::System::String*>*>*>** StaticGet_CachedSerializer324()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::InputGroup, ::System::Collections::Generic::List_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B80);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ELocalPlayType, ::MoleMole::Config::ConfigLevelResultPerform*>*>** StaticGet_CachedSerializer300()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ELocalPlayType, ::MoleMole::Config::ConfigLevelResultPerform*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B88);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LevelGlobalAIModule*>*>** StaticGet_CachedSerializer380()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LevelGlobalAIModule*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B90);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::GalSplitScreenParam>** StaticGet_CachedSerializer397()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::GalSplitScreenParam>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35B98);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFrozenBuff*>** StaticGet_CachedSerializer134()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFrozenBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigOverloadBuff*>** StaticGet_CachedSerializer140()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigOverloadBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>*>*>** StaticGet_CachedSerializer130()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::InLevelChatConfig>*>** StaticGet_CachedSerializer574()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::InLevelChatConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Collections::Generic::List_1<::System::Single>*>*>** StaticGet_CachedSerializer657()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Collections::Generic::List_1<::System::Single>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Quaternion>*>** StaticGet_CachedSerializer371()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Quaternion>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Boolean>** StaticGet_CachedSerializer99()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BD0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHsrTacticsClapperboardStyle*>*>** StaticGet_CachedSerializer289()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHsrTacticsClapperboardStyle*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BD8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Int32>*>** StaticGet_CachedSerializer610()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::FuncSwitchType, ::System::Boolean>*>** StaticGet_CachedSerializer325()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::FuncSwitchType, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TextureSheetType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TextureSheetData*>*>*>** StaticGet_CachedSerializer439()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::TextureSheetType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TextureSheetData*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::SecondaryEmissionBlendMode>** StaticGet_CachedSerializer594()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::SecondaryEmissionBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35BF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaProjectorStruct>*>** StaticGet_CachedSerializer447()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaProjectorStruct>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C00);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::SecondaryCharacterShowSetting*>** StaticGet_CachedSerializer24()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::SecondaryCharacterShowSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Vector2>*>** StaticGet_CachedSerializer463()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Vector2>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C10);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIPortraitItem*>*>** StaticGet_CachedSerializer368()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIPortraitItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C18);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Timeline::CallCameraEffectActionType>** StaticGet_CachedSerializer536()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Timeline::CallCameraEffectActionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C20);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ColliderLayerType>** StaticGet_CachedSerializer98()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ColliderLayerType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C28);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::MouseButton, ::System::String*>*>** StaticGet_CachedSerializer295()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::MouseButton, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C30);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitDirectionType>** StaticGet_CachedSerializer198()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitDirectionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C38);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Level::LevelZeroMonsterWaveLimit>** StaticGet_CachedSerializer572()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Level::LevelZeroMonsterWaveLimit>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C40);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameRainMode>** StaticGet_CachedSerializer517()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameRainMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C48);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>** StaticGet_CachedSerializer400()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::AnimationCurve*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C50);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupBoolPair*>*>** StaticGet_CachedSerializer501()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupBoolPair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C58);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneChessboardCutSceneConfig*>** StaticGet_CachedSerializer387()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneChessboardCutSceneConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C60);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueGeneralUIState>** StaticGet_CachedSerializer493()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueGeneralUIState>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C68);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UI::Extension::UITabButton*>*>** StaticGet_CachedSerializer684()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UI::Extension::UITabButton*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C70);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>*>** StaticGet_CachedSerializer616()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Battle::ScratchConfigObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C78);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardTimeLineConfig>*>** StaticGet_CachedSerializer240()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardTimeLineConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C80);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Object*>*>** StaticGet_CachedSerializer310()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C88);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::System::Int32>*>*>** StaticGet_CachedSerializer625()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C90);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatShowUIConfig*>** StaticGet_CachedSerializer550()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatShowUIConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35C98);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowChessboardParticleConfig*>*>** StaticGet_CachedSerializer277()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowChessboardParticleConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::SwitchSceneConfig*>*>** StaticGet_CachedSerializer530()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::SwitchSceneConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::LightBreathData*>*>** StaticGet_CachedSerializer272()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::LightBreathData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackEffect*>** StaticGet_CachedSerializer186()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackEffect*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::CardOptionConfigs*>** StaticGet_CachedSerializer460()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::CardOptionConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::Config::HitStrengthType>>** StaticGet_CachedSerializer106()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::Config::HitStrengthType>>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::LightSource>** StaticGet_CachedSerializer587()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::LightSource>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CD0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AttackPropWrap*>*>** StaticGet_CachedSerializer112()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AttackPropWrap*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CD8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigLinearSlopeDamper*>** StaticGet_CachedSerializer405()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigLinearSlopeDamper*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueDistortionChannelType>** StaticGet_CachedSerializer433()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueDistortionChannelType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigVariantElementOverrideBuff*>*>*>** StaticGet_CachedSerializer154()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigVariantElementOverrideBuff*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitEffectMapItem*>** StaticGet_CachedSerializer379()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitEffectMapItem*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35CF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::CameraOrbit>** StaticGet_CachedSerializer51()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::CameraOrbit>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D00);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuddyBehaviourType, ::MoleMole::Config::ConfigBuddyBehaviour>*>** StaticGet_CachedSerializer131()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuddyBehaviourType, ::MoleMole::Config::ConfigBuddyBehaviour>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SeamlessTrackBindInfo*>*>*>** StaticGet_CachedSerializer636()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SeamlessTrackBindInfo*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D10);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*>** StaticGet_CachedSerializer682()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D18);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSpecialTraining*>*>** StaticGet_CachedSerializer363()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSpecialTraining*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D20);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardJoystickConfig*>** StaticGet_CachedSerializer257()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardJoystickConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D28);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::ArgueGeneralUIStateConfig*>*>** StaticGet_CachedSerializer497()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::ArgueGeneralUIStateConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D30);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Level::OverrideScenePerformDelayConfig>*>** StaticGet_CachedSerializer577()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Level::OverrideScenePerformDelayConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D38);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatNarratorType>** StaticGet_CachedSerializer557()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatNarratorType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D40);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicAttachmentAnimSync>*>** StaticGet_CachedSerializer95()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicAttachmentAnimSync>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D48);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalPlayableSegment*>*>*>** StaticGet_CachedSerializer526()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalPlayableSegment*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D50);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Single>** StaticGet_CachedSerializer16()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D58);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::InspireZoneOperationType, ::MoleMole::Config::ConfigInspireZoneOperation*>*>** StaticGet_CachedSerializer492()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::InspireZoneOperationType, ::MoleMole::Config::ConfigInspireZoneOperation*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D60);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>*>** StaticGet_CachedSerializer377()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D68);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalSingleSpeakerData*>*>** StaticGet_CachedSerializer523()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalSingleSpeakerData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D70);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>** StaticGet_CachedSerializer305()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D78);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*>*>** StaticGet_CachedSerializer174()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D80);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraSafeZone>*>** StaticGet_CachedSerializer268()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraSafeZone>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D88);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector2>** StaticGet_CachedSerializer92()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D90);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*>** StaticGet_CachedSerializer189()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAttackActiveFrameDynamicProp*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35D98);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>*>** StaticGet_CachedSerializer28()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::LightRenderConfig*>*>** StaticGet_CachedSerializer274()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::HollowChessboard::LightRenderConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Byte>** StaticGet_CachedSerializer596()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraTranslation*>** StaticGet_CachedSerializer264()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraTranslation*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::SpecialKeyValue*>*>** StaticGet_CachedSerializer527()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::SpecialKeyValue*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SurfGameTriggerDataEntry>*>** StaticGet_CachedSerializer352()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SurfGameTriggerDataEntry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>*>** StaticGet_CachedSerializer376()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DD0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::ParticleSystem*, ::MoleMole::Config::EffectLODType>*>** StaticGet_CachedSerializer635()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::ParticleSystem*, ::MoleMole::Config::EffectLODType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DD8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EffectAutoDynamicValue*>** StaticGet_CachedSerializer399()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EffectAutoDynamicValue*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverSoundType, ::System::Int32>*>** StaticGet_CachedSerializer355()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverSoundType, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventProtection>*>** StaticGet_CachedSerializer68()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityAnimEventProtection>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphFeaturePointV2Config*>*>** StaticGet_CachedSerializer672()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphFeaturePointV2Config*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35DF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Single>*>** StaticGet_CachedSerializer53()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E00);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*>** StaticGet_CachedSerializer618()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Transform*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::MoleMole::Config::CauseDisorderConfig>*>** StaticGet_CachedSerializer155()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuffGroupName, ::MoleMole::Config::CauseDisorderConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E10);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueChannelEnumType>** StaticGet_CachedSerializer432()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueChannelEnumType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E18);
	}
	static ::Sirenix::Serialization::Serializer** StaticGet_CachedSerializer275()
	{
		return (::Sirenix::Serialization::Serializer**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E20);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::QTECameraInfo*>*>*>** StaticGet_CachedSerializer57()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::QTECameraInfo*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E28);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarSetting*>** StaticGet_CachedSerializer18()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E30);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::ChannelEnumType>** StaticGet_CachedSerializer585()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::ChannelEnumType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E38);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::UnityEngine::Color>*>** StaticGet_CachedSerializer602()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E40);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorInstance*>*>** StaticGet_CachedSerializer667()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorInstance*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E48);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::Config::ScenePeformAnimatorParam*>*>** StaticGet_CachedSerializer388()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::Config::ScenePeformAnimatorParam*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E50);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimType>** StaticGet_CachedSerializer107()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E58);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>*>** StaticGet_CachedSerializer3()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E60);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*>** StaticGet_CachedSerializer8()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E68);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*>** StaticGet_CachedSerializer436()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E70);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>** StaticGet_CachedSerializer29()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E78);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::RoleRarityIconConfigs*>** StaticGet_CachedSerializer454()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::RoleRarityIconConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E80);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ValueVariationType>** StaticGet_CachedSerializer168()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ValueVariationType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E88);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityGaussianBlurEffect*>** StaticGet_CachedSerializer226()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityGaussianBlurEffect*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E90);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraMiscSetting*>** StaticGet_CachedSerializer48()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Cameras::CameraMiscSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35E98);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::SceneMark::SceneMarkNode*>*>*>** StaticGet_CachedSerializer628()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::SceneMark::SceneMarkNode*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigTeamComboSetting*>*>** StaticGet_CachedSerializer356()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigTeamComboSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ScreenDynamicBuildSectionHelperType>** StaticGet_CachedSerializer568()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ScreenDynamicBuildSectionHelperType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::HollowEntityRenderTrack*>** StaticGet_CachedSerializer559()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::HollowEntityRenderTrack*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::VertexStretchDirectionType>** StaticGet_CachedSerializer595()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::VertexStretchDirectionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarAnimatorParamsSetting*>** StaticGet_CachedSerializer17()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarAnimatorParamsSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::System::Collections::Generic::List_1<::System::Int32>*>*>** StaticGet_CachedSerializer453()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::System::Collections::Generic::List_1<::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35ED0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::IHollowEntitySection*>*>** StaticGet_CachedSerializer562()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::IHollowEntitySection*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35ED8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueOverrideRimGlowFresnelBlendMode>** StaticGet_CachedSerializer430()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueOverrideRimGlowFresnelBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::ProtoScript::ModTimeType>** StaticGet_CachedSerializer505()
	{
		return (::Sirenix::Serialization::Serializer_1<::ProtoScript::ModTimeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RandomTextureSheetData*>*>** StaticGet_CachedSerializer441()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RandomTextureSheetData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigVirtualJoystickParam*>** StaticGet_CachedSerializer372()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigVirtualJoystickParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35EF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CharacterSize, ::MoleMole::Config::ConfigGhostMove*>*>** StaticGet_CachedSerializer230()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::CharacterSize, ::MoleMole::Config::ConfigGhostMove*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F00);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaDepthOfFieldParam>*>** StaticGet_CachedSerializer452()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaDepthOfFieldParam>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F08);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Color>*>** StaticGet_CachedSerializer462()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F10);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHollowCameraPieceAudioVolumeRank>*>** StaticGet_CachedSerializer270()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHollowCameraPieceAudioVolumeRank>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F18);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ELocalPlayType, ::MoleMole::ELocalPlayType>*>** StaticGet_CachedSerializer299()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ELocalPlayType, ::MoleMole::ELocalPlayType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F20);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimFixedParam>** StaticGet_CachedSerializer108()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::ProceduralAnimFixedParam>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F28);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatTransitionDisplayItem*>*>** StaticGet_CachedSerializer556()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatTransitionDisplayItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F30);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigCatalysisBuff*>*>** StaticGet_CachedSerializer153()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigCatalysisBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F38);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallSwitchChecker*>** StaticGet_CachedSerializer624()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallSwitchChecker*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F40);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigElectricBuff*>*>** StaticGet_CachedSerializer144()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigElectricBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F48);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LightbarCurveEntry>*>** StaticGet_CachedSerializer414()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::LightbarCurveEntry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F50);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::VirtualSpaceLineEffectConfig*>** StaticGet_CachedSerializer280()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::VirtualSpaceLineEffectConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F58);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>*>** StaticGet_CachedSerializer306()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::Il2CppArray<::System::Object*>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F60);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::HollowShopCurrencyType, ::UnityEngine::Color>*>** StaticGet_CachedSerializer479()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::HollowShopCurrencyType, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F68);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::String*>*>** StaticGet_CachedSerializer297()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F70);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooAbilityType, ::MoleMole::Level::BangbooAbilityConfig>*>** StaticGet_CachedSerializer580()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooAbilityType, ::MoleMole::Level::BangbooAbilityConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F78);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallConfig*>** StaticGet_CachedSerializer622()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F80);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigMedalGuide>** StaticGet_CachedSerializer286()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigMedalGuide>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F88);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ShakeType>** StaticGet_CachedSerializer158()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ShakeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F90);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::VideoFrameColor*>*>** StaticGet_CachedSerializer4()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::VideoFrameColor*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35F98);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>*>** StaticGet_CachedSerializer620()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FA0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessBoardCutSceneKeyConfig*>** StaticGet_CachedSerializer391()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessBoardCutSceneKeyConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FA8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitWallEffectNormalEnum>** StaticGet_CachedSerializer385()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitWallEffectNormalEnum>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FB0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Int32>*>** StaticGet_CachedSerializer665()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FB8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Object*>*>*>** StaticGet_CachedSerializer307()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FC0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Vector3Range>** StaticGet_CachedSerializer41()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Vector3Range>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FC8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AniamtorParamsSetting*>** StaticGet_CachedSerializer175()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AniamtorParamsSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FD0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::BaseConfigAnimatorBeHitPriority*>*>** StaticGet_CachedSerializer121()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::BaseConfigAnimatorBeHitPriority*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FD8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorBlendData*>** StaticGet_CachedSerializer60()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorBlendData*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FE0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>*>** StaticGet_CachedSerializer350()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FE8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RunStateType>** StaticGet_CachedSerializer104()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RunStateType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FF0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::AreaPositionConfig*>*>** StaticGet_CachedSerializer487()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::AreaPositionConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x35FF8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardEffectConfig*>*>** StaticGet_CachedSerializer249()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardEffectConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36000);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigMaterialPropertyModifier*>*>** StaticGet_CachedSerializer314()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigMaterialPropertyModifier*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36008);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTETaskEntryBase*>*>** StaticGet_CachedSerializer335()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTETaskEntryBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36010);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Utils::CameraSequence::CameraSequence_VideoItem_ComposeObject*>*>** StaticGet_CachedSerializer309()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Utils::CameraSequence::CameraSequence_VideoItem_ComposeObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36018);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::EUILayoutPlatform, ::MoleMole::Config::ConfigHollowCameraStretchV2*>*>*>** StaticGet_CachedSerializer259()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::EUILayoutPlatform, ::MoleMole::Config::ConfigHollowCameraStretchV2*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36020);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Color>** StaticGet_CachedSerializer26()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36028);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::LevelPointType>** StaticGet_CachedSerializer334()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::LevelPointType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36030);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::UnityEngine::Camera*>*>** StaticGet_CachedSerializer605()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::UnityEngine::Camera*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36038);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigTurnback*>** StaticGet_CachedSerializer320()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigTurnback*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36040);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::InterknotPostHeightDic*>** StaticGet_CachedSerializer483()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::InterknotPostHeightDic*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36048);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode>** StaticGet_CachedSerializer646()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::NAPRenderPipeline0::AntialiasingMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36050);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>** StaticGet_CachedSerializer6()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36058);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatSyncServerDataConfig*>** StaticGet_CachedSerializer551()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatSyncServerDataConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36060);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MiniGame::TartarusHounds::HoundPlayerMainStatus, ::MoleMole::MiniGame::TartarusHounds::View::PlayerSheetConfigData*>*>** StaticGet_CachedSerializer598()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MiniGame::TartarusHounds::HoundPlayerMainStatus, ::MoleMole::MiniGame::TartarusHounds::View::PlayerSheetConfigData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36068);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::SocialPostSizeType, ::System::Single>*>** StaticGet_CachedSerializer488()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::SocialPostSizeType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36070);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueTexture>** StaticGet_CachedSerializer418()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueTexture>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36078);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigFlowCanvasData*>*>** StaticGet_CachedSerializer219()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigFlowCanvasData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36080);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAttackProperty*>*>** StaticGet_CachedSerializer211()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAttackProperty*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36088);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatPlayableNodeBase*>*>*>** StaticGet_CachedSerializer548()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatPlayableNodeBase*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36090);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarShowSettingDefault*>** StaticGet_CachedSerializer443()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarShowSettingDefault*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36098);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AbilityTargetting>** StaticGet_CachedSerializer115()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AbilityTargetting>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetAnimCurveParam*>** StaticGet_CachedSerializer44()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetAnimCurveParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::OverrideRimGlowFresnelBlendMode>** StaticGet_CachedSerializer591()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::OverrideRimGlowFresnelBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::UnityEngine::Material*>*>** StaticGet_CachedSerializer317()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::UnityEngine::Material*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::SetGroupMemberTransformCfg*>*>** StaticGet_CachedSerializer553()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::SetGroupMemberTransformCfg*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>*>** StaticGet_CachedSerializer124()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIGachaConfigContainer*>*>** StaticGet_CachedSerializer367()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigUIGachaConfigContainer*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFinishedChessPiece*>** StaticGet_CachedSerializer242()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFinishedChessPiece*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigWaveMorphParam*>** StaticGet_CachedSerializer398()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigWaveMorphParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::MoleMole::LanguageType>*>** StaticGet_CachedSerializer484()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::MoleMole::LanguageType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*>*>*>** StaticGet_CachedSerializer214()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::OverrideOverShoulderCameraConfig*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*>** StaticGet_CachedSerializer80()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x360F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityRenderTrack*>*>** StaticGet_CachedSerializer560()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntityRenderTrack*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36100);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*>** StaticGet_CachedSerializer187()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36108);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSoundActionGeneral*>*>** StaticGet_CachedSerializer342()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSoundActionGeneral*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36110);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::NAPRenderPipeline0::CameraOverrideOption>** StaticGet_CachedSerializer647()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::NAPRenderPipeline0::CameraOverrideOption>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36118);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCameraSetting*>** StaticGet_CachedSerializer19()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCameraSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36120);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoDiffValue_2<::MoleMole::Config::ConfigAudioFetchAnimatorParam*, ::MoleMole::Config::AudioRTPCConvert*>*>*>** StaticGet_CachedSerializer71()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoDiffValue_2<::MoleMole::Config::ConfigAudioFetchAnimatorParam*, ::MoleMole::Config::AudioRTPCConvert*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36128);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigPosRot*>*>** StaticGet_CachedSerializer58()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigPosRot*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36130);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Boolean>** StaticGet_CachedSerializer14()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36138);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::DynamicOverrideWeatherEntry>*>** StaticGet_CachedSerializer403()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::DynamicOverrideWeatherEntry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36140);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::SpeakerActionCfg*>** StaticGet_CachedSerializer544()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::SpeakerActionCfg*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36148);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>** StaticGet_CachedSerializer402()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36150);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Battle::BulletHoleConfigObject*>*>** StaticGet_CachedSerializer615()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Battle::BulletHoleConfigObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36158);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::System::String*>*>** StaticGet_CachedSerializer87()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36160);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStretch*>*>** StaticGet_CachedSerializer170()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStretch*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36168);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMaskChannelType>** StaticGet_CachedSerializer422()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMaskChannelType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36170);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>** StaticGet_CachedSerializer73()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36178);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigEnvironmentFeatureModifier*>** StaticGet_CachedSerializer79()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigEnvironmentFeatureModifier*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36180);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalPlayableNodeType>** StaticGet_CachedSerializer509()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalPlayableNodeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36188);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::SkinOverrideShowSettingConfigs*>** StaticGet_CachedSerializer25()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::SkinOverrideShowSettingConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36190);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SceneEntityCutSceneConfig*>*>** StaticGet_CachedSerializer392()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SceneEntityCutSceneConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36198);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::String*>** StaticGet_CachedSerializer13()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicAttachItem*>*>** StaticGet_CachedSerializer77()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicAttachItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::DepositoryPageTabConfigs*>** StaticGet_CachedSerializer456()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::DepositoryPageTabConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::ScreenMaskUVType>** StaticGet_CachedSerializer593()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::ScreenMaskUVType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ZoneEffectConfig*>*>** StaticGet_CachedSerializer89()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ZoneEffectConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigErosionBuff*>** StaticGet_CachedSerializer137()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigErosionBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::TransitionConfig*>*>** StaticGet_CachedSerializer84()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::TransitionConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*>** StaticGet_CachedSerializer518()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::BlendTextureSheetData*>*>** StaticGet_CachedSerializer440()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::BlendTextureSheetData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::EntityType>*>*>** StaticGet_CachedSerializer123()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::MoleMole::Config::EntityType>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::IRenderEvent*>*>** StaticGet_CachedSerializer563()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::IRenderEvent*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueColor>** StaticGet_CachedSerializer419()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueColor>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x361F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*>** StaticGet_CachedSerializer535()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36200);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigVirtualJoystickParam*>*>** StaticGet_CachedSerializer373()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigVirtualJoystickParam*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36208);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HitGroundWrap*>*>** StaticGet_CachedSerializer113()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HitGroundWrap*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36210);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalSwitchPoseData*>** StaticGet_CachedSerializer529()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalSwitchPoseData*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36218);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalArgueStageLocation>** StaticGet_CachedSerializer520()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalArgueStageLocation>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36220);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CinemaSingleClickCurveParamsStruct>*>** StaticGet_CachedSerializer450()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CinemaSingleClickCurveParamsStruct>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36228);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InputActionEventType, ::MoleMole::BaseInputActionEventConfig*>*>** StaticGet_CachedSerializer298()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InputActionEventType, ::MoleMole::BaseInputActionEventConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36230);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCameraAnimationSetting*>** StaticGet_CachedSerializer22()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarCameraAnimationSetting*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36238);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*>** StaticGet_CachedSerializer318()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36240);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFlowCanvasLevelData*>*>** StaticGet_CachedSerializer220()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFlowCanvasLevelData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36248);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*>** StaticGet_CachedSerializer116()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36250);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::EventStimulusConfig>*>** StaticGet_CachedSerializer675()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::EventStimulusConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36258);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueVector>** StaticGet_CachedSerializer421()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueVector>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36260);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AnimatorStateTimeSegment*>*>*>** StaticGet_CachedSerializer617()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::AnimatorStateTimeSegment*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36268);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundActionGeneral*>** StaticGet_CachedSerializer9()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigSoundActionGeneral*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36270);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySkill*>*>** StaticGet_CachedSerializer63()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySkill*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36278);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::NoSeamlessBaseReferenceCompInfo*>*>** StaticGet_CachedSerializer638()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::NoSeamlessBaseReferenceCompInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36280);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>*>** StaticGet_CachedSerializer445()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36288);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Animator*>*>** StaticGet_CachedSerializer619()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Animator*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36290);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarUIElementColorConfigs*>** StaticGet_CachedSerializer72()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarUIElementColorConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36298);
	}
	static ::Sirenix::Serialization::Serializer** StaticGet_CachedSerializer655()
	{
		return (::Sirenix::Serialization::Serializer**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EtherEyesObjectType, ::MoleMole::Config::EtherEyesObjectTypeDefaultConfig*>*>** StaticGet_CachedSerializer215()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EtherEyesObjectType, ::MoleMole::Config::EtherEyesObjectTypeDefaultConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityCameraZoom*>** StaticGet_CachedSerializer191()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityCameraZoom*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::WallColliderLayerType>** StaticGet_CachedSerializer111()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::WallColliderLayerType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHitEffect*>** StaticGet_CachedSerializer206()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHitEffect*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalPlayableNodeBase*>*>*>** StaticGet_CachedSerializer525()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalPlayableNodeBase*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::HollowChessboard::RenderDataAliveType>>** StaticGet_CachedSerializer567()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::HollowChessboard::RenderDataAliveType>>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::DirectType, ::System::String*>*>** StaticGet_CachedSerializer239()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::DirectType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::RenderSequenceSectionType>** StaticGet_CachedSerializer561()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::RenderSequenceSectionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigIgniteBuff*>*>** StaticGet_CachedSerializer148()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigIgniteBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTEStyleEntryBase*>*>** StaticGet_CachedSerializer336()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::RealtimeQTEStyleEntryBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DamageDecalData>*>** StaticGet_CachedSerializer349()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DamageDecalData>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x362F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::System::String*>*>** StaticGet_CachedSerializer316()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MaterialPropertyType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36300);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFocusCameraEntry*>*>** StaticGet_CachedSerializer223()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigFocusCameraEntry*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36308);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackCameraShake*>** StaticGet_CachedSerializer190()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityAttackCameraShake*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36310);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::PipelineCamera::CameraSequence::CameraSequenceCollectionPath, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath>*>** StaticGet_CachedSerializer654()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::PipelineCamera::CameraSequence::CameraSequenceCollectionPath, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36318);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::HackObjectTrait*>*>** StaticGet_CachedSerializer234()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::HackObjectTrait*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36320);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MonoEffectContrllerModule::SetupModule>** StaticGet_CachedSerializer608()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MonoEffectContrllerModule::SetupModule>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36328);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>*>** StaticGet_CachedSerializer126()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36330);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneAvatarCutSceneConfig*>** StaticGet_CachedSerializer75()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::SceneAvatarCutSceneConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36338);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TimelinePair*>*>** StaticGet_CachedSerializer504()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TimelinePair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36340);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>*>** StaticGet_CachedSerializer102()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36348);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::BlackMaskFadeConfig*>** StaticGet_CachedSerializer394()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::BlackMaskFadeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36350);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetSkipFrameParamXY*>** StaticGet_CachedSerializer634()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::TextureSheetSkipFrameParamXY*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36358);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::VoidFrontSubGameType, ::System::String*>*>** StaticGet_CachedSerializer576()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::VoidFrontSubGameType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36360);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*>** StaticGet_CachedSerializer65()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36368);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalSwitchPoseRelatedParam*>** StaticGet_CachedSerializer514()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalSwitchPoseRelatedParam*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36370);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::LogicButtonInputType>*>*>** StaticGet_CachedSerializer292()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MoleMole::LogicButtonInputType>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36378);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueSplitScreenMoveConfig*>** StaticGet_CachedSerializer496()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueSplitScreenMoveConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36380);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigErosionBuff*>*>** StaticGet_CachedSerializer146()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigErosionBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36388);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraModelSphereData*>*>** StaticGet_CachedSerializer383()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraModelSphereData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36390);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ModelConfigTemplateType>** StaticGet_CachedSerializer528()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ModelConfigTemplateType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36398);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::DisplayCase::EDisplayItemSubType, ::MoleMole::Config::DisplayCase::DisplayManualCfg>*>** StaticGet_CachedSerializer179()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::DisplayCase::EDisplayItemSubType, ::MoleMole::Config::DisplayCase::DisplayManualCfg>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ItemRarityConfigs*>** StaticGet_CachedSerializer455()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ItemRarityConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverModifyType, ::System::Single>*>** StaticGet_CachedSerializer360()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FeverModifyType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::BuddyChangeDepthConfig*>** StaticGet_CachedSerializer475()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::BuddyChangeDepthConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorRandomIntConfig*>** StaticGet_CachedSerializer23()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AnimatorRandomIntConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::Single>*>** StaticGet_CachedSerializer471()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ScreenUIAtlasRectData*>** StaticGet_CachedSerializer282()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ScreenUIAtlasRectData*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorAirHitType>** StaticGet_CachedSerializer237()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorAirHitType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::CameraRotType>** StaticGet_CachedSerializer645()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::CameraRotType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AnimatorBlendData*>*>** StaticGet_CachedSerializer61()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AnimatorBlendData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameFilterType>** StaticGet_CachedSerializer515()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalgameFilterType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::HollowShopType, ::Foundation::AssetPath>*>** StaticGet_CachedSerializer478()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::ProtoScript::HollowShopType, ::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x363F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHitInhalationEffect*>** StaticGet_CachedSerializer238()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHitInhalationEffect*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36400);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigCommonBuff*>*>** StaticGet_CachedSerializer151()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigCommonBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36408);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::UnityEngine::GameObject*>*>** StaticGet_CachedSerializer607()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::UnityEngine::GameObject*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36410);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimatorBeHitTag, ::MoleMole::AniamtorParamsSetting*>*>** StaticGet_CachedSerializer122()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimatorBeHitTag, ::MoleMole::AniamtorParamsSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36418);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ChessboardPathLink, ::System::Int32>*>** StaticGet_CachedSerializer247()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ChessboardPathLink, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36420);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicString*>** StaticGet_CachedSerializer333()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DynamicString*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36428);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::System::String*>*>** StaticGet_CachedSerializer78()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimMoveState, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36430);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorGroundHitType>** StaticGet_CachedSerializer236()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorGroundHitType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36438);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFeverMode*>** StaticGet_CachedSerializer358()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigFeverMode*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36440);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SoundActionWithWeight*>*>** StaticGet_CachedSerializer341()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::SoundActionWithWeight*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36448);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigIgniteBuff*>** StaticGet_CachedSerializer139()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigIgniteBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36450);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapType>** StaticGet_CachedSerializer424()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36458);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::CutScenePerformConfig*>*>** StaticGet_CachedSerializer393()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::CutScenePerformConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36460);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Sprite*>*>** StaticGet_CachedSerializer653()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Sprite*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36468);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSideScrollingCamera*>*>** StaticGet_CachedSerializer337()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSideScrollingCamera*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36470);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::CameraChangeType*>** StaticGet_CachedSerializer644()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::CameraChangeType*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36478);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::SkinOverrideShowSetting*>*>** StaticGet_CachedSerializer631()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::SkinOverrideShowSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36480);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigAnimationCurveGroup*>*>** StaticGet_CachedSerializer253()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigAnimationCurveGroup*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36488);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigWindBuff*>*>** StaticGet_CachedSerializer152()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigWindBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36490);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatBranchItem*>*>** StaticGet_CachedSerializer547()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatBranchItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36498);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraShake*>*>** StaticGet_CachedSerializer263()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraShake*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraZoom*>*>** StaticGet_CachedSerializer171()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraZoom*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::CollisionDetectionMode>** StaticGet_CachedSerializer94()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::CollisionDetectionMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::BubbleProgressColorType, ::BubbleProgressColor*>*>** StaticGet_CachedSerializer473()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::BubbleProgressColorType, ::BubbleProgressColor*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowPlayerMove*>** StaticGet_CachedSerializer284()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowPlayerMove*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoDiffValue_2<::System::Int32, ::System::Double>*>*>** StaticGet_CachedSerializer290()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoDiffValue_2<::System::Int32, ::System::Double>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaFogParam>*>** StaticGet_CachedSerializer451()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::ConfigCinemaFogParam>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UI::FlowerShop::EFinishJudge, ::System::String*>*>** StaticGet_CachedSerializer221()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UI::FlowerShop::EFinishJudge, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaCameraFogEffectOffset>*>** StaticGet_CachedSerializer606()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaCameraFogEffectOffset>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::Foundation::AssetPath>*>** StaticGet_CachedSerializer465()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::Foundation::AssetPath>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::TransitionWithActionsCfg*>** StaticGet_CachedSerializer558()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::TransitionWithActionsCfg*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueVertexStretchDirectionType>** StaticGet_CachedSerializer435()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueVertexStretchDirectionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x364F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalGameImgExchangeType>** StaticGet_CachedSerializer519()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalGameImgExchangeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36500);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigChaosBuff*>*>** StaticGet_CachedSerializer147()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EVariantElement, ::MoleMole::Config::ConfigChaosBuff*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36508);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Object*>*>** StaticGet_CachedSerializer311()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36510);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAvatarGround*>** StaticGet_CachedSerializer132()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigAvatarGround*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36518);
	}
	static ::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::MontageTransitionConfig>** StaticGet_CachedSerializer680()
	{
		return (::Sirenix::Serialization::Serializer_1<::NPCCrowd::Animation::MontageTransitionConfig>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36520);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::AbnormalPropertyType>** StaticGet_CachedSerializer583()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::AbnormalPropertyType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36528);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::System::Collections::Generic::List_1<::MoleMole::ActivityColorImageSetting*>*>*>** StaticGet_CachedSerializer604()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::System::Collections::Generic::List_1<::MoleMole::ActivityColorImageSetting*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36530);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitAnimDirectionType>** StaticGet_CachedSerializer207()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitAnimDirectionType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36538);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::DistortionChannelType>** StaticGet_CachedSerializer586()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::DistortionChannelType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36540);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>*>** StaticGet_CachedSerializer546()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatRandomChoiceDisplayItem*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36548);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::String*>*>** StaticGet_CachedSerializer469()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::DamageElementType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36550);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::DynamicObjectModifyActiveCfg*>*>** StaticGet_CachedSerializer503()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::DynamicObjectModifyActiveCfg*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36558);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Action*>** StaticGet_CachedSerializer660()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36560);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ShakeWrap*>*>** StaticGet_CachedSerializer114()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ShakeWrap*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36568);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::InputActionTextIconConfig*>** StaticGet_CachedSerializer293()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::InputActionTextIconConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36570);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallPhysicsSwitch*>** StaticGet_CachedSerializer623()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::MorphBallPhysicsSwitch*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36578);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ShowEntryType>** StaticGet_CachedSerializer566()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ShowEntryType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36580);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ColorModifyInfo>** StaticGet_CachedSerializer287()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::HollowChessboard::ColorModifyInfo>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36588);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigGachaTvResultGroupEffects>*>** StaticGet_CachedSerializer227()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ConfigGachaTvResultGroupEffects>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36590);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::TeamGroupDataItem*>** StaticGet_CachedSerializer570()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::TeamGroupDataItem*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36598);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigTurnback*>*>** StaticGet_CachedSerializer321()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigTurnback*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESettingPlatform, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>*>** StaticGet_CachedSerializer231()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ESettingPlatform, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Cubemap*>** StaticGet_CachedSerializer650()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Cubemap*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::CardOptionRarityConfigs*>** StaticGet_CachedSerializer461()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::CardOptionRarityConfigs*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DissipationMode>** StaticGet_CachedSerializer160()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::DissipationMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorTemplate*>*>** StaticGet_CachedSerializer666()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorTemplate*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigBlockedChessPiece*>** StaticGet_CachedSerializer241()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigBlockedChessPiece*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::AnimatorParamControl*>** StaticGet_CachedSerializer30()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Battle::AnimatorParamControl*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AidAttackType, ::MoleMole::Config::ConfigPosRot*>*>** StaticGet_CachedSerializer103()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AidAttackType, ::MoleMole::Config::ConfigPosRot*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AvatarShowSetting*>*>** StaticGet_CachedSerializer411()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::AvatarShowSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::QTECameraBaseInfo*>** StaticGet_CachedSerializer56()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::QTECameraBaseInfo*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueAbnormalPropertyType>** StaticGet_CachedSerializer423()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueAbnormalPropertyType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x365F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EtherEyesObjectSize, ::MoleMole::Config::EtherEyesInteractableVariationConfig*>*>** StaticGet_CachedSerializer217()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EtherEyesObjectSize, ::MoleMole::Config::EtherEyesInteractableVariationConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36600);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::String*>*>** StaticGet_CachedSerializer50()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36608);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuddyTeamType, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*>*>** StaticGet_CachedSerializer319()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuddyTeamType, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigPosRot*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36610);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChessSkin*>*>** StaticGet_CachedSerializer244()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChessSkin*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36618);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::AnimatorButtonControl*>*>** StaticGet_CachedSerializer64()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::AnimatorButtonControl*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36620);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::SpaceEffectBaseConfig*>*>** StaticGet_CachedSerializer279()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::SpaceEffectBaseConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36628);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig*>*>** StaticGet_CachedSerializer597()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::MiniGame::TartarusHounds::View::ImageEffectConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36630);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraInit*>** StaticGet_CachedSerializer258()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraInit*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36638);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraBounce*>** StaticGet_CachedSerializer262()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraBounce*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36640);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardPathConfig*>*>** StaticGet_CachedSerializer248()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ChessboardPathConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36648);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CameraDelayMoveMode>** StaticGet_CachedSerializer91()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CameraDelayMoveMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36650);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatPlayableNodeType>** StaticGet_CachedSerializer507()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::MainCityChatPlayableNodeType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36658);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaDistanceRatioRotationStruct>*>** StaticGet_CachedSerializer449()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::CinemaCameraPosEnum, ::MoleMole::CinemaDistanceRatioRotationStruct>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36660);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::PlayerAccessoryCfg*>*>** StaticGet_CachedSerializer555()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::PlayerAccessoryCfg*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36668);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RaycastHitWallEffectConfig*>** StaticGet_CachedSerializer32()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RaycastHitWallEffectConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36670);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AimIKLockTargetType>** StaticGet_CachedSerializer110()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AimIKLockTargetType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36678);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_CachedSerializer340()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36680);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigPosRot*>** StaticGet_CachedSerializer55()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigPosRot*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36688);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowNapEffectConfig*>*>** StaticGet_CachedSerializer278()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::HollowNapEffectConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36690);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Imactlevel>** StaticGet_CachedSerializer194()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Imactlevel>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36698);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SeamlessBaseReferenceCompInfo*>*>*>** StaticGet_CachedSerializer639()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Timeline::TimelineComponent::SeamlessBaseReferenceCompInfo*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayTypeTemplate, ::MoleMole::Level::BangbooAbilityTemplateConfig>*>** StaticGet_CachedSerializer581()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::BangbooPlayTypeTemplate, ::MoleMole::Level::BangbooAbilityTemplateConfig>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigLinearStepStairDamper*>** StaticGet_CachedSerializer406()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::ConfigLinearStepStairDamper*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::InlevelCameraState, ::System::String*>*>** StaticGet_CachedSerializer382()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::InlevelCameraState, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::StateNodeConfig*>*>** StaticGet_CachedSerializer83()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ChessStateMachine::StateNodeConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UIAvatarCommonLigtOpenType*, ::MoleMole::UIAvatarCommonLightSetting*>*>** StaticGet_CachedSerializer444()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::UIAvatarCommonLigtOpenType*, ::MoleMole::UIAvatarCommonLightSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Traffic_Area*>*>** StaticGet_CachedSerializer328()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Traffic_Area*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*>*>** StaticGet_CachedSerializer10()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ActivityRhythmClickCurveParamsStruct>*>** StaticGet_CachedSerializer442()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ActivityRhythmClickCurveParamsStruct>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::FeverV3MaterialParam*>*>** StaticGet_CachedSerializer476()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::FeverV3MaterialParam*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ActivitBGSpineSequence*>*>** StaticGet_CachedSerializer600()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ActivitBGSpineSequence*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueStoryNodeConfig*>** StaticGet_CachedSerializer524()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ArgueStoryNodeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x366F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ScreenEffectType>** StaticGet_CachedSerializer537()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ScreenEffectType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36700);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Atkweapon>** StaticGet_CachedSerializer195()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::Wwise_SwitchGroup_Atkweapon>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36708);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::BladeIllusionNPCInfo>*>** StaticGet_CachedSerializer42()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::BladeIllusionNPCInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36710);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::AdaptorShowType, ::MoleMole::UIAdaptorParams*>*>** StaticGet_CachedSerializer621()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::AdaptorShowType, ::MoleMole::UIAdaptorParams*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36718);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::AnimatorStateInfo>** StaticGet_CachedSerializer37()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::AnimatorStateInfo>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36720);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::CharacterDamageDecalType>*>** StaticGet_CachedSerializer348()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::CharacterDamageDecalType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36728);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::MatPropertySetting>** StaticGet_CachedSerializer416()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::MatPropertySetting>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36730);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RelayAttackType>*>** StaticGet_CachedSerializer312()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RelayAttackType>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36738);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigUISettings*>** StaticGet_CachedSerializer323()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigUISettings*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36740);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::BulletDamageDecalType>** StaticGet_CachedSerializer34()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::BulletDamageDecalType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36748);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::UnityEngine::Material*>*>** StaticGet_CachedSerializer603()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::ActivityResSettingTag, ::UnityEngine::Material*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36750);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraEasing*>** StaticGet_CachedSerializer261()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowCameraEasing*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36758);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AttackPropConfigType>** StaticGet_CachedSerializer159()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AttackPropConfigType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36760);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityRunState*>** StaticGet_CachedSerializer395()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigEntityRunState*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36768);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CameraConfigDataStacking>** StaticGet_CachedSerializer169()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::CameraConfigDataStacking>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36770);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupAniPair*>*>** StaticGet_CachedSerializer502()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupAniPair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36778);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Shader*>*>** StaticGet_CachedSerializer327()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Shader*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36780);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::PhysicMaterialCombine>** StaticGet_CachedSerializer100()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::PhysicMaterialCombine>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36788);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::GalGameFacialSetting*>*>** StaticGet_CachedSerializer410()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::GalGameFacialSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36790);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Interaction::AxisSign>** StaticGet_CachedSerializer415()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Interaction::AxisSign>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36798);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarSteerType>** StaticGet_CachedSerializer93()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::AvatarSteerType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::NapStreaming::PVSUnloadData>*>*>** StaticGet_CachedSerializer664()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::NapStreaming::PVSUnloadData>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InputLogicEventType, ::System::Int32>*>** StaticGet_CachedSerializer468()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::InputLogicEventType, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigChaosBuff*>** StaticGet_CachedSerializer138()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigChaosBuff*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraFollow*>*>** StaticGet_CachedSerializer269()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHollowCameraFollow*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::Quaternion>** StaticGet_CachedSerializer641()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::Config::HitDataType>>** StaticGet_CachedSerializer105()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Nullable_1<::MoleMole::Config::HitDataType>>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalArgueGoalMode>** StaticGet_CachedSerializer522()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalArgueGoalMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::Config::AudioBasePath*>*>** StaticGet_CachedSerializer128()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::Config::AudioBasePath*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardGIConfig*>** StaticGet_CachedSerializer276()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ChessboardGIConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::CameraOverrideTrackEntry*>*>** StaticGet_CachedSerializer54()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::CameraOverrideTrackEntry*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarLightChangeSettings>** StaticGet_CachedSerializer649()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::UIAvatarLightChangeSettings>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x367F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueFloat>** StaticGet_CachedSerializer420()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierValueFloat>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36800);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::BuddyCameraConfig*>** StaticGet_CachedSerializer474()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::BuddyCameraConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36808);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ChessboardSwitchEffect*>*>*>** StaticGet_CachedSerializer246()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ChessboardSwitchEffect*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36810);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorHitEffect>** StaticGet_CachedSerializer235()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::AnimatorHitEffect>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36818);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Single>*>** StaticGet_CachedSerializer611()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MonoEffectExtensionEnum, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36820);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::AnimatorClipBlendData*>*>** StaticGet_CachedSerializer15()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::AnimatorClipBlendData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36828);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ContinueAttackDetect*>*>** StaticGet_CachedSerializer184()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::Config::ContinueAttackDetect*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36830);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::UnityEngine::Color>*>** StaticGet_CachedSerializer659()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::UnityEngine::Color>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36838);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagAniPair*>*>** StaticGet_CachedSerializer499()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::TagAniPair*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36840);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::DynamicOverrideWeatherV2Entry>*>** StaticGet_CachedSerializer404()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::DynamicOverrideWeatherV2Entry>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36848);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapBlendMode>** StaticGet_CachedSerializer425()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36850);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RayByAxis>** StaticGet_CachedSerializer384()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::RayByAxis>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36858);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphFeaturePointConfig*>*>** StaticGet_CachedSerializer671()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::NPCCrowd::AI::PathGraphFeaturePointConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36860);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoValue_1<::MoleMole::TwoDiffValue_2<::System::String*, ::System::Single>*>*>*>** StaticGet_CachedSerializer70()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::TwoValue_1<::MoleMole::TwoDiffValue_2<::System::String*, ::System::Single>*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36868);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ReferTargetCoordsOption>** StaticGet_CachedSerializer332()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ReferTargetCoordsOption>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36870);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::WeaponDamageDecalType>** StaticGet_CachedSerializer39()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::WeaponDamageDecalType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36878);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowLevelEnd*>** StaticGet_CachedSerializer322()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::ConfigHollowLevelEnd*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36880);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Level::BangbooFindObjConfig*>*>** StaticGet_CachedSerializer582()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Level::BangbooFindObjConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36888);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::Key, ::System::String*>*>** StaticGet_CachedSerializer294()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::UnityEngine::InputSystem::Key, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36890);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TextureSheetData*>*>** StaticGet_CachedSerializer438()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::TextureSheetData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36898);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EtherEyesOutlineConfig*>** StaticGet_CachedSerializer218()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::EtherEyesOutlineConfig*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368A0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::System::String*>*>*>** StaticGet_CachedSerializer302()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368A8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::UIVirtualCameraConfigs*>*>** StaticGet_CachedSerializer466()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::UIVirtualCameraConfigs*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368B0);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ChatPlusInitCfg*>** StaticGet_CachedSerializer508()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::ChatPlusInitCfg*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368B8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>*>** StaticGet_CachedSerializer291()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368C0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::GuidePoint_AutoGenStrategy>*>** StaticGet_CachedSerializer374()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::GuidePoint_AutoGenStrategy>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368C8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalSwitchPoseData*>*>** StaticGet_CachedSerializer521()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::GalSwitchPoseData*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368D0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChessboardFilter*>*>** StaticGet_CachedSerializer254()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChessboardFilter*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368D8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::MoleMole::Config::BuffGroupName>*>** StaticGet_CachedSerializer156()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::HashSet_1<::MoleMole::Config::BuffGroupName>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368E0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayManualCfg>*>** StaticGet_CachedSerializer180()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::DisplayCase::DisplayManualCfg>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368E8);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalNPCLocation>** StaticGet_CachedSerializer513()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::GalGame::GalNPCLocation>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368F0);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigCurveDataInfo*>*>** StaticGet_CachedSerializer477()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigCurveDataInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x368F8);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::LookIKCfg*>*>** StaticGet_CachedSerializer500()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::GalGame::LookIKCfg*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36900);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_CachedSerializer40()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36908);
	}
	static ::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitForwardType>** StaticGet_CachedSerializer208()
	{
		return (::Sirenix::Serialization::Serializer_1<::MoleMole::Config::HitForwardType>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36910);
	}
	static ::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::CameraOrbit>*>** StaticGet_CachedSerializer52()
	{
		return (::Sirenix::Serialization::Serializer_1<::Il2CppArray<::MoleMole::CameraOrbit>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36918);
	}
	static ::Sirenix::Serialization::Serializer_1<::UnityEngine::AnimationCurve*>** StaticGet_CachedSerializer36()
	{
		return (::Sirenix::Serialization::Serializer_1<::UnityEngine::AnimationCurve*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36920);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ITextureSheetConfig*>*>** StaticGet_CachedSerializer43()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::MoleMole::ITextureSheetConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36928);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::System::String*>*>** StaticGet_CachedSerializer301()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Level::RatingType, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(Logic_OdinNewInitializer_TypeDefinitionIndex)->GetStaticField(0x36930);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGIC_ODINNEWINITIALIZER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOGIC_ODINNEWINITIALIZER__CCTOR_OFFSET))();
	}

	static ::System::Void InitOdinNew()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOGIC_ODINNEWINITIALIZER_INITODINNEW_OFFSET))();
	}
};
