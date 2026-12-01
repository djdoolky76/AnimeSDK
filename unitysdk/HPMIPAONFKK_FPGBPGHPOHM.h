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

namespace FlowCanvas { template <typename T> class BinderConnection_1; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas { template <typename T> class ValueOutput_1; }
namespace UnityEngine { class Collision2D; }
namespace UnityEngine { class Collision; }

#define HPMIPAONFKK_FPGBPGHPOHM_PHKGADCDPLB_OFFSET UNITYSDK_OFFSET(0xDD18610)
#define HPMIPAONFKK_FPGBPGHPOHM__CTOR_OFFSET UNITYSDK_OFFSET(0xDD18600)

inline static constexpr unsigned int HPMIPAONFKK_FPGBPGHPOHM_TypeDefinitionIndex = 100816;

class HPMIPAONFKK_FPGBPGHPOHM : public ::System::Object
{
public:
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* BNPNEFNMPJM; // 0x10
	::FlowCanvas::ValueInput_1<::MoleMole::Config::MonsterFunctionType>* LAODIIKOJGC; // 0x18
	::FlowCanvas::ValueOutput_1<::MoleMole::AbyssS2_EventType>* ECAKNJPKHOH; // 0x20
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* LEADLGIINEA; // 0x28
	::FlowCanvas::ValueInput_1<::System::Object*>* GHJMNAEPOEJ; // 0x30
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::InlevelCameraState>* AFODHNLLHIC; // 0x38
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* FHDLIHHNAID; // 0x40
	::FlowCanvas::ValueOutput_1<::System::Object*>* HMJGEEEHNFN; // 0x48
	::FlowCanvas::ValueOutput_1<::System::Object*>* MFLAENBMIPN; // 0x50
	::FlowCanvas::ValueInput_1<::ProtoScript::HollowSystemUIState>* DFJBHKAKBKI; // 0x58
	::FlowCanvas::BinderConnection_1<::UnityEngine::KeyCode>* ONNLPKBMGLC; // 0x60
	::FlowCanvas::BinderConnection_1<::MoleMole::Battle::LevelQuestConditionOperation>* NLEMEIBCGKC; // 0x68
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::BaseProperty>* LGECMKBMBOE; // 0x70
	::FlowCanvas::ValueInput_1<::System::Char>* KJFEDLHNEPB; // 0x78
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* GOPKDBAONJL; // 0x80
	::FlowCanvas::ValueInput_1<::UnityEngine::ContactPoint2D>* IHCFEDFKEHL; // 0x88
	::FlowCanvas::ValueInput_1<::UnityEngine::Vector2>* OCFGDALJGDK; // 0x90
	::FlowCanvas::ValueInput_1<::MoleMole::Config::BaseProperty>* AMDJDNHHIIF; // 0x98
	::FlowCanvas::ValueInput_1<::Share::GridDir>* KPJJLIMOIKK; // 0xA0
	::FlowCanvas::ValueInput_1<::System::Object*>* CEKNAIMGILH; // 0xA8
	::FlowCanvas::ValueOutput_1<::System::Single>* MEAECOAJDKH; // 0xB0
	::FlowCanvas::ValueOutput_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* JJEOEKLPLOJ; // 0xB8
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* NNNEBLONKBK; // 0xC0
	::FlowCanvas::ValueInput_1<::MoleMole::InLevelTimerWidgetOperation>* NOBGKGKFHEH; // 0xC8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* JFBKBPDOCJO; // 0xD0
	::FlowCanvas::ValueInput_1<::UnityEngine::RaycastHit2D>* AHCEBKCJAAE; // 0xD8
	::FlowCanvas::ValueInput_1<::PipelineCamera::FinalCameraData>* JBNBFJDPEPP; // 0xE0
	::FlowCanvas::ValueInput_1<::UnityEngine::Quaternion>* EBPOGMELLHB; // 0xE8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::PerformType>* MLEMPMOPAHN; // 0xF0
	::FlowCanvas::BinderConnection_1<::MoleMole::BubbleType>* PGIFMBFDFHF; // 0xF8
	::FlowCanvas::ValueInput_1<::UnityEngine::Bounds>* PBJCJHHDGMC; // 0x100
	::FlowCanvas::BinderConnection_1<::System::Object*>* NMJLMNKONDH; // 0x108
	::FlowCanvas::BinderConnection_1<::UnityEngine::LayerMask>* BKEPJEINOGL; // 0x110
	::FlowCanvas::BinderConnection_1<::System::Object*>* PFMHKFFMDJD; // 0x118
	::FlowCanvas::ValueOutput_1<::MoleMole::TurnBattleUnitQueryFilter>* ECLBPEKHLKJ; // 0x120
	::FlowCanvas::BinderConnection_1<::UnityEngine::WrapMode>* GEOIMJNIEOE; // 0x128
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* EIOKOAPIODO; // 0x130
	::FlowCanvas::ValueInput_1<::MoleMole::FairyTextUpdateType>* MCNJPCPIKKO; // 0x138
	::FlowCanvas::ValueOutput_1<::System::Object*>* OGBNCGCFOJA; // 0x140
	::FlowCanvas::BinderConnection_1<::ProtoScript::PostEffectType>* ANOAGKOBDON; // 0x148
	::FlowCanvas::ValueInput_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* DEEJIIFGGIA; // 0x150
	::FlowCanvas::ValueInput_1<::System::Object*>* LAMEEJOIFDN; // 0x158
	::FlowCanvas::ValueOutput_1<::ProtoScript::ChessUIControlType>* ILINHKHEMHA; // 0x160
	::FlowCanvas::BinderConnection_1<::System::Object*>* NKKNOBHGLHP; // 0x168
	::FlowCanvas::ValueInput_1<::MoleMole::Battle::LevelQuestConditionOperation>* ECGJKGAGBMM; // 0x170
	::FlowCanvas::ValueInput_1<::MoleMole::HollowChessboard::HollowCell>* AOEAFEOPJEB; // 0x178
	::FlowCanvas::ValueInput_1<::System::Object*>* KBELBCEBLNL; // 0x180
	::FlowCanvas::ValueOutput_1<::System::Object*>* DGEBHOHBOOJ; // 0x188
	::FlowCanvas::BinderConnection_1<::UnityEngine::Collision2D*>* KBIBFNMCLEL; // 0x190
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* FJGMJFKCIMI; // 0x198
	::FlowCanvas::ValueInput_1<::ProtoScript::ChessUIControlType>* ONAJNLINCOE; // 0x1A0
	::FlowCanvas::ValueInput_1<::System::Object*>* PEAJMECJMHB; // 0x1A8
	::FlowCanvas::ValueOutput_1<::System::Object*>* JEKEILMACEO; // 0x1B0
	::FlowCanvas::ValueInput_1<::System::Single>* PPKNDHGAJEI; // 0x1B8
	::FlowCanvas::ValueInput_1<::MoleMole::Battle::GamePlayLogicKind>* PLMNCJIENBM; // 0x1C0
	::FlowCanvas::ValueOutput_1<::System::Boolean>* BKDFACMEMPE; // 0x1C8
	::FlowCanvas::ValueInput_1<::MoleMole::Config::AbilityTargetting>* HPCFABINCPI; // 0x1D0
	::FlowCanvas::ValueOutput_1<::UnityEngine::ContactPoint2D>* OFCCPPBDFIH; // 0x1D8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* KIEEKCJNBEN; // 0x1E0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* PEEICOCBINC; // 0x1E8
	::FlowCanvas::BinderConnection_1<::UnityEngine::RigidbodyConstraints>* MJDPCFPHJPN; // 0x1F0
	::FlowCanvas::ValueInput_1<::MoleMole::HackerGamePlayerOnDamagedData>* OFPNBBNNMAA; // 0x1F8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* IOBBPBKDOPJ; // 0x200
	::FlowCanvas::ValueOutput_1<::MoleMole::GameplayTag>* FICHEIIADEB; // 0x208
	::FlowCanvas::ValueOutput_1<::System::Object*>* AFEGBPIJJIC; // 0x210
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::AbilityTargetting>* JBAEEGANDFI; // 0x218
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* DODBODFPPCN; // 0x220
	::FlowCanvas::ValueOutput_1<::MoleMole::BabelTowerTemplateOverrideData>* GEKOOADHKNO; // 0x228
	::FlowCanvas::BinderConnection_1<::System::Object*>* ILMCLHCHKFF; // 0x230
	::FlowCanvas::ValueInput_1<::MoleMole::GameplayTag>* HNMMGBBLLPO; // 0x238
	::FlowCanvas::BinderConnection_1<::ProtoScript::NodeState>* CHBEJEFLKDC; // 0x240
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::MonsterStrengthType>* HPHJIBKEGDP; // 0x248
	::FlowCanvas::BinderConnection_1<::System::Object*>* CPAMJBEJKAM; // 0x250
	::FlowCanvas::ValueInput_1<::System::Object*>* BNNBFLKCABO; // 0x258
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* NEFGDHNPKOC; // 0x260
	::FlowCanvas::ValueInput_1<::MoleMole::Config::ScreenEffectType>* LILAEEEDBMH; // 0x268
	::FlowCanvas::ValueInput_1<::System::Object*>* JGCLHGHJKBI; // 0x270
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* JCGMNHINNAI; // 0x278
	::FlowCanvas::BinderConnection_1<::UnityEngine::Rect>* FHBJJPGOICA; // 0x280
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::ScreenEffectType>* KPAFIPLPFMJ; // 0x288
	::FlowCanvas::ValueInput_1<::MoleMole::EvtDestructionSwitchType>* KGEHIJBMFGN; // 0x290
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* DHNNLMJMPOF; // 0x298
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* CCNJNNICACA; // 0x2A0
	::FlowCanvas::ValueInput_1<::System::Object*>* AEBJDMAGDLG; // 0x2A8
	::FlowCanvas::ValueOutput_1<::System::Object*>* MJANNHAPGPB; // 0x2B0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* IIFMIBPJIIH; // 0x2B8
	::FlowCanvas::ValueOutput_1<::MoleMole::HackerGamePlayerAttachEffectData>* CMMCGBBKEEH; // 0x2C0
	::FlowCanvas::ValueInput_1<::MoleMole::HollowPieceBlendMode>* AAMNBPGMHPL; // 0x2C8
	::FlowCanvas::ValueInput_1<::System::Object*>* KBBFFHNPDDK; // 0x2D0
	::FlowCanvas::ValueOutput_1<::System::Object*>* BOAPGCCHPAG; // 0x2D8
	::FlowCanvas::ValueInput_1<::MoleMole::SpawnPointMaskRegion>* FMDFKMNLGDK; // 0x2E0
	::FlowCanvas::ValueOutput_1<::ParadoxNotion::OperationMethod>* LGDOKMBEFDD; // 0x2E8
	::FlowCanvas::ValueInput_1<::UnityEngine::Ray>* FMMFFKKBGMH; // 0x2F0
	::FlowCanvas::ValueOutput_1<::System::Object*>* ODCNGOPIHPB; // 0x2F8
	::FlowCanvas::ValueInput_1<::MoleMole::Config::CampType>* OMFHMJJMKJG; // 0x300
	::FlowCanvas::ValueOutput_1<::System::Object*>* OPCFJNELLLN; // 0x308
	::FlowCanvas::ValueOutput_1<::MoleMole::ScoreUIAnimationType>* KMENGBEJNHL; // 0x310
	::FlowCanvas::ValueInput_1<::MoleMole::Vector2Int>* KKMKINGLIIF; // 0x318
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::PropertyModifyFunction>* DAFEGKJIDKC; // 0x320
	::FlowCanvas::ValueOutput_1<::System::UInt32>* PEIIGMONAPP; // 0x328
	::FlowCanvas::ValueInput_1<::System::Object*>* LIMLCFNPPPG; // 0x330
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::ModifierStacking>* CIPPEBDFLAI; // 0x338
	::FlowCanvas::BinderConnection_1<::UnityEngine::RaycastHit>* FFLAHEOLCFB; // 0x340
	::FlowCanvas::BinderConnection_1<::ProtoScript::NodeVisible>* MJPHKMCCPCN; // 0x348
	::FlowCanvas::BinderConnection_1<::System::Object*>* EAHBOJJOJIE; // 0x350
	::FlowCanvas::BinderConnection_1<::System::Object*>* JOHKIDLKAFD; // 0x358
	::FlowCanvas::ValueInput_1<::System::Object*>* IIKIJOFEDJP; // 0x360
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* GAFCMAFLLBH; // 0x368
	::FlowCanvas::BinderConnection_1<::MoleMole::TurnBattleUnitQueryKey>* KBKHAHIIAMN; // 0x370
	::FlowCanvas::BinderConnection_1<::System::Object*>* DFGECPGIIEJ; // 0x378
	::FlowCanvas::ValueInput_1<::MoleMole::BabelTowerTemplateOverrideData>* MLJBDAOLNOI; // 0x380
	::FlowCanvas::ValueInput_1<::MoleMole::Config::WeatherType>* EADLHNECOGF; // 0x388
	::FlowCanvas::ValueInput_1<::ProtoScript::ChessUIIconType>* MDJIDKOMBJD; // 0x390
	::FlowCanvas::ValueOutput_1<::ProtoScript::HollowSystemUIState>* DKAAGIGOEAA; // 0x398
	::FlowCanvas::ValueInput_1<::MoleMole::HackerGameCliParamType>* BACLFJMHFJJ; // 0x3A0
	::FlowCanvas::ValueOutput_1<::MoleMole::InLevelTimerWidgetOperation>* HNJNLMMEFFI; // 0x3A8
	::FlowCanvas::ValueOutput_1<::System::Object*>* MOBBGHNEAAO; // 0x3B0
	::FlowCanvas::ValueInput_1<::System::UInt32>* ANABOJKFEDO; // 0x3B8
	::FlowCanvas::ValueInput_1<::MoleMole::AnimStateCheckType>* FNEBFJIDCOG; // 0x3C0
	::FlowCanvas::ValueInput_1<::MoleMole::MultiTaskNodeHandle>* DCFBNOPIJHD; // 0x3C8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* NEGHDJOMIBL; // 0x3D0
	::FlowCanvas::ValueInput_1<::System::Object*>* EEALAGNFIEM; // 0x3D8
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::AbilitySpecialParamType>* LGPFEADPLJN; // 0x3E0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* AOOLMODMADH; // 0x3E8
	::FlowCanvas::ValueOutput_1<::ProtoScript::NodeVisible>* OALIDLBGLAH; // 0x3F0
	::FlowCanvas::ValueInput_1<::MoleMole::BubbleType>* EEOPLHFBJFA; // 0x3F8
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* GOILLABDPFO; // 0x400
	::FlowCanvas::ValueInput_1<::UnityEngine::LayerMask>* HLNFFAPIJOO; // 0x408
	::FlowCanvas::BinderConnection_1<::MoleMole::HackerGameCliParamType>* LPNAIACMKJE; // 0x410
	::FlowCanvas::ValueOutput_1<::System::Object*>* FAAACOCCHGJ; // 0x418
	::FlowCanvas::BinderConnection_1<::MoleMole::Battle::LevelQuestOperation>* OEOHIMONMMM; // 0x420
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::CampType>* JAKIKBMOJFI; // 0x428
	::FlowCanvas::ValueInput_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* ONKGOAMAEFK; // 0x430
	::FlowCanvas::BinderConnection_1<::ProtoScript::HollowSystemUIState>* LIENKNJMOLC; // 0x438
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* FGDEHCGEMKO; // 0x440
	::FlowCanvas::ValueOutput_1<::System::Object*>* AHLLAONJFNB; // 0x448
	::FlowCanvas::ValueInput_1<::MoleMole::Config::InputType>* NBNHNFBKFDP; // 0x450
	::FlowCanvas::ValueOutput_1<::MoleMole::Level::RatingType>* CBKFKDLFMIB; // 0x458
	::FlowCanvas::ValueOutput_1<::Foundation::Unreal::FTransform3D>* DJACIHGAPFD; // 0x460
	::FlowCanvas::BinderConnection_1<::UnityEngine::Space>* DMPIGJGMNCJ; // 0x468
	::FlowCanvas::ValueInput_1<::UnityEngine::RaycastHit>* DBOHJHKKFED; // 0x470
	::FlowCanvas::BinderConnection_1<::System::Object*>* MFPPFDBMPFN; // 0x478
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::PropertyModifyFunction>* FEDIJAEHAII; // 0x480
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* GPPFIDHPIFD; // 0x488
	::FlowCanvas::BinderConnection_1<::System::Object*>* ELAIFMELACM; // 0x490
	::FlowCanvas::ValueInput_1<::System::Object*>* IIHMNKNCMFI; // 0x498
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::AbilitySpecialParamType>* KDOHPKKOLHN; // 0x4A0
	::FlowCanvas::ValueOutput_1<::System::Object*>* PPLFHGHGCDH; // 0x4A8
	::FlowCanvas::ValueOutput_1<::System::Object*>* JEKJGCJCDMJ; // 0x4B0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* KHCPIKPMLIC; // 0x4B8
	::FlowCanvas::BinderConnection_1<::UnityEngine::Collision*>* JKJGAKCBCEI; // 0x4C0
	::FlowCanvas::BinderConnection_1<::MoleMole::SpawnPointMaskRegion>* FIKBMJENBEB; // 0x4C8
	::FlowCanvas::ValueInput_1<::NOMFEOFFLEI>* LGGPLOJKGCP; // 0x4D0
	::FlowCanvas::BinderConnection_1<::UnityEngine::Bounds>* OMKMOEALIOH; // 0x4D8
	::FlowCanvas::ValueOutput_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* IABHADNFCLC; // 0x4E0
	::FlowCanvas::ValueOutput_1<::MoleMole::BubbleType>* DCCFGMPNMIF; // 0x4E8
	::FlowCanvas::ValueInput_1<::ProtoScript::NodeState>* CPKIMBKGFMP; // 0x4F0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* BPNJELMJLKM; // 0x4F8
	::FlowCanvas::ValueInput_1<::MoleMole::AbyssS2_EventType>* LMGEHEHCHHF; // 0x500
	::FlowCanvas::BinderConnection_1<::ProtoScript::ChessUIIconType>* AMJKGAMFDMD; // 0x508
	::FlowCanvas::ValueInput_1<::System::Object*>* NMFDAOMKNNF; // 0x510
	::FlowCanvas::BinderConnection_1<::System::Object*>* MCDDHOBOHLA; // 0x518
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* ANMCGOCGIHN; // 0x520
	::FlowCanvas::ValueInput_1<::System::Object*>* FOIFMJIJGEN; // 0x528
	::FlowCanvas::ValueInput_1<::MoleMole::Config::MonsterStrengthType>* LJEJPLDBJFJ; // 0x530
	::FlowCanvas::ValueInput_1<::System::Object*>* HCJIJBKDOKO; // 0x538
	::FlowCanvas::BinderConnection_1<::System::Object*>* CIDGFIDNFEI; // 0x540
	::FlowCanvas::ValueOutput_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* DIIAPDGOAMJ; // 0x548
	::FlowCanvas::ValueInput_1<::System::Object*>* NJJALMFEFOP; // 0x550
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* PIAGNJCGJEE; // 0x558
	::FlowCanvas::ValueOutput_1<::System::Object*>* NHHOFLCINBO; // 0x560
	::FlowCanvas::ValueInput_1<::MoleMole::ChessEntityType>* PEFEFFFGFMM; // 0x568
	::FlowCanvas::ValueInput_1<::UnityEngine::Rect>* POAHPBEFMBD; // 0x570
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::PerformType>* JALPPLAAFAG; // 0x578
	::FlowCanvas::ValueInput_1<::MoleMole::Config::TimePeriodType>* AKMLKFJLFHP; // 0x580
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::MonsterFunctionType>* JFDFHMCDONG; // 0x588
	::FlowCanvas::ValueOutput_1<::MoleMole::FairyTextUpdateType>* DJIPJCMCAGD; // 0x590
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* OKMMFLKBEDA; // 0x598
	::FlowCanvas::ValueInput_1<::MoleMole::TaskCompletionSourceNodeHandle>* GMHPNEGLHOE; // 0x5A0
	::FlowCanvas::ValueOutput_1<::MoleMole::StatusEffectType>* JFIEGLNDFJG; // 0x5A8
	::FlowCanvas::ValueInput_1<::MoleMole::StatusEffectType>* LFNKAKMJLMA; // 0x5B0
	::FlowCanvas::ValueOutput_1<::MoleMole::HackerGameCliParamType>* EKCJALOBJJP; // 0x5B8
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* OHIANFJHHJM; // 0x5C0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* IBKEFFPDIIG; // 0x5C8
	::FlowCanvas::ValueInput_1<::MoleMole::Config::AbilitySpecialParamType>* NHLGFGELNHK; // 0x5D0
	::FlowCanvas::ValueOutput_1<::UnityEngine::KeyCode>* OGIBJHKFBGN; // 0x5D8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* FEJKLFJDFAD; // 0x5E0
	::FlowCanvas::BinderConnection_1<::System::Object*>* AGPNGFBCOHM; // 0x5E8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* JEPJOPIENBH; // 0x5F0
	::FlowCanvas::ValueOutput_1<::MoleMole::DoubleEliteCardInfo>* CIMAEMAPNNB; // 0x5F8
	::FlowCanvas::ValueInput_1<::MoleMole::HackerGamePlayerAttachEffectData>* BLFAKMGNEIA; // 0x600
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::MonsterFunctionType>* LJODLHCFDKN; // 0x608
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::AbilityTargetting>* CNFPHNEPPNN; // 0x610
	::FlowCanvas::ValueOutput_1<::MoleMole::Level::BangbooPlayType>* EELKICLJFAD; // 0x618
	::FlowCanvas::ValueInput_1<::System::Object*>* BEDBONBDFAI; // 0x620
	::FlowCanvas::ValueOutput_1<::MoleMole::Battle::LevelQuestConditionOperation>* LFEPHJGJLEJ; // 0x628
	::FlowCanvas::ValueOutput_1<::System::Object*>* GMLHDHGALOB; // 0x630
	::FlowCanvas::ValueInput_1<::MoleMole::HackerGameDamageData>* IHEPBONBMFB; // 0x638
	::FlowCanvas::BinderConnection_1<::System::Object*>* DMAEPHBMNOK; // 0x640
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* AOBABPONDDK; // 0x648
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* LFEDMHHFHAD; // 0x650
	::FlowCanvas::ValueOutput_1<::MoleMole::ChessEntityType>* CGNDMHPCFKO; // 0x658
	::FlowCanvas::ValueOutput_1<::System::Object*>* LBNFHHJIOKF; // 0x660
	::FlowCanvas::ValueInput_1<::MoleMole::TurnBattleUnitQueryKey>* KICKICFBDEO; // 0x668
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::PerformType>* LDCBICAHKFD; // 0x670
	::FlowCanvas::BinderConnection_1<::System::Object*>* DCKODGGPFDG; // 0x678
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* FCFNJPAAICH; // 0x680
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::InputType>* KIFCPOJLCEM; // 0x688
	::FlowCanvas::ValueOutput_1<::MoleMole::Battle::GamePlayLogicKind>* BLMDGNCPEEK; // 0x690
	::FlowCanvas::ValueOutput_1<::UnityEngine::Quaternion>* OODNNNADFOH; // 0x698
	::FlowCanvas::BinderConnection_1<::System::Object*>* CGKOPHGIKCJ; // 0x6A0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* EPGMPAILDHF; // 0x6A8
	::FlowCanvas::ValueOutput_1<::ProtoScript::ChessUIIconType>* PFPIHFBPJDK; // 0x6B0
	::FlowCanvas::ValueOutput_1<::System::Object*>* CKPGONANKLG; // 0x6B8
	::FlowCanvas::BinderConnection_1<::ParadoxNotion::OperationMethod>* OFLHNHHDOBO; // 0x6C0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* AEAAMPEJIKH; // 0x6C8
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* EIFAELFAIKA; // 0x6D0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* ANMFGPMIBDK; // 0x6D8
	::FlowCanvas::ValueOutput_1<::ProtoScript::AimRectColor>* LPFKFMIGMMF; // 0x6E0
	::FlowCanvas::ValueInput_1<::System::Object*>* OEANMGBCOBH; // 0x6E8
	::FlowCanvas::BinderConnection_1<::ProtoScript::AimRectColor>* ELLGCOELOLK; // 0x6F0
	::FlowCanvas::BinderConnection_1<::UnityEngine::ContactPoint2D>* PAJLHFJBGGP; // 0x6F8
	::FlowCanvas::ValueInput_1<::System::Object*>* OAOOPNJFKAJ; // 0x700
	::FlowCanvas::ValueInput_1<::MoleMole::ScoreUIAnimationType>* GMFGOJKIAMN; // 0x708
	::FlowCanvas::BinderConnection_1<::MoleMole::Battle::MonsterAlertInitParams>* AEODCLLDNBF; // 0x710
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* KIPPEPJOGFM; // 0x718
	::FlowCanvas::BinderConnection_1<::MoleMole::AnimStateCheckType>* LPNEHLNOMMI; // 0x720
	::FlowCanvas::ValueOutput_1<::System::Object*>* KOPFIJBHGJO; // 0x728
	::FlowCanvas::ValueInput_1<::System::Object*>* JNFLMAFBMLE; // 0x730
	::FlowCanvas::ValueInput_1<::System::Object*>* HMONAAIAOOM; // 0x738
	::FlowCanvas::BinderConnection_1<::System::Object*>* BMECIHGJBJA; // 0x740
	::FlowCanvas::ValueOutput_1<::Share::GridDir>* PHOAIKEGKOM; // 0x748
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* KBBMLFMJKHD; // 0x750
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::TimePeriodType>* EKBALINGJKK; // 0x758
	::FlowCanvas::ValueOutput_1<::System::Object*>* CIBEPHLJIAA; // 0x760
	::FlowCanvas::BinderConnection_1<::MoleMole::Level::BangbooPlayType>* FCBGFGKICPJ; // 0x768
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* HCPGCLFBEJF; // 0x770
	::FlowCanvas::ValueInput_1<::System::Object*>* NHNCOGJKHCE; // 0x778
	::FlowCanvas::ValueInput_1<::UnityEngine::RigidbodyConstraints>* IBADHLBEEJB; // 0x780
	::FlowCanvas::ValueOutput_1<::System::Object*>* KAALELPHJFG; // 0x788
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::MusicBattleMarkerNodeType>* AJANNMOBPPB; // 0x790
	::FlowCanvas::ValueOutput_1<::MoleMole::Vector2Int>* NKLEGHANDOC; // 0x798
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* PLDLMBDILNP; // 0x7A0
	::FlowCanvas::BinderConnection_1<::MoleMole::InLevelTimerWidgetOperation>* ADAHMMBBOGD; // 0x7A8
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::MusicBattleMarkerNodeType>* CIIFNEJBMCL; // 0x7B0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* NIGOKCPMDMF; // 0x7B8
	::FlowCanvas::ValueInput_1<::UnityEngine::WrapMode>* FDKMCAFANJE; // 0x7C0
	::FlowCanvas::ValueOutput_1<::System::Int32>* PMHOGPPPHFO; // 0x7C8
	::FlowCanvas::ValueOutput_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* ACGODKODMCK; // 0x7D0
	::FlowCanvas::ValueInput_1<::MoleMole::Config::ModifierStacking>* HNDDLALLGIM; // 0x7D8
	::FlowCanvas::ValueOutput_1<::UnityEngine::Rect>* BBEDFAGJJKJ; // 0x7E0
	::FlowCanvas::ValueOutput_1<::System::Object*>* IOCNJCOMICB; // 0x7E8
	::FlowCanvas::ValueOutput_1<::MoleMole::SpawnPointMaskRegion>* GNKIONPPEDC; // 0x7F0
	::FlowCanvas::ValueOutput_1<::ProtoScript::NodeState>* IBIEPOJNKJC; // 0x7F8
	::FlowCanvas::ValueInput_1<::System::Object*>* COCKDNOKNAE; // 0x800
	::FlowCanvas::ValueOutput_1<::System::Object*>* EENPHLPBAMN; // 0x808
	::FlowCanvas::ValueOutput_1<::System::Object*>* MONOMFOBKIB; // 0x810
	::FlowCanvas::ValueInput_1<::System::Object*>* MLLJMHPJIDE; // 0x818
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* JNLAMEKLEIM; // 0x820
	::FlowCanvas::ValueInput_1<::ProtoScript::AimRectColor>* OJFHFOBPADN; // 0x828
	::FlowCanvas::BinderConnection_1<::MoleMole::ScoreUIAnimationType>* NIGMBLFMGPH; // 0x830
	::FlowCanvas::ValueOutput_1<::MoleMole::MultiTaskNodeHandle>* HDIOPFCIKML; // 0x838
	::FlowCanvas::ValueOutput_1<::UnityEngine::LayerMask>* GLDJABKFFFI; // 0x840
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* PHNCIENEHOE; // 0x848
	::FlowCanvas::ValueOutput_1<::System::Object*>* OBKHJBACPLA; // 0x850
	::FlowCanvas::BinderConnection_1<::System::Object*>* OECELOEEOAE; // 0x858
	::FlowCanvas::ValueOutput_1<::System::Object*>* LGDKKBNIADN; // 0x860
	::FlowCanvas::ValueInput_1<::System::Object*>* CPJMDEJIKNJ; // 0x868
	::FlowCanvas::BinderConnection_1<::ProtoScript::ChessUIControlType>* MBKGMPMCOPJ; // 0x870
	::FlowCanvas::ValueOutput_1<::UnityEngine::Space>* LJBPEMHEDOF; // 0x878
	::FlowCanvas::ValueOutput_1<::UnityEngine::Vector3>* AMBCENLGOJH; // 0x880
	::FlowCanvas::ValueOutput_1<::UnityEngine::ContactPoint>* ICDGPGJCFDN; // 0x888
	::FlowCanvas::ValueInput_1<::System::Object*>* GOECGJECGNB; // 0x890
	::FlowCanvas::ValueInput_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* LKEEPHDHHIO; // 0x898
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::EntityType>* CKJOEDIGIND; // 0x8A0
	::FlowCanvas::ValueInput_1<::UnityEngine::Vector3>* IBFJPKLDHJI; // 0x8A8
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::InlevelCameraState>* OPHJEDFOOGF; // 0x8B0
	::FlowCanvas::ValueInput_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* IGPIFDAEKFI; // 0x8B8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* NICKLLLPFAD; // 0x8C0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* CJIMCOJDMLH; // 0x8C8
	::FlowCanvas::ValueOutput_1<::System::Object*>* NAKGOKOELND; // 0x8D0
	::FlowCanvas::ValueInput_1<::System::Object*>* DPDDMBFKGAO; // 0x8D8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* DLDIIGPCJEF; // 0x8E0
	::FlowCanvas::ValueOutput_1<::MoleMole::EntityHandle>* FOAAGDCOIKB; // 0x8E8
	::FlowCanvas::ValueOutput_1<::MoleMole::HollowPieceBlendMode>* GGOIFGCFGEE; // 0x8F0
	::FlowCanvas::ValueOutput_1<::System::Object*>* ONCLKGGAJPH; // 0x8F8
	::FlowCanvas::BinderConnection_1<::ProtoScript::HollowSystemType>* KGDENIPDLAN; // 0x900
	::FlowCanvas::ValueInput_1<::ProtoScript::EndHollowMiniGameType>* NFIBKFEMPHK; // 0x908
	::FlowCanvas::ValueOutput_1<::MoleMole::TaskCompletionSourceNodeHandle>* MCFEJLBLPAL; // 0x910
	::FlowCanvas::ValueInput_1<::System::Object*>* NDIIBKEALJC; // 0x918
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* NOEJNDEMAGM; // 0x920
	::FlowCanvas::ValueInput_1<::MoleMole::Battle::MonsterAlertInitParams>* FBFFNPFDOBC; // 0x928
	::FlowCanvas::ValueOutput_1<::System::Char>* MFMAOBGNFBC; // 0x930
	::FlowCanvas::BinderConnection_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* MIHEHKJHNEO; // 0x938
	::FlowCanvas::ValueOutput_1<::MoleMole::TurnBattleUnitQueryKey>* PGNAEAIEAOK; // 0x940
	::FlowCanvas::ValueInput_1<::System::Object*>* AGPFPFPFJJD; // 0x948
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* PHCKAAFJNDB; // 0x950
	::FlowCanvas::ValueOutput_1<::System::Object*>* AAIBJIILGCK; // 0x958
	::FlowCanvas::BinderConnection_1<::System::Object*>* JBFNPIGAOPO; // 0x960
	::FlowCanvas::ValueInput_1<::System::Object*>* KIKMECJBAAD; // 0x968
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* BEPHJAIPGPB; // 0x970
	::FlowCanvas::ValueOutput_1<::UnityEngine::RaycastHit>* DKAAGGDCJIP; // 0x978
	::FlowCanvas::BinderConnection_1<::MoleMole::HollowPieceBlendMode>* HADFFDDHMCN; // 0x980
	::FlowCanvas::ValueInput_1<::ProtoScript::NodeVisible>* KLAPJIADAKK; // 0x988
	::FlowCanvas::ValueOutput_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* BHMODNHNEGE; // 0x990
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* LNEDEIMIFID; // 0x998
	::FlowCanvas::ValueOutput_1<::System::Object*>* GHDGPBPHDIN; // 0x9A0
	::FlowCanvas::ValueOutput_1<::UnityEngine::Collision*>* FPKFACEHPCL; // 0x9A8
	::FlowCanvas::ValueInput_1<::UnityEngine::KeyCode>* LFCPKDJGBIB; // 0x9B0
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::EntityType>* KKAIDCGPNJD; // 0x9B8
	::FlowCanvas::BinderConnection_1<::UnityEngine::Vector4>* GDGHGGMHMFA; // 0x9C0
	::FlowCanvas::ValueOutput_1<::UnityEngine::Color>* CAGGGLBMFAP; // 0x9C8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* GHANMGMFLEM; // 0x9D0
	::FlowCanvas::ValueInput_1<::MoleMole::Config::TargetValueModifyFunc>* ODPKHOLKNAM; // 0x9D8
	::FlowCanvas::BinderConnection_1<::System::Char>* GINFNIKCEIH; // 0x9E0
	::FlowCanvas::BinderConnection_1<::UnityEngine::RaycastHit2D>* HHHDKCNFGON; // 0x9E8
	::FlowCanvas::ValueOutput_1<::UnityEngine::Vector2>* NDNCDNGDBMM; // 0x9F0
	::FlowCanvas::ValueOutput_1<::System::Object*>* DBNHJLCAKGF; // 0x9F8
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* MPOGPDAJDOL; // 0xA00
	::FlowCanvas::ValueInput_1<::MoleMole::Config::PropertyModifyFunction>* CFIMBOOHOLG; // 0xA08
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* BHFBLHLLMGK; // 0xA10
	::FlowCanvas::ValueInput_1<::System::Object*>* FKHJOONKHKO; // 0xA18
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* EGPANHIEIFI; // 0xA20
	::FlowCanvas::BinderConnection_1<::MoleMole::Battle::GamePlayLogicKind>* FBICAGGAKEL; // 0xA28
	::FlowCanvas::ValueInput_1<::MoleMole::Level::RatingType>* PELHENPJAEO; // 0xA30
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::ModifierStacking>* HCKPAJMPGLM; // 0xA38
	::FlowCanvas::ValueOutput_1<::UnityEngine::WrapMode>* AHILMDBGKCG; // 0xA40
	::FlowCanvas::ValueInput_1<::System::Object*>* OKICPJCIFHP; // 0xA48
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* HPGODNNNKNG; // 0xA50
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* IAKIPFPLKNM; // 0xA58
	::FlowCanvas::ValueOutput_1<::UnityEngine::Collision2D*>* LJEHIOHMCDC; // 0xA60
	::FlowCanvas::ValueInput_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* BKCFGCFNIOP; // 0xA68
	::FlowCanvas::ValueInput_1<::UnityEngine::Space>* OJEJDEPHAJL; // 0xA70
	::FlowCanvas::BinderConnection_1<::System::Object*>* LBFHNOFNECC; // 0xA78
	::FlowCanvas::ValueOutput_1<::UnityEngine::Bounds>* GMEAOIDHKDJ; // 0xA80
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* OHEDAMDLFMI; // 0xA88
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* IAOBDHDMNJP; // 0xA90
	::FlowCanvas::ValueInput_1<::System::Object*>* FBJGDIMECKB; // 0xA98
	::FlowCanvas::ValueOutput_1<::MoleMole::HollowChessboard::HollowCell>* MMDBDGHNDOF; // 0xAA0
	::FlowCanvas::ValueInput_1<::System::Object*>* ALBICBOJLBE; // 0xAA8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* MHJAAEJAAFD; // 0xAB0
	::FlowCanvas::ValueInput_1<::UnityEngine::Collision*>* DFLECBGCKLK; // 0xAB8
	::FlowCanvas::ValueOutput_1<::System::Object*>* FKPGMIFGOGC; // 0xAC0
	::FlowCanvas::BinderConnection_1<::System::Object*>* DDANIGBFHNO; // 0xAC8
	::FlowCanvas::ValueOutput_1<::MoleMole::Battle::MonsterAlertInitParams>* ACFGMOFIACI; // 0xAD0
	::FlowCanvas::ValueOutput_1<::MoleMole::HackerGamePlayerOnDamagedData>* APEHEHMABGG; // 0xAD8
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::TargetValueModifyFunc>* EPFKHBMBLCP; // 0xAE0
	::FlowCanvas::ValueOutput_1<::System::Object*>* CGGONMJOFGI; // 0xAE8
	::FlowCanvas::ValueOutput_1<::PipelineCamera::FinalCameraData>* FLDGMGKFKHD; // 0xAF0
	::FlowCanvas::ValueInput_1<::UnityEngine::Collision2D*>* LCIFKLDKPBI; // 0xAF8
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* FBNMIDIGLGL; // 0xB00
	::FlowCanvas::ValueOutput_1<::System::Object*>* DIDAHAIMGGE; // 0xB08
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* OHLELOBGLDP; // 0xB10
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* JGBKGECBPAH; // 0xB18
	::FlowCanvas::ValueOutput_1<::System::Object*>* GDOJAPACAAB; // 0xB20
	::FlowCanvas::BinderConnection_1<::UnityEngine::Ray>* AEFCOBEEFEP; // 0xB28
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::BaseProperty>* NGFAINONCBO; // 0xB30
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::ScreenEffectType>* CFCKPDCKJLE; // 0xB38
	::FlowCanvas::ValueOutput_1<::UnityEngine::Ray>* PDKLMLDDPHF; // 0xB40
	::FlowCanvas::ValueOutput_1<::MoleMole::HackerGameDamageData>* JLEAMPDOAFN; // 0xB48
	::FlowCanvas::ValueInput_1<::UnityEngine::Keyframe>* DNNICIDBIJK; // 0xB50
	::FlowCanvas::ValueOutput_1<::UnityEngine::RaycastHit2D>* DIMCJHNPIBD; // 0xB58
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::WeatherType>* LGDMNILFDKG; // 0xB60
	::FlowCanvas::ValueInput_1<::MoleMole::DoubleEliteCardInfo>* BGADMIEKKDD; // 0xB68
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* BALIACNBKAH; // 0xB70
	::FlowCanvas::BinderConnection_1<::MoleMole::EvtDestructionSwitchType>* CALMLBDGIAE; // 0xB78
	::FlowCanvas::ValueInput_1<::MoleMole::Config::MusicBattleMarkerNodeType>* KHENJONFCPG; // 0xB80
	::FlowCanvas::ValueOutput_1<::UnityEngine::Vector4>* PCMINLBEPCN; // 0xB88
	::FlowCanvas::ValueInput_1<::ProtoScript::HollowSystemType>* NCOPCGGMBFG; // 0xB90
	::FlowCanvas::ValueInput_1<::ParadoxNotion::OperationMethod>* KJKDCPIFENF; // 0xB98
	::FlowCanvas::ValueInput_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* JANPBEPOJBB; // 0xBA0
	::FlowCanvas::ValueOutput_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* NLNPCMDJOLJ; // 0xBA8
	::FlowCanvas::ValueOutput_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* ONGFLLELEKC; // 0xBB0
	::FlowCanvas::BinderConnection_1<::MoleMole::TurnBattleUnitQueryFilter>* HKKHPDLCJMH; // 0xBB8
	::FlowCanvas::ValueOutput_1<::MoleMole::EvtDestructionSwitchType>* AFLHGGGMLLM; // 0xBC0
	::FlowCanvas::ValueInput_1<::ProtoScript::PostEffectType>* HAALCJFOMLP; // 0xBC8
	::FlowCanvas::ValueInput_1<::Foundation::Unreal::FTransform3D>* AOFJJICJENB; // 0xBD0
	::FlowCanvas::ValueInput_1<::MoleMole::Config::InlevelCameraState>* FFFNMLMBFBP; // 0xBD8
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::InputType>* BBMMBBIDINN; // 0xBE0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* BFOAFJHJGMJ; // 0xBE8
	::FlowCanvas::ValueInput_1<::MoleMole::Level::BangbooPlayType>* MPOKOEKKNML; // 0xBF0
	::FlowCanvas::ValueOutput_1<::ProtoScript::HollowSystemType>* EHJPFMBAIPM; // 0xBF8
	::FlowCanvas::ValueOutput_1<::System::Object*>* ENIGEHDBKIK; // 0xC00
	::FlowCanvas::ValueInput_1<::MoleMole::Battle::LevelQuestOperation>* ACEFLHNGBHC; // 0xC08
	::FlowCanvas::ValueOutput_1<::MoleMole::Config::TargetValueModifyFunc>* INFPNAPCNGH; // 0xC10
	::FlowCanvas::BinderConnection_1<::UnityEngine::Color>* CIGLIFKJPNI; // 0xC18
	::FlowCanvas::ValueOutput_1<::ProtoScript::EndHollowMiniGameType>* LIIKLENJGCI; // 0xC20
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* EGJOIMEMPBB; // 0xC28
	::FlowCanvas::BinderConnection_1<::ProtoScript::EndHollowMiniGameType>* IFCKOLFPKFI; // 0xC30
	::FlowCanvas::ValueOutput_1<::NOMFEOFFLEI>* BEEGNICGJIM; // 0xC38
	::FlowCanvas::ValueInput_1<::UnityEngine::Color>* EOCBGIFBDPG; // 0xC40
	::FlowCanvas::ValueOutput_1<::MoleMole::AnimStateCheckType>* OHNLNNJIOFC; // 0xC48
	::FlowCanvas::ValueOutput_1<::UnityEngine::RigidbodyConstraints>* JOCMOIMOOOH; // 0xC50
	::FlowCanvas::BinderConnection_1<::System::Object*>* DPABNKHFHEO; // 0xC58
	::FlowCanvas::BinderConnection_1<::NOMFEOFFLEI>* NNILMEDHJDL; // 0xC60
	::FlowCanvas::ValueInput_1<::UnityEngine::Vector4>* AKIEOPGAOKJ; // 0xC68
	::FlowCanvas::BinderConnection_1<::System::Object*>* KALMPPAMJIB; // 0xC70
	::FlowCanvas::ValueInput_1<::MoleMole::TurnBattleUnitQueryFilter>* ICOCCCKJBPJ; // 0xC78
	::FlowCanvas::ValueInput_1<::UnityEngine::ContactPoint>* AGOCAFLNHOL; // 0xC80
	::FlowCanvas::ValueInput_1<::System::Object*>* PPFJJEKCCED; // 0xC88
	::FlowCanvas::ValueOutput_1<::MoleMole::Battle::LevelQuestOperation>* GDOHNEEBCJK; // 0xC90
	::FlowCanvas::BinderConnection_1<::UnityEngine::ContactPoint>* ICKFIKLBJOJ; // 0xC98
	::FlowCanvas::BinderConnection_1<::UnityEngine::Keyframe>* DMMLGBMJCNG; // 0xCA0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* AAGGODKAPGN; // 0xCA8
	::FlowCanvas::ValueOutput_1<::System::Object*>* IMDDHFOIPKK; // 0xCB0
	::FlowCanvas::ValueOutput_1<::System::Object*>* ICKJKDGFLJP; // 0xCB8
	::FlowCanvas::ValueInput_1<::MoleMole::Config::EntityType>* KOCHPGFADMJ; // 0xCC0
	::FlowCanvas::ValueInput_1<::System::Object*>* FGDNMLLFNJK; // 0xCC8
	::FlowCanvas::BinderConnection_1<::System::Object*>* JKLPPIBKMNK; // 0xCD0
	::FlowCanvas::ValueOutput_1<::ProtoScript::PostEffectType>* CBPBIANMPNB; // 0xCD8
	::FlowCanvas::ValueOutput_1<::UnityEngine::Keyframe>* IGINEFGLMIH; // 0xCE0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* EOGBMOBGMHD; // 0xCE8
	::FlowCanvas::ValueInput_1<::System::Object*>* EFPLLLINJCK; // 0xCF0
	::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* LIJKNOBOEJL; // 0xCF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_FPGBPGHPOHM__CTOR_OFFSET))(this);
	}

	::System::Void PHKGADCDPLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_FPGBPGHPOHM_PHKGADCDPLB_OFFSET))(this);
	}
};
