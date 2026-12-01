#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/MoleMole/Battle/GamePlayLogicKind.h"
#include "unitysdk/MoleMole/Battle/LevelQuestConditionOperation.h"
#include "unitysdk/MoleMole/Battle/LevelQuestOperation.h"
#include "unitysdk/MoleMole/Battle/MonsterAlertInitParams.h"
#include "unitysdk/MoleMole/Cameras/SideScrollingReturnActCameraPolarType.h"
#include "unitysdk/MoleMole/ChessStateMachine/StateMachineParamsWrapper.h"
#include "unitysdk/MoleMole/Config/AbilitySpecialParamType.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/MoleMole/Config/InputType.h"
#include "unitysdk/MoleMole/Config/ModifierStacking.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/MoleMole/Config/MusicBattleMarkerNodeType.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/TargetValueModifyFunc.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AIParamType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorPointForwardAxis.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorWithStyle.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AreaIDTag.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/ChallengeQuestType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/CountDownUIOperation.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EDoorOperation.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EFCLogLevel.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/HollowSystemStateType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/InLevelMissionTipSourceType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/InteractionEndSuddenEventMsg.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDDTargetAreaUIData.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDDTargetAreaUIDataAdapter.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterCreateDataAnimatorParam.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterCreateDataAnimatorParamType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterIDType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterPickType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/NapCameraSequenceHandle.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/NumberCompareType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/PerformType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/TargetArrowUIKind.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/TargetUIOperation.h"
#include "unitysdk/MoleMole/FlowCanvas/HackerGameNpcDamageType.h"
#include "unitysdk/MoleMole/FlowCanvas/HackerGameNpcStringValueType.h"
#include "unitysdk/MoleMole/FlowCanvas/HackerGameNpcValueType.h"
#include "unitysdk/MoleMole/FlowCanvas/MonsterPositionDuty.h"
#include "unitysdk/MoleMole/HollowChessboard/HackerGameCollisionData.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd.h"
#include "unitysdk/MoleMole/Level/BangbooPlayType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/AbyssS2_EventType.h"
#include "unitysdk/MoleMole/AnimStateCheckType.h"
#include "unitysdk/MoleMole/BabelTowerTemplateOverrideData.h"
#include "unitysdk/MoleMole/BubbleType.h"
#include "unitysdk/MoleMole/ChessEntityType.h"
#include "unitysdk/MoleMole/DoubleEliteCardInfo.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/EvtDestructionSwitchType.h"
#include "unitysdk/MoleMole/FairyTextUpdateType.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/MoleMole/HackerGameCliParamType.h"
#include "unitysdk/MoleMole/HackerGameDamageData.h"
#include "unitysdk/MoleMole/HackerGamePlayerAttachEffectData.h"
#include "unitysdk/MoleMole/HackerGamePlayerEffectTypeChangedData.h"
#include "unitysdk/MoleMole/HackerGamePlayerOnDamagedData.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/MoleMole/InLevelCustomPerformerRunnerEnvironment.h"
#include "unitysdk/MoleMole/InLevelTimerWidgetOperation.h"
#include "unitysdk/MoleMole/MultiTaskNodeHandle.h"
#include "unitysdk/MoleMole/ScoreUIAnimationType.h"
#include "unitysdk/MoleMole/SpawnPointMaskRegion.h"
#include "unitysdk/MoleMole/StatusEffectType.h"
#include "unitysdk/MoleMole/TaskCompletionSourceNodeHandle.h"
#include "unitysdk/MoleMole/TurnBattleUnitQueryFilter.h"
#include "unitysdk/MoleMole/TurnBattleUnitQueryKey.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/NOMFEOFFLEI.h"
#include "unitysdk/ParadoxNotion/OperationMethod.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/ProtoScript/AimRectColor.h"
#include "unitysdk/ProtoScript/ChessUIControlType.h"
#include "unitysdk/ProtoScript/ChessUIIconType.h"
#include "unitysdk/ProtoScript/EndHollowMiniGameType.h"
#include "unitysdk/ProtoScript/HollowSystemType.h"
#include "unitysdk/ProtoScript/HollowSystemUIState.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"
#include "unitysdk/ProtoScript/PostEffectType.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ContactPoint.h"
#include "unitysdk/UnityEngine/ContactPoint2D.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/Keyframe.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/RaycastHit2D.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RigidbodyConstraints.h"
#include "unitysdk/UnityEngine/Space.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/WrapMode.h"

namespace FlowCanvas::Nodes { template <typename T> class AddDictionaryItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class AddListItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class Buffer_1; }
namespace FlowCanvas::Nodes { template <typename T> class Cache_1; }
namespace UnityEngine { class Collision2D; }
namespace UnityEngine { class Collision; }

#define HPMIPAONFKK_NGMJMOIOLCB__CTOR_OFFSET UNITYSDK_OFFSET(0xDD18680)

inline static constexpr unsigned int HPMIPAONFKK_NGMJMOIOLCB_TypeDefinitionIndex = 100832;

class HPMIPAONFKK_NGMJMOIOLCB : public ::System::Object
{
public:
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Vector2>* CIGLIFKJPNI; // 0x10
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KIPPEPJOGFM; // 0x18
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::ContactPoint>* AEFCOBEEFEP; // 0x20
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::ScreenEffectType>* MPOKOEKKNML; // 0x28
	::FlowCanvas::Nodes::Cache_1<::MoleMole::SpawnPointMaskRegion>* CGGONMJOFGI; // 0x30
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* FBNMIDIGLGL; // 0x38
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::PerformType>* EEALAGNFIEM; // 0x40
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* ANABOJKFEDO; // 0x48
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::HollowSystemType>* DMJPLJLECGB; // 0x50
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* MJPHKMCCPCN; // 0x58
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* ONCLKGGAJPH; // 0x60
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::LayerMask>* GCKBNIHKMAP; // 0x68
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Level::BangbooPlayType>* GGOIFGCFGEE; // 0x70
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* HLNFFAPIJOO; // 0x78
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::GameplayTag>* GNEKBDDLHAN; // 0x80
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* ONNLPKBMGLC; // 0x88
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::MonsterStrengthType>* PEGBCCKJKMM; // 0x90
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::ChessEntityType>* NHNCOGJKHCE; // 0x98
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* NHHOFLCINBO; // 0xA0
	::FlowCanvas::Nodes::Buffer_1<::PipelineCamera::FinalCameraData>* KMENGBEJNHL; // 0xA8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Vector2Int>* NEFGDHNPKOC; // 0xB0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* DFLECBGCKLK; // 0xB8
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::EndHollowMiniGameType>* HMCFBJNFJAE; // 0xC0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Level::BangbooPlayType>* OFPNBBNNMAA; // 0xC8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* FALHDOJMBEE; // 0xD0
	::FlowCanvas::Nodes::Cache_1<::NOMFEOFFLEI>* JOIOFIJOMKL; // 0xD8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* OFCCPPBDFIH; // 0xE0
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::EndHollowMiniGameType>* PGNAEAIEAOK; // 0xE8
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::ChessUIControlType>* OJCPIEMLBEP; // 0xF0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::PropertyModifyFunction>* JDCDPPOBMFG; // 0xF8
	::FlowCanvas::Nodes::Cache_1<::System::Boolean>* KDOHPKKOLHN; // 0x100
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Battle::LevelQuestConditionOperation>* AEAAMPEJIKH; // 0x108
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* CPKIMBKGFMP; // 0x110
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::WrapMode>* HOJAPCLNPJI; // 0x118
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* BBEDFAGJJKJ; // 0x120
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::WeatherType>* AGPNGFBCOHM; // 0x128
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::TaskCompletionSourceNodeHandle>* BNNBFLKCABO; // 0x130
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* GOIHIJEEKAA; // 0x138
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::HollowSystemUIState>* FJLODJIBOFH; // 0x140
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* FPKFACEHPCL; // 0x148
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Vector2>* JAKIKBMOJFI; // 0x150
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Vector3>* OMFHMJJMKJG; // 0x158
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::CampType>* COKLFAGLFKM; // 0x160
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Vector4>* KOCHPGFADMJ; // 0x168
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::WeatherType>* LGDOKMBEFDD; // 0x170
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* PEAJMECJMHB; // 0x178
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* KNBFHMOIIKF; // 0x180
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::EvtDestructionSwitchType>* IOBBPBKDOPJ; // 0x188
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::AbilityTargetting>* AGPFPFPFJJD; // 0x190
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::EntityHandle>* DFGECPGIIEJ; // 0x198
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::MusicBattleMarkerNodeType>* OEMKOJGIBPG; // 0x1A0
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Vector2>* AMDJDNHHIIF; // 0x1A8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* LCIFKLDKPBI; // 0x1B0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* LFCPKDJGBIB; // 0x1B8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::EntityHandle>* CJIMCOJDMLH; // 0x1C0
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::RaycastHit>* AKMLKFJLFHP; // 0x1C8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* IAKIPFPLKNM; // 0x1D0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::BabelTowerTemplateOverrideData>* FIKBMJENBEB; // 0x1D8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* FKPGMIFGOGC; // 0x1E0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::RigidbodyConstraints>* NBLHHBFNHFD; // 0x1E8
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Ray>* FOIFMJIJGEN; // 0x1F0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::ScreenEffectType>* ANMCGOCGIHN; // 0x1F8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KLKCICFNAJP; // 0x200
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* KAALELPHJFG; // 0x208
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* GLMHDJIPMPB; // 0x210
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::LayerMask>* FGDNMLLFNJK; // 0x218
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Level::BangbooPlayType>* KMNGKCJBHNL; // 0x220
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* GEOIMJNIEOE; // 0x228
	::FlowCanvas::Nodes::Cache_1<::System::Int32>* NGFAINONCBO; // 0x230
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::BubbleType>* CKGGCJHHCHE; // 0x238
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* MFLAENBMIPN; // 0x240
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* FICHEIIADEB; // 0x248
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* FCBGFGKICPJ; // 0x250
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* BKEPJEINOGL; // 0x258
	::FlowCanvas::Nodes::Buffer_1<::System::Single>* NHLGFGELNHK; // 0x260
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Vector2>* HNNBNNECLND; // 0x268
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Collision2D*>* EKBALINGJKK; // 0x270
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HackerGamePlayerAttachEffectData>* KHCPIKPMLIC; // 0x278
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* FMCLCEJKDNB; // 0x280
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* CGNDMHPCFKO; // 0x288
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::UInt32>* KGAEBKLANGB; // 0x290
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* FPEKNNPPCLJ; // 0x298
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::ScoreUIAnimationType>* DAFEGKJIDKC; // 0x2A0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::InLevelTimerWidgetOperation>* JGENGIOJDLC; // 0x2A8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* LJBPEMHEDOF; // 0x2B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::KeyCode>* ILMOCDBICGP; // 0x2B8
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::KeyCode>* KKJHJJMANAM; // 0x2C0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Single>* DMMLGBMJCNG; // 0x2C8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* GBINEDKNDJJ; // 0x2D0
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Ray>* LMIMEJMBCBC; // 0x2D8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::ModifierStacking>* JBFNPIGAOPO; // 0x2E0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HackerGamePlayerOnDamagedData>* NHCENCEAFEA; // 0x2E8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* FIJOMEFCNBG; // 0x2F0
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* MGAJFPIKPBA; // 0x2F8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* IBNBDJNBAHH; // 0x300
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HackerGamePlayerOnDamagedData>* KIEEKCJNBEN; // 0x308
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* BIADGHBGIKD; // 0x310
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* CEEKCHPIGLB; // 0x318
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::SpawnPointMaskRegion>* GMKLOBOBKFN; // 0x320
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* AICAOEKHKMB; // 0x328
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::TimePeriodType>* LGDKKBNIADN; // 0x330
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FairyTextUpdateType>* LAMEEJOIFDN; // 0x338
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Color>* LAODIIKOJGC; // 0x340
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::ContactPoint2D>* DMPIGJGMNCJ; // 0x348
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Keyframe>* CCIMLABBABL; // 0x350
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* JALPPLAAFAG; // 0x358
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* MKCOPIHOFIE; // 0x360
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::NodeVisible>* GDOHNEEBCJK; // 0x368
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::NodeState>* PLMNCJIENBM; // 0x370
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* BLFAKMGNEIA; // 0x378
	::FlowCanvas::Nodes::Cache_1<::MoleMole::StatusEffectType>* NNNEBLONKBK; // 0x380
	::FlowCanvas::Nodes::Buffer_1<::System::Boolean>* LKEEPHDHHIO; // 0x388
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HackerGamePlayerAttachEffectData>* NOEJNDEMAGM; // 0x390
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::EntityHandle>* FCFNJPAAICH; // 0x398
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Battle::LevelQuestConditionOperation>* GHANMGMFLEM; // 0x3A0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::InputType>* CCNJNNICACA; // 0x3A8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* NMGDNIPIIIA; // 0x3B0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::PerformType>* MGEOAOABACP; // 0x3B8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Battle::GamePlayLogicKind>* CGKOPHGIKCJ; // 0x3C0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::InputType>* LDCBICAHKFD; // 0x3C8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::BaseProperty>* CDKOKABIPBC; // 0x3D0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* HNJNLMMEFFI; // 0x3D8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* AHCEBKCJAAE; // 0x3E0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::PropertyModifyFunction>* IOCNJCOMICB; // 0x3E8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* POAHPBEFMBD; // 0x3F0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HollowPieceBlendMode>* BPJNPMFGBHI; // 0x3F8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Battle::LevelQuestOperation>* LIJKNOBOEJL; // 0x400
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* OJEJDEPHAJL; // 0x408
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::MusicBattleMarkerNodeType>* JJEOEKLPLOJ; // 0x410
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::ChessUIControlType>* AHHBOMDENNL; // 0x418
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* BKOKMIIAJLL; // 0x420
	::FlowCanvas::Nodes::Cache_1<::MoleMole::ScoreUIAnimationType>* GAFCMAFLLBH; // 0x428
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* EEOPLHFBJFA; // 0x430
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* IHCFEDFKEHL; // 0x438
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* OGBFJIHIGCG; // 0x440
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Keyframe>* NBNHNFBKFDP; // 0x448
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::WrapMode>* BHMODNHNEGE; // 0x450
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* JOCMOIMOOOH; // 0x458
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::BubbleType>* NLEMEIBCGKC; // 0x460
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* OMIBCCPICEO; // 0x468
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* JCGMNHINNAI; // 0x470
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* OCEJPHGILAL; // 0x478
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::KeyCode>* GMLHDHGALOB; // 0x480
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::GameplayTag>* MIHEHKJHNEO; // 0x488
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HollowChessboard::HollowCell>* HFOGEEHKNOA; // 0x490
	::FlowCanvas::Nodes::AddListItem_1<::Foundation::Unreal::FTransform3D>* PCEJKACGKNK; // 0x498
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::TaskCompletionSourceNodeHandle>* NPHOCNMCDOD; // 0x4A0
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Vector4>* OPHJEDFOOGF; // 0x4A8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* MCDDHOBOHLA; // 0x4B0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* MEAECOAJDKH; // 0x4B8
	::FlowCanvas::Nodes::AddListItem_1<::System::Char>* FBFFNPFDOBC; // 0x4C0
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DEAIMBBEBDC; // 0x4C8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* PBJCJHHDGMC; // 0x4D0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* HAALCJFOMLP; // 0x4D8
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::NodeVisible>* ECGJKGAGBMM; // 0x4E0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FairyTextUpdateType>* EAHBOJJOJIE; // 0x4E8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Battle::GamePlayLogicKind>* MONOMFOBKIB; // 0x4F0
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::AimRectColor>* FMDFKMNLGDK; // 0x4F8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* EMBFKEOFGJE; // 0x500
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* PFPIHFBPJDK; // 0x508
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* OEOHIMONMMM; // 0x510
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* CHBFLDPGJLB; // 0x518
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::ContactPoint2D>* CFIMBOOHOLG; // 0x520
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::AbilitySpecialParamType>* CKPGONANKLG; // 0x528
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* LIAFACDLIJF; // 0x530
	::FlowCanvas::Nodes::Cache_1<::MoleMole::TurnBattleUnitQueryKey>* HPGODNNNKNG; // 0x538
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Rect>* AJANNMOBPPB; // 0x540
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Collision*>* LBFHNOFNECC; // 0x548
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Battle::LevelQuestOperation>* JHOJPALEDAG; // 0x550
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* EJJCMDELPLB; // 0x558
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* FAAACOCCHGJ; // 0x560
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* MFMAOBGNFBC; // 0x568
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::WeatherType>* KJKDCPIFENF; // 0x570
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::HollowSystemUIState>* BLMDGNCPEEK; // 0x578
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Quaternion>* LBAJGBCLELN; // 0x580
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KBKHAHIIAMN; // 0x588
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HackerGamePlayerAttachEffectData>* IBEEKEHEBGA; // 0x590
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* IGINEFGLMIH; // 0x598
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Battle::LevelQuestOperation>* BMECIHGJBJA; // 0x5A0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* OJCGBGNCIIE; // 0x5A8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* FMIOKLFKBAN; // 0x5B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* NLKHFPMIFKI; // 0x5B8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* BKDFACMEMPE; // 0x5C0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::MonsterStrengthType>* AOEAFEOPJEB; // 0x5C8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* MNBKFKALLEK; // 0x5D0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* PMHOGPPPHFO; // 0x5D8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* EGGJAMCGKNB; // 0x5E0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::MultiTaskNodeHandle>* LEADLGIINEA; // 0x5E8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* FGFMENBOPEC; // 0x5F0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* HMDFDDKILCE; // 0x5F8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KJLJAJDKBBN; // 0x600
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::StatusEffectType>* JFBKBPDOCJO; // 0x608
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::ModifierStacking>* PPLFHGHGCDH; // 0x610
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* IKAPCJJEMJK; // 0x618
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Vector3>* KKAIDCGPNJD; // 0x620
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Space>* EENPHLPBAMN; // 0x628
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* MJDPCFPHJPN; // 0x630
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::TargetValueModifyFunc>* OBBBAOKNKNH; // 0x638
	::FlowCanvas::Nodes::Buffer_1<::Share::GridDir>* ACFGMOFIACI; // 0x640
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HackerGameCliParamType>* EIFAELFAIKA; // 0x648
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* BHFBLHLLMGK; // 0x650
	::FlowCanvas::Nodes::Cache_1<::MoleMole::ChessEntityType>* MOBBGHNEAAO; // 0x658
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* AAIBJIILGCK; // 0x660
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* KGEHIJBMFGN; // 0x668
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* MLEMPMOPAHN; // 0x670
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Quaternion>* KIFCPOJLCEM; // 0x678
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::ContactPoint>* KHENJONFCPG; // 0x680
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* OODNNNADFOH; // 0x688
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::AbilityTargetting>* FBPENJNDNAG; // 0x690
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HollowPieceBlendMode>* OAOOPNJFKAJ; // 0x698
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::BabelTowerTemplateOverrideData>* JHHIDPKHFIP; // 0x6A0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* DEEEDKCHJAA; // 0x6A8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* KPPPGNECCMB; // 0x6B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Rect>* HHHDKCNFGON; // 0x6B8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HollowPieceBlendMode>* CIBEPHLJIAA; // 0x6C0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* LJEHIOHMCDC; // 0x6C8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* KLAMPDKAHJB; // 0x6D0
	::FlowCanvas::Nodes::Cache_1<::PipelineCamera::FinalCameraData>* AJOJLKHJHCM; // 0x6D8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::EntityType>* NGHBJJHEHLP; // 0x6E0
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* NPPONEOKDOG; // 0x6E8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::BaseProperty>* AFEGBPIJJIC; // 0x6F0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* JBNBFJDPEPP; // 0x6F8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* AFLHGGGMLLM; // 0x700
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* PPKNDHGAJEI; // 0x708
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::EndHollowMiniGameType>* ICOCCCKJBPJ; // 0x710
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* GMEAOIDHKDJ; // 0x718
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FairyTextUpdateType>* FHIAFKHLFFL; // 0x720
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Color>* POKCIFLCLJO; // 0x728
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::NodeState>* JDECOOAKOKF; // 0x730
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* NLNPCMDJOLJ; // 0x738
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::MonsterFunctionType>* DPABNKHFHEO; // 0x740
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* HOFAPDLAGCH; // 0x748
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::AbilitySpecialParamType>* KEAJPABICGO; // 0x750
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* MLHCHDGBAND; // 0x758
	::FlowCanvas::Nodes::AddListItem_1<::NOMFEOFFLEI>* GMFGOJKIAMN; // 0x760
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* EOJMMOOIDEN; // 0x768
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HackerGameDamageData>* OMLFNFNAMCE; // 0x770
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Collision*>* DLAGLCFFFAK; // 0x778
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* OJFHFOBPADN; // 0x780
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Space>* CALMLBDGIAE; // 0x788
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Boolean>* GDGHGGMHMFA; // 0x790
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Rect>* LJEJPLDBJFJ; // 0x798
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* MLJBDAOLNOI; // 0x7A0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* DCDJHHBHJMJ; // 0x7A8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* OMAEOLINAEC; // 0x7B0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* CIMAEMAPNNB; // 0x7B8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* OCDKMLOFDKP; // 0x7C0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::AbyssS2_EventType>* ADAHMMBBOGD; // 0x7C8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::BabelTowerTemplateOverrideData>* DBNHJLCAKGF; // 0x7D0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* JLEAMPDOAFN; // 0x7D8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* HCJBMGNKKJN; // 0x7E0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* FKHJOONKHKO; // 0x7E8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::InlevelCameraState>* NAKGOKOELND; // 0x7F0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* DLDIIGPCJEF; // 0x7F8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* OALIDLBGLAH; // 0x800
	::FlowCanvas::Nodes::Cache_1<::MoleMole::GameplayTag>* KOPFIJBHGJO; // 0x808
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Quaternion>* PAJLHFJBGGP; // 0x810
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::AbilitySpecialParamType>* GOECGJECGNB; // 0x818
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* KBBMLFMJKHD; // 0x820
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* MCHECLGLOAF; // 0x828
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DFCMEODKOHJ; // 0x830
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* DFJBHKAKBKI; // 0x838
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* ICKJKDGFLJP; // 0x840
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::WrapMode>* IGPIFDAEKFI; // 0x848
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* PKGLDJKOAAJ; // 0x850
	::FlowCanvas::Nodes::Buffer_1<::System::Int32>* HPCFABINCPI; // 0x858
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::ChessUIIconType>* GMHPNEGLHOE; // 0x860
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Level::RatingType>* IABHADNFCLC; // 0x868
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Char>* CFPJKPNEEBJ; // 0x870
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* MEODJFBGCHP; // 0x878
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KNEKBBICADD; // 0x880
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* OFLHNHHDOBO; // 0x888
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::PostEffectType>* IEHKIBMIJCP; // 0x890
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::StatusEffectType>* KHIBHFJJPDL; // 0x898
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::DoubleEliteCardInfo>* AEODCLLDNBF; // 0x8A0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* JGCLHGHJKBI; // 0x8A8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* KMAFGNFNACK; // 0x8B0
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Color>* HPHJIBKEGDP; // 0x8B8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::TimePeriodType>* JEPJOPIENBH; // 0x8C0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* IMGEMPNGDJO; // 0x8C8
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Ray>* OPCFJNELLLN; // 0x8D0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* EBPOGMELLHB; // 0x8D8
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Bounds>* BGJMNLFGECA; // 0x8E0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Vector2Int>* BEDBONBDFAI; // 0x8E8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::MultiTaskNodeHandle>* IBKEFFPDIIG; // 0x8F0
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::RaycastHit2D>* ODCNGOPIHPB; // 0x8F8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::MonsterStrengthType>* JKLPPIBKMNK; // 0x900
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::DoubleEliteCardInfo>* AAGGODKAPGN; // 0x908
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* APEHEHMABGG; // 0x910
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::InLevelTimerWidgetOperation>* JFDFHMCDONG; // 0x918
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* LMGEHEHCHHF; // 0x920
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* LDAPDKODGDD; // 0x928
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HackerGameDamageData>* CNFPHNEPPNN; // 0x930
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::PostEffectType>* ACEFLHNGBHC; // 0x938
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* DBOHJHKKFED; // 0x940
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* EOPBMOBMEFB; // 0x948
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::InlevelCameraState>* CEKNAIMGILH; // 0x950
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* OKICPJCIFHP; // 0x958
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Vector3>* FHBJJPGOICA; // 0x960
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* FCDFPDBFGFC; // 0x968
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Collision2D*>* NGIJDDHCHEH; // 0x970
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::GameplayTag>* FBJGDIMECKB; // 0x978
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* FFPNOAIFOPL; // 0x980
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::PostEffectType>* IMDDHFOIPKK; // 0x988
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::EntityType>* LFEDMHHFHAD; // 0x990
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* EIOKOAPIODO; // 0x998
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* CPAMJBEJKAM; // 0x9A0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HackerGameCliParamType>* FHDLIHHNAID; // 0x9A8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* ONAJNLINCOE; // 0x9B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* NNILMEDHJDL; // 0x9B8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::AbilityTargetting>* LNEDEIMIFID; // 0x9C0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HackerGameCliParamType>* NFJEKKFIIBC; // 0x9C8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::NOMFEOFFLEI>* COJPGDCFIFM; // 0x9D0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HollowChessboard::HollowCell>* CMMCGBBKEEH; // 0x9D8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::EvtDestructionSwitchType>* OECELOEEOAE; // 0x9E0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* BGADMIEKKDD; // 0x9E8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* DIMCJHNPIBD; // 0x9F0
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Space>* KBBFFHNPDDK; // 0x9F8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* ENIGEHDBKIK; // 0xA00
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::ScreenEffectType>* EELKICLJFAD; // 0xA08
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::TurnBattleUnitQueryFilter>* MMOICLAGNGE; // 0xA10
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* LPFKFMIGMMF; // 0xA18
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DHNNLMJMPOF; // 0xA20
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* JMMPIGNFOOK; // 0xA28
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Battle::MonsterAlertInitParams>* GHDGPBPHDIN; // 0xA30
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* NJJALMFEFOP; // 0xA38
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* HLEDGIGIKFC; // 0xA40
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* LGGPLOJKGCP; // 0xA48
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* ICDGPGJCFDN; // 0xA50
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::AimRectColor>* CADNFDEAAIA; // 0xA58
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* EABLPIFPCCF; // 0xA60
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::ScoreUIAnimationType>* NICKLLLPFAD; // 0xA68
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* HFNKIIAAOJC; // 0xA70
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* EHJPFMBAIPM; // 0xA78
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* EOCBGIFBDPG; // 0xA80
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Vector4>* ICKFIKLBJOJ; // 0xA88
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::AnimStateCheckType>* NIGMBLFMGPH; // 0xA90
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* PEFEFFFGFMM; // 0xA98
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::ChessEntityType>* CIDGFIDNFEI; // 0xAA0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HollowChessboard::HollowCell>* JMMLHJEONMF; // 0xAA8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* HLOOGLLBHAG; // 0xAB0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::AbilitySpecialParamType>* ELAIFMELACM; // 0xAB8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* OCFGDALJGDK; // 0xAC0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::SpawnPointMaskRegion>* KIKMECJBAAD; // 0xAC8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* AKIEOPGAOKJ; // 0xAD0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* ANOAGKOBDON; // 0xAD8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::InputType>* IIFMIBPJIIH; // 0xAE0
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Quaternion>* FFFNMLMBFBP; // 0xAE8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::EndHollowMiniGameType>* GLOBOEDAFDM; // 0xAF0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::PipelineCamera::FinalCameraData>* NKJBCOFBFLP; // 0xAF8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::MonsterFunctionType>* JALDNMIHECO; // 0xB00
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* MPOGPDAJDOL; // 0xB08
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* COKPDBJFPME; // 0xB10
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* KBEPOCDMIGD; // 0xB18
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::WrapMode>* OACHCPIJEJI; // 0xB20
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::TaskCompletionSourceNodeHandle>* NKKNOBHGLHP; // 0xB28
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Vector4>* DJFKCHOLDDO; // 0xB30
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* CIPPEBDFLAI; // 0xB38
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* HKLEDCENKKA; // 0xB40
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::MonsterFunctionType>* DIIAPDGOAMJ; // 0xB48
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* CCAEALBMHOE; // 0xB50
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::CampType>* OEANMGBCOBH; // 0xB58
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::PerformType>* CLALMAPGBGP; // 0xB60
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* COCKDNOKNAE; // 0xB68
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* FLDGMGKFKHD; // 0xB70
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* GEKOOADHKNO; // 0xB78
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HollowPieceBlendMode>* BBMMBBIDINN; // 0xB80
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::ScreenEffectType>* IGHAHCKACDE; // 0xB88
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::ModifierStacking>* CPJMDEJIKNJ; // 0xB90
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::RigidbodyConstraints>* IIHMNKNCMFI; // 0xB98
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::AbyssS2_EventType>* AOOLMODMADH; // 0xBA0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::RaycastHit2D>* DMAEPHBMNOK; // 0xBA8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* EGCKJEMMPMH; // 0xBB0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Vector2Int>* OGBNCGCFOJA; // 0xBB8
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Collision*>* LILAEEEDBMH; // 0xBC0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* DNNICIDBIJK; // 0xBC8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* JCBAHKMNGIP; // 0xBD0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::TaskCompletionSourceNodeHandle>* AHLLAONJFNB; // 0xBD8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::MonsterStrengthType>* MMDBDGHNDOF; // 0xBE0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* DPDDMBFKGAO; // 0xBE8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* CBPBIANMPNB; // 0xBF0
	::FlowCanvas::Nodes::Buffer_1<::System::Char>* LBNFHHJIOKF; // 0xBF8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Level::RatingType>* GAIDJIFNFFN; // 0xC00
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* LIENKNJMOLC; // 0xC08
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* DCKODGGPFDG; // 0xC10
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Battle::GamePlayLogicKind>* GOEOOBEGJOF; // 0xC18
	::FlowCanvas::Nodes::Buffer_1<::ParadoxNotion::OperationMethod>* HDIOPFCIKML; // 0xC20
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Keyframe>* JKJGAKCBCEI; // 0xC28
	::FlowCanvas::Nodes::Cache_1<::MoleMole::EvtDestructionSwitchType>* PHCKAAFJNDB; // 0xC30
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* HJFNIAJKBNA; // 0xC38
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* PEIIGMONAPP; // 0xC40
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* PEEICOCBINC; // 0xC48
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* FNEBFJIDCOG; // 0xC50
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::ContactPoint2D>* KPAFIPLPFMJ; // 0xC58
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* HPGLBBLKGFJ; // 0xC60
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KALMPPAMJIB; // 0xC68
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* FBICAGGAKEL; // 0xC70
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Collision*>* INFPNAPCNGH; // 0xC78
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::LayerMask>* OBKHJBACPLA; // 0xC80
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Color>* FFLAHEOLCFB; // 0xC88
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::InLevelTimerWidgetOperation>* GPPFIDHPIFD; // 0xC90
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Battle::LevelQuestConditionOperation>* BALIACNBKAH; // 0xC98
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* KBMCPNBKAEO; // 0xCA0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* IBFJPKLDHJI; // 0xCA8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* FNEGANEFDLB; // 0xCB0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* MGPMCEKEBJI; // 0xCB8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::EvtDestructionSwitchType>* FODHCENNCCJ; // 0xCC0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::PerformType>* DCCFGMPNMIF; // 0xCC8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::ScoreUIAnimationType>* HOKCHJFPMOE; // 0xCD0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Level::BangbooPlayType>* BEODKLDNJGN; // 0xCD8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HackerGameDamageData>* BNPNEFNMPJM; // 0xCE0
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::AimRectColor>* PFDBLBJFCJN; // 0xCE8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* HNMMGBBLLPO; // 0xCF0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Level::RatingType>* PMGGDCLPEHG; // 0xCF8
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::ChessUIIconType>* PDBHOKHFMKM; // 0xD00
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::TurnBattleUnitQueryFilter>* EGJOIMEMPBB; // 0xD08
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* MDJIDKOMBJD; // 0xD10
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HackerGameCliParamType>* LGPFEADPLJN; // 0xD18
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* MEDJLLKHHKB; // 0xD20
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* OHNLNNJIOFC; // 0xD28
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::MultiTaskNodeHandle>* LHCODACHJNB; // 0xD30
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* NDNCDNGDBMM; // 0xD38
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* DDGMCALLGNL; // 0xD40
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* HBHOCMNPCEP; // 0xD48
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* JNLAMEKLEIM; // 0xD50
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* PHNCIENEHOE; // 0xD58
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::CampType>* BFOAFJHJGMJ; // 0xD60
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Ray>* DDANIGBFHNO; // 0xD68
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Vector2Int>* MPJDHCGHEHI; // 0xD70
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* DJACIHGAPFD; // 0xD78
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* ILINHKHEMHA; // 0xD80
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::RigidbodyConstraints>* ONGFLLELEKC; // 0xD88
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Bounds>* KBIBFNMCLEL; // 0xD90
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* DEEJIIFGGIA; // 0xD98
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HollowChessboard::HollowCell>* IHEPBONBMFB; // 0xDA0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::NodeState>* OMPIPJLEAFF; // 0xDA8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::StatusEffectType>* EPFKHBMBLCP; // 0xDB0
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::RaycastHit>* LGDMNILFDKG; // 0xDB8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* FMPGJDOBGKG; // 0xDC0
	::FlowCanvas::Nodes::AddListItem_1<::Share::GridDir>* ALBICBOJLBE; // 0xDC8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::PropertyModifyFunction>* MFPPFDBMPFN; // 0xDD0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Int32>* OMKMOEALIOH; // 0xDD8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* JNLFMNJCJEG; // 0xDE0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* HJNOCFAODAO; // 0xDE8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* LPNAIACMKJE; // 0xDF0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* PIAGNJCGJEE; // 0xDF8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::TurnBattleUnitQueryKey>* NGNKNFMPAKM; // 0xE00
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HackerGamePlayerAttachEffectData>* LGECMKBMBOE; // 0xE08
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::BubbleType>* AEBJDMAGDLG; // 0xE10
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* BEEGNICGJIM; // 0xE18
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* BACLFJMHFJJ; // 0xE20
	::FlowCanvas::Nodes::AddListItem_1<::System::UInt32>* IIKIJOFEDJP; // 0xE28
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* FAILMKFCAKL; // 0xE30
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::TurnBattleUnitQueryKey>* IAOBDHDMNJP; // 0xE38
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* FJGMJFKCIMI; // 0xE40
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* BNIDMNKOBGI; // 0xE48
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* KJFEDLHNEPB; // 0xE50
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::InputType>* BCGIEDGAFFF; // 0xE58
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Battle::MonsterAlertInitParams>* ILMCLHCHKFF; // 0xE60
	::FlowCanvas::Nodes::Cache_1<::MoleMole::DoubleEliteCardInfo>* JGBKGECBPAH; // 0xE68
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::LayerMask>* AADMJKFDLAD; // 0xE70
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::BaseProperty>* NEGHDJOMIBL; // 0xE78
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::MultiTaskNodeHandle>* CIIFNEJBMCL; // 0xE80
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* FMMFFKKBGMH; // 0xE88
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* DODBODFPPCN; // 0xE90
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::TimePeriodType>* HMONAAIAOOM; // 0xE98
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::MusicBattleMarkerNodeType>* NMJLMNKONDH; // 0xEA0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::ModifierStacking>* FEGDILAOCBO; // 0xEA8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::Share::GridDir>* JPEEBDPBIMN; // 0xEB0
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* KPJJLIMOIKK; // 0xEB8
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::RigidbodyConstraints>* PJCPFCFKIHL; // 0xEC0
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* JDBIJAKJLPC; // 0xEC8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::Foundation::Unreal::FTransform3D>* HADFFDDHMCN; // 0xED0
	::FlowCanvas::Nodes::Buffer_1<::System::UInt32>* BOAPGCCHPAG; // 0xED8
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Bounds>* HNDDLALLGIM; // 0xEE0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* DAHIENCAOEC; // 0xEE8
	::FlowCanvas::Nodes::AddListItem_1<::ParadoxNotion::OperationMethod>* NOBGKGKFHEH; // 0xEF0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* AGOCAFLNHOL; // 0xEF8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::Collision2D*>* LPNEHLNOMMI; // 0xF00
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Vector3>* PBJAMKLHPHA; // 0xF08
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::AnimStateCheckType>* OHLELOBGLDP; // 0xF10
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* AIEHLIBKAJB; // 0xF18
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* PCLKCJBJJMJ; // 0xF20
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* CLBLGECFIFJ; // 0xF28
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::RaycastHit>* OBKDENHPPJF; // 0xF30
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* PBOCGBKDELD; // 0xF38
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* PANHPICIEAO; // 0xF40
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Level::RatingType>* AAMNBPGMHPL; // 0xF48
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* OICDIBDCFGG; // 0xF50
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::ChessEntityType>* FIOBPGFFIMP; // 0xF58
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* ECAKNJPKHOH; // 0xF60
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::BabelTowerTemplateOverrideData>* JNFLMAFBMLE; // 0xF68
	::FlowCanvas::Nodes::Cache_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* GOPKDBAONJL; // 0xF70
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* MHJAAEJAAFD; // 0xF78
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* LKPINCHKCOI; // 0xF80
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* GICDMNKEIAG; // 0xF88
	::FlowCanvas::Nodes::Cache_1<::Foundation::Unreal::FTransform3D>* GOILLABDPFO; // 0xF90
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* KMJHFMILGNG; // 0xF98
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::HollowSystemType>* GAPAPINEILI; // 0xFA0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Battle::LevelQuestConditionOperation>* EDKDBFOJCPP; // 0xFA8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HackerGamePlayerOnDamagedData>* AFODHNLLHIC; // 0xFB0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::CampType>* JEKEILMACEO; // 0xFB8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::TimePeriodType>* CHKLFHCFECN; // 0xFC0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* OECOOPDOKFI; // 0xFC8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* EMIHEKKHJFC; // 0xFD0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* DKAAGGDCJIP; // 0xFD8
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Bounds>* LJODLHCFDKN; // 0xFE0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::MusicBattleMarkerNodeType>* ONKGOAMAEFK; // 0xFE8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::AbyssS2_EventType>* OOELLHHMINB; // 0xFF0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* IBADHLBEEJB; // 0xFF8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* JBONNOPKEOL; // 0x1000
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::EntityType>* FEJKLFJDFAD; // 0x1008
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* AMLCBPDDFOJ; // 0x1010
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::RaycastHit2D>* MAPOFJDEOMA; // 0x1018
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::Collision2D*>* ODPKHOLKNAM; // 0x1020
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* FKFPOGMFGGN; // 0x1028
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* MLLJMHPJIDE; // 0x1030
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::Keyframe>* HCKPAJMPGLM; // 0x1038
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* FKCEDKJJLFE; // 0x1040
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HackerGameDamageData>* NIGOKCPMDMF; // 0x1048
	::FlowCanvas::Nodes::Cache_1<::MoleMole::AbyssS2_EventType>* EGPANHIEIFI; // 0x1050
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::NodeState>* LFEPHJGJLEJ; // 0x1058
	::FlowCanvas::Nodes::Cache_1<::System::Char>* POEGEDHPJFL; // 0x1060
	::FlowCanvas::Nodes::Cache_1<::Share::GridDir>* CJDABLPELNN; // 0x1068
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DGEBHOHBOOJ; // 0x1070
	::FlowCanvas::Nodes::Cache_1<::ParadoxNotion::OperationMethod>* HIMOKMFLNCG; // 0x1078
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* GINFNIKCEIH; // 0x1080
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DIDAHAIMGGE; // 0x1088
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* KGDENIPDLAN; // 0x1090
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* EFPLLLINJCK; // 0x1098
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* BKCFGCFNIOP; // 0x10A0
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* OCBNIJBACFH; // 0x10A8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::ChessUIIconType>* LKKIBHPECCE; // 0x10B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* HKKHPDLCJMH; // 0x10B8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* CHAGFECAFLL; // 0x10C0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* ACGODKODMCK; // 0x10C8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* IFCKOLFPKFI; // 0x10D0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* CHBEJEFLKDC; // 0x10D8
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* BNNJMPMMHMK; // 0x10E0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* GKCMEGEOHCJ; // 0x10E8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* EKCJALOBJJP; // 0x10F0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* KPJNJDHEIHN; // 0x10F8
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* NDIIBKEALJC; // 0x1100
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::ContactPoint>* NCDPAPCALDC; // 0x1108
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* AMIOHFPKFAJ; // 0x1110
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* MBKGMPMCOPJ; // 0x1118
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::EntityType>* AOBABPONDDK; // 0x1120
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* CMENLBACDKI; // 0x1128
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::TurnBattleUnitQueryFilter>* FGDEHCGEMKO; // 0x1130
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::TurnBattleUnitQueryKey>* EOGBMOBGMHD; // 0x1138
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HackerGamePlayerOnDamagedData>* OHIANFJHHJM; // 0x1140
	::FlowCanvas::Nodes::Buffer_1<::Foundation::Unreal::FTransform3D>* OKMMFLKBEDA; // 0x1148
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* IBIEPOJNKJC; // 0x1150
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* CAHJFNEAJCA; // 0x1158
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::ChessUIIconType>* ECLBPEKHLKJ; // 0x1160
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::TargetValueModifyFunc>* JOHKIDLKAFD; // 0x1168
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* GHJMNAEPOEJ; // 0x1170
	::FlowCanvas::Nodes::Cache_1<::System::UInt32>* HEHFJFLHHIB; // 0x1178
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::NodeVisible>* AMKBHGNGFDA; // 0x1180
	::FlowCanvas::Nodes::Cache_1<::MoleMole::BubbleType>* HMJGEEEHNFN; // 0x1188
	::FlowCanvas::Nodes::Cache_1<::ProtoScript::PostEffectType>* PINBLLEJJGP; // 0x1190
	::FlowCanvas::Nodes::Cache_1<::MoleMole::AnimStateCheckType>* BEPHJAIPGPB; // 0x1198
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* PHOAIKEGKOM; // 0x11A0
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* AOFJJICJENB; // 0x11A8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::HollowSystemUIState>* HFMEPPEMDOH; // 0x11B0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* HENHMAONKHB; // 0x11B8
	::FlowCanvas::Nodes::Cache_1<::System::Single>* JBAEEGANDFI; // 0x11C0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* AHILMDBGKCG; // 0x11C8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* CFAHKLIGBBN; // 0x11D0
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::HollowSystemUIState>* KKMKINGLIIF; // 0x11D8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::SpawnPointMaskRegion>* CFCKPDCKJLE; // 0x11E0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* CKJOEDIGIND; // 0x11E8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::InLevelTimerWidgetOperation>* PLDLMBDILNP; // 0x11F0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ParadoxNotion::OperationMethod>* MMJJMIBFBHJ; // 0x11F8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::TargetValueModifyFunc>* PELHENPJAEO; // 0x1200
	::FlowCanvas::Nodes::Cache_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* EPGMPAILDHF; // 0x1208
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FairyTextUpdateType>* GDOJAPACAAB; // 0x1210
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* DJIPJCMCAGD; // 0x1218
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::AbilityTargetting>* MJANNHAPGPB; // 0x1220
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::HollowSystemType>* KICKICFBDEO; // 0x1228
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* PCMINLBEPCN; // 0x1230
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* OGIBJHKFBGN; // 0x1238
	::FlowCanvas::Nodes::Cache_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* JEKJGCJCDMJ; // 0x1240
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* NFIBKFEMPHK; // 0x1248
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Battle::MonsterAlertInitParams>* PONLBLMIFDM; // 0x1250
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* ALGIPAJIHMO; // 0x1258
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::ContactPoint2D>* MIENPPJHAON; // 0x1260
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* NCOPCGGMBFG; // 0x1268
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* FEGJDIGLPGP; // 0x1270
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::AimRectColor>* JFIEGLNDFJG; // 0x1278
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* FOAAGDCOIKB; // 0x1280
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* HAAONEKJEGH; // 0x1288
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::ChessUIControlType>* MCFEJLBLPAL; // 0x1290
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* DGNGFOCAPEC; // 0x1298
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Rect>* BCOPPKBHCKP; // 0x12A0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Config::InlevelCameraState>* PFMHKFFMDJD; // 0x12A8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* LIIKLENJGCI; // 0x12B0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::TurnBattleUnitQueryFilter>* HCPGCLFBEJF; // 0x12B8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* BHANPMBNAIN; // 0x12C0
	::FlowCanvas::Nodes::Buffer_1<::NOMFEOFFLEI>* GNKIONPPEDC; // 0x12C8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* PGCHLGMOIOE; // 0x12D0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* ELLGCOELOLK; // 0x12D8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Battle::MonsterAlertInitParams>* KBELBCEBLNL; // 0x12E0
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::MonsterFunctionType>* JANPBEPOJBB; // 0x12E8
	::FlowCanvas::Nodes::AddListItem_1<::System::Object*>* KMMDCOBBODM; // 0x12F0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::InlevelCameraState>* ABHOKGKOAOB; // 0x12F8
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* FDKMCAFANJE; // 0x1300
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* DKAAGIGOEAA; // 0x1308
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Battle::GamePlayLogicKind>* NMFDAOMKNNF; // 0x1310
	::FlowCanvas::Nodes::Cache_1<::System::Object*>* OHEDAMDLFMI; // 0x1318
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* GLDJABKFFFI; // 0x1320
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::KeyCode>* PPFJJEKCCED; // 0x1328
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::BaseProperty>* LIMLCFNPPPG; // 0x1330
	::FlowCanvas::Nodes::Buffer_1<::UnityEngine::RaycastHit2D>* EADLHNECOGF; // 0x1338
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* CAGGGLBMFAP; // 0x1340
	::FlowCanvas::Nodes::AddListItem_1<::PipelineCamera::FinalCameraData>* DCFBNOPIJHD; // 0x1348
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* BPNJELMJLKM; // 0x1350
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::Config::PropertyModifyFunction>* HCJIJBKDOKO; // 0x1358
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* AMBCENLGOJH; // 0x1360
	::FlowCanvas::Nodes::AddListItem_1<::UnityEngine::Space>* NPIFFMOHHED; // 0x1368
	::FlowCanvas::Nodes::Cache_1<::UnityEngine::ContactPoint>* FEDIJAEHAII; // 0x1370
	::FlowCanvas::Nodes::AddDictionaryItem_1<::ProtoScript::NodeVisible>* IJOJNALNHFF; // 0x1378
	::FlowCanvas::Nodes::AddListItem_1<::ProtoScript::ChessUIControlType>* LFNKAKMJLMA; // 0x1380
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::Config::WeatherType>* LLKKNBADOBB; // 0x1388
	::FlowCanvas::Nodes::Buffer_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* KLAPJIADAKK; // 0x1390
	::FlowCanvas::Nodes::Buffer_1<::System::Object*>* PDKLMLDDPHF; // 0x1398
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::AnimStateCheckType>* ECKIOFCBOMH; // 0x13A0
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* MCNJPCPIKKO; // 0x13A8
	::FlowCanvas::Nodes::AddListItem_1<::System::Single>* CFFNPKPACFM; // 0x13B0
	::FlowCanvas::Nodes::AddDictionaryItem_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* GMJOFOPBFJF; // 0x13B8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::System::Object*>* AMJKGAMFDMD; // 0x13C0
	::FlowCanvas::Nodes::Buffer_1<::ProtoScript::HollowSystemType>* NKLEGHANDOC; // 0x13C8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::DoubleEliteCardInfo>* MAJKPNIPFPB; // 0x13D0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Config::TargetValueModifyFunc>* CBKFKDLFMIB; // 0x13D8
	::FlowCanvas::Nodes::Cache_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* CMIOMGPEPIL; // 0x13E0
	::FlowCanvas::Nodes::Cache_1<::MoleMole::Battle::LevelQuestOperation>* ANMFGPMIBDK; // 0x13E8
	::FlowCanvas::Nodes::AddDictionaryItem_1<::UnityEngine::RaycastHit>* PGIFMBFDFHF; // 0x13F0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_NGMJMOIOLCB__CTOR_OFFSET))(this);
	}
};
