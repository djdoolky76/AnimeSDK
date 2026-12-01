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

namespace NodeCanvas::Framework { template <typename T> class Variable_1; }
namespace NodeCanvas::Framework::Internal { template <typename T> class ReflectedAction_1; }
namespace NodeCanvas::Framework::Internal { template <typename T> class ReflectedFunction_1; }
namespace NodeCanvas::Tasks::Actions { template <typename T> class AddElementToDictionary_1; }
namespace UnityEngine { class Collision2D; }
namespace UnityEngine { class Collision; }

#define HPMIPAONFKK_DFPBDCNIAAG__CTOR_OFFSET UNITYSDK_OFFSET(0xDD185A0)

inline static constexpr unsigned int HPMIPAONFKK_DFPBDCNIAAG_TypeDefinitionIndex = 100826;

class HPMIPAONFKK_DFPBDCNIAAG : public ::System::Object
{
public:
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* DIDAHAIMGGE; // 0x10
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Collision2D*>* GDOHNEEBCJK; // 0x18
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* KBELBCEBLNL; // 0x20
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* IBEEKEHEBGA; // 0x28
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::SpawnPointMaskRegion>* ECKIOFCBOMH; // 0x30
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* LFCPKDJGBIB; // 0x38
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::DoubleEliteCardInfo>* NBNHNFBKFDP; // 0x40
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* ONAJNLINCOE; // 0x48
	::NodeCanvas::Framework::Variable_1<::ProtoScript::HollowSystemType>* IKAPCJJEMJK; // 0x50
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::MonsterStrengthType>* MMOICLAGNGE; // 0x58
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* JANPBEPOJBB; // 0x60
	::NodeCanvas::Framework::Variable_1<::ProtoScript::NodeVisible>* EMBFKEOFGJE; // 0x68
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::SpawnPointMaskRegion>* JNFLMAFBMLE; // 0x70
	::NodeCanvas::Framework::Variable_1<::NOMFEOFFLEI>* KBEPOCDMIGD; // 0x78
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::InlevelCameraState>* KIPPEPJOGFM; // 0x80
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::ScoreUIAnimationType>* OOELLHHMINB; // 0x88
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* MPOGPDAJDOL; // 0x90
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::BabelTowerTemplateOverrideData>* AADMJKFDLAD; // 0x98
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::AnimStateCheckType>* ILMOCDBICGP; // 0xA0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* BKOKMIIAJLL; // 0xA8
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::BaseProperty>* ILMCLHCHKFF; // 0xB0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Vector3>* NOBGKGKFHEH; // 0xB8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* KHCPIKPMLIC; // 0xC0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* LIMLCFNPPPG; // 0xC8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Vector4>* GDGHGGMHMFA; // 0xD0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* IBADHLBEEJB; // 0xD8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* OBBBAOKNKNH; // 0xE0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::PerformType>* PPKNDHGAJEI; // 0xE8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* IGINEFGLMIH; // 0xF0
	::NodeCanvas::Framework::Variable_1<::MoleMole::HackerGamePlayerAttachEffectData>* KALMPPAMJIB; // 0xF8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Ray>* IJOJNALNHFF; // 0x100
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* GLDJABKFFFI; // 0x108
	::NodeCanvas::Framework::Variable_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* BIADGHBGIKD; // 0x110
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::ScoreUIAnimationType>* OHLELOBGLDP; // 0x118
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FEJKLFJDFAD; // 0x120
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::MultiTaskNodeHandle>* AOOLMODMADH; // 0x128
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Bounds>* MCFEJLBLPAL; // 0x130
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* EPGMPAILDHF; // 0x138
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HollowPieceBlendMode>* KBBFFHNPDDK; // 0x140
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::EndHollowMiniGameType>* DCCFGMPNMIF; // 0x148
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* OGIBJHKFBGN; // 0x150
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* CHAGFECAFLL; // 0x158
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* ELLGCOELOLK; // 0x160
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::InLevelTimerWidgetOperation>* GOILLABDPFO; // 0x168
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::MonsterFunctionType>* BPNJELMJLKM; // 0x170
	::NodeCanvas::Framework::Variable_1<::MoleMole::Battle::GamePlayLogicKind>* JFDFHMCDONG; // 0x178
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* BCGIEDGAFFF; // 0x180
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::LayerMask>* BACLFJMHFJJ; // 0x188
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* CFFNPKPACFM; // 0x190
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::BubbleType>* OMFHMJJMKJG; // 0x198
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Level::BangbooPlayType>* EGCKJEMMPMH; // 0x1A0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::ChessEntityType>* FFFNMLMBFBP; // 0x1A8
	::NodeCanvas::Framework::Variable_1<::MoleMole::ScoreUIAnimationType>* LGECMKBMBOE; // 0x1B0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* MFPPFDBMPFN; // 0x1B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Collision*>* PLMNCJIENBM; // 0x1C0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::MonsterFunctionType>* NPHOCNMCDOD; // 0x1C8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* NGFAINONCBO; // 0x1D0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Vector2>* HAAONEKJEGH; // 0x1D8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* BNIDMNKOBGI; // 0x1E0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* LDCBICAHKFD; // 0x1E8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HackerGameCliParamType>* LILAEEEDBMH; // 0x1F0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::StatusEffectType>* GHJMNAEPOEJ; // 0x1F8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::EntityType>* LHCODACHJNB; // 0x200
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Battle::MonsterAlertInitParams>* PHCKAAFJNDB; // 0x208
	::NodeCanvas::Framework::Variable_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* BALIACNBKAH; // 0x210
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::AbilityTargetting>* OAOOPNJFKAJ; // 0x218
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* PBJAMKLHPHA; // 0x220
	::NodeCanvas::Framework::Variable_1<::ProtoScript::NodeState>* OMAEOLINAEC; // 0x228
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::RaycastHit2D>* ALBICBOJLBE; // 0x230
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* FEGDILAOCBO; // 0x238
	::NodeCanvas::Framework::Variable_1<::MoleMole::TurnBattleUnitQueryKey>* CIPPEBDFLAI; // 0x240
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::ContactPoint2D>* KKMKINGLIIF; // 0x248
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* PEGBCCKJKMM; // 0x250
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::NodeVisible>* PEFEFFFGFMM; // 0x258
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::NOMFEOFFLEI>* CMIOMGPEPIL; // 0x260
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* GINFNIKCEIH; // 0x268
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* MCHECLGLOAF; // 0x270
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Keyframe>* MMJJMIBFBHJ; // 0x278
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::EntityHandle>* HPHJIBKEGDP; // 0x280
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* AOEAFEOPJEB; // 0x288
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::InputType>* KIKMECJBAAD; // 0x290
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Color>* ECLBPEKHLKJ; // 0x298
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* EELKICLJFAD; // 0x2A0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Battle::GamePlayLogicKind>* NHNCOGJKHCE; // 0x2A8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Color>* GMHPNEGLHOE; // 0x2B0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* NNILMEDHJDL; // 0x2B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::TurnBattleUnitQueryFilter>* NDIIBKEALJC; // 0x2C0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* IHCFEDFKEHL; // 0x2C8
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::InputType>* EIOKOAPIODO; // 0x2D0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Battle::GamePlayLogicKind>* OCEJPHGILAL; // 0x2D8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* ADAHMMBBOGD; // 0x2E0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* CCIMLABBABL; // 0x2E8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* ONKGOAMAEFK; // 0x2F0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FMIOKLFKBAN; // 0x2F8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* NCOPCGGMBFG; // 0x300
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::TargetValueModifyFunc>* BFOAFJHJGMJ; // 0x308
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::Foundation::Unreal::FTransform3D>* FGDNMLLFNJK; // 0x310
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HackerGameDamageData>* ODPKHOLKNAM; // 0x318
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* PBJCJHHDGMC; // 0x320
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::ContactPoint2D>* BLMDGNCPEEK; // 0x328
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* IGHAHCKACDE; // 0x330
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* CPJMDEJIKNJ; // 0x338
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::HollowSystemType>* FAAACOCCHGJ; // 0x340
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::EntityType>* IBKEFFPDIIG; // 0x348
	::NodeCanvas::Framework::Variable_1<::MoleMole::InLevelTimerWidgetOperation>* LGPFEADPLJN; // 0x350
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* JALDNMIHECO; // 0x358
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::HollowSystemUIState>* EEOPLHFBJFA; // 0x360
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* FBJGDIMECKB; // 0x368
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* PEAJMECJMHB; // 0x370
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* BNNJMPMMHMK; // 0x378
	::NodeCanvas::Framework::Variable_1<::MoleMole::HackerGamePlayerOnDamagedData>* OECELOEEOAE; // 0x380
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::TurnBattleUnitQueryFilter>* CFAHKLIGBBN; // 0x388
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FGDEHCGEMKO; // 0x390
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::ScreenEffectType>* MONOMFOBKIB; // 0x398
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::RigidbodyConstraints>* HFOGEEHKNOA; // 0x3A0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* FNEGANEFDLB; // 0x3A8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::AimRectColor>* ICKJKDGFLJP; // 0x3B0
	::NodeCanvas::Framework::Variable_1<::MoleMole::TurnBattleUnitQueryFilter>* BBMMBBIDINN; // 0x3B8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* ALGIPAJIHMO; // 0x3C0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* JEPJOPIENBH; // 0x3C8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Battle::MonsterAlertInitParams>* FODHCENNCCJ; // 0x3D0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* MJPHKMCCPCN; // 0x3D8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Boolean>* DEEJIIFGGIA; // 0x3E0
	::NodeCanvas::Framework::Variable_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* MIHEHKJHNEO; // 0x3E8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* DIIAPDGOAMJ; // 0x3F0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* KLAMPDKAHJB; // 0x3F8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HackerGameDamageData>* DLAGLCFFFAK; // 0x400
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::AbilityTargetting>* BPJNPMFGBHI; // 0x408
	::NodeCanvas::Framework::Variable_1<::System::Object*>* NKKNOBHGLHP; // 0x410
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* COCKDNOKNAE; // 0x418
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* EHJPFMBAIPM; // 0x420
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* OODNNNADFOH; // 0x428
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::PropertyModifyFunction>* BEDBONBDFAI; // 0x430
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* AGOCAFLNHOL; // 0x438
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* DGNGFOCAPEC; // 0x440
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::NodeState>* CIMAEMAPNNB; // 0x448
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::RaycastHit2D>* OMPIPJLEAFF; // 0x450
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::PropertyModifyFunction>* LNEDEIMIFID; // 0x458
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* AKIEOPGAOKJ; // 0x460
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::BubbleType>* HNNBNNECLND; // 0x468
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Int32>* AAMNBPGMHPL; // 0x470
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* LGGPLOJKGCP; // 0x478
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* JAKIKBMOJFI; // 0x480
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* KJFEDLHNEPB; // 0x488
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::EndHollowMiniGameType>* MGEOAOABACP; // 0x490
	::NodeCanvas::Framework::Variable_1<::ProtoScript::EndHollowMiniGameType>* EOJMMOOIDEN; // 0x498
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* FKFPOGMFGGN; // 0x4A0
	::NodeCanvas::Framework::Variable_1<::MoleMole::EvtDestructionSwitchType>* NLEMEIBCGKC; // 0x4A8
	::NodeCanvas::Framework::Variable_1<::System::Char>* HJNOCFAODAO; // 0x4B0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::AbilitySpecialParamType>* BMECIHGJBJA; // 0x4B8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* NFJEKKFIIBC; // 0x4C0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* FJGMJFKCIMI; // 0x4C8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::Share::GridDir>* AFLHGGGMLLM; // 0x4D0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::PipelineCamera::FinalCameraData>* OHNLNNJIOFC; // 0x4D8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::AbilitySpecialParamType>* KIEEKCJNBEN; // 0x4E0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Level::BangbooPlayType>* LJBPEMHEDOF; // 0x4E8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::Foundation::Unreal::FTransform3D>* CFPJKPNEEBJ; // 0x4F0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* LFEDMHHFHAD; // 0x4F8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::RaycastHit2D>* ACFGMOFIACI; // 0x500
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* AOBABPONDDK; // 0x508
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Space>* LBFHNOFNECC; // 0x510
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* PEIIGMONAPP; // 0x518
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Space>* IEHKIBMIJCP; // 0x520
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* MFMAOBGNFBC; // 0x528
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Vector3>* BEODKLDNJGN; // 0x530
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::BaseProperty>* FBNMIDIGLGL; // 0x538
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* EMIHEKKHJFC; // 0x540
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* PPLFHGHGCDH; // 0x548
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::SpawnPointMaskRegion>* DBNHJLCAKGF; // 0x550
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Battle::LevelQuestOperation>* DODBODFPPCN; // 0x558
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* MPOKOEKKNML; // 0x560
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::MonsterStrengthType>* EGJOIMEMPBB; // 0x568
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* FHDLIHHNAID; // 0x570
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::InputType>* CGGONMJOFGI; // 0x578
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Space>* BOAPGCCHPAG; // 0x580
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::ContactPoint2D>* LKKIBHPECCE; // 0x588
	::NodeCanvas::Framework::Variable_1<::UnityEngine::KeyCode>* FKCEDKJJLFE; // 0x590
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Rect>* ICKFIKLBJOJ; // 0x598
	::NodeCanvas::Framework::Variable_1<::MoleMole::Level::BangbooPlayType>* OECOOPDOKFI; // 0x5A0
	::NodeCanvas::Framework::Variable_1<::UnityEngine::RigidbodyConstraints>* JNLFMNJCJEG; // 0x5A8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::TurnBattleUnitQueryKey>* DCDJHHBHJMJ; // 0x5B0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::AimRectColor>* IBNBDJNBAHH; // 0x5B8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::InlevelCameraState>* GAFCMAFLLBH; // 0x5C0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::BubbleType>* KKAIDCGPNJD; // 0x5C8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* HNDDLALLGIM; // 0x5D0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::LayerMask>* COKPDBJFPME; // 0x5D8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* JBNBFJDPEPP; // 0x5E0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* PFMHKFFMDJD; // 0x5E8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::WrapMode>* PKGLDJKOAAJ; // 0x5F0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Quaternion>* GMFGOJKIAMN; // 0x5F8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Char>* DJIPJCMCAGD; // 0x600
	::NodeCanvas::Framework::Variable_1<::System::Object*>* GEOIMJNIEOE; // 0x608
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Char>* KGEHIJBMFGN; // 0x610
	::NodeCanvas::Framework::Variable_1<::System::Object*>* NEFGDHNPKOC; // 0x618
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Collision2D*>* GAPAPINEILI; // 0x620
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FairyTextUpdateType>* FEDIJAEHAII; // 0x628
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* HAALCJFOMLP; // 0x630
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* ODCNGOPIHPB; // 0x638
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Boolean>* APEHEHMABGG; // 0x640
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HackerGamePlayerAttachEffectData>* LGDMNILFDKG; // 0x648
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::ContactPoint>* AHHBOMDENNL; // 0x650
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* NPPONEOKDOG; // 0x658
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* KOCHPGFADMJ; // 0x660
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::BabelTowerTemplateOverrideData>* KDOHPKKOLHN; // 0x668
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::TaskCompletionSourceNodeHandle>* CMENLBACDKI; // 0x670
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::RaycastHit>* ACEFLHNGBHC; // 0x678
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::GameplayTag>* CFIMBOOHOLG; // 0x680
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::ChessUIControlType>* NHHOFLCINBO; // 0x688
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* ANOAGKOBDON; // 0x690
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* JALPPLAAFAG; // 0x698
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* DAHIENCAOEC; // 0x6A0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FGFMENBOPEC; // 0x6A8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* OACHCPIJEJI; // 0x6B0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* ICDGPGJCFDN; // 0x6B8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::EvtDestructionSwitchType>* AJANNMOBPPB; // 0x6C0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::AbilityTargetting>* PIAGNJCGJEE; // 0x6C8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* DEAIMBBEBDC; // 0x6D0
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Keyframe>* OMKMOEALIOH; // 0x6D8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::NodeState>* JGCLHGHJKBI; // 0x6E0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::EntityHandle>* BGJMNLFGECA; // 0x6E8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* KOPFIJBHGJO; // 0x6F0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::MusicBattleMarkerNodeType>* HPGODNNNKNG; // 0x6F8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Single>* JMMLHJEONMF; // 0x700
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* OFCCPPBDFIH; // 0x708
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* MEDJLLKHHKB; // 0x710
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::HollowSystemType>* HLOOGLLBHAG; // 0x718
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* PONLBLMIFDM; // 0x720
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* CHKLFHCFECN; // 0x728
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* DIMCJHNPIBD; // 0x730
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* GNEKBDDLHAN; // 0x738
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::MultiTaskNodeHandle>* PCEJKACGKNK; // 0x740
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* KEAJPABICGO; // 0x748
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::WeatherType>* NMGDNIPIIIA; // 0x750
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* IIFMIBPJIIH; // 0x758
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Color>* COJPGDCFIFM; // 0x760
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* NAKGOKOELND; // 0x768
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* CPAMJBEJKAM; // 0x770
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::ChessUIIconType>* MFLAENBMIPN; // 0x778
	::NodeCanvas::Framework::Variable_1<::System::Object*>* GLMHDJIPMPB; // 0x780
	::NodeCanvas::Framework::Variable_1<::System::Object*>* IFCKOLFPKFI; // 0x788
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* OEMKOJGIBPG; // 0x790
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* FCFNJPAAICH; // 0x798
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* NLNPCMDJOLJ; // 0x7A0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Collision*>* GLOBOEDAFDM; // 0x7A8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* LJEHIOHMCDC; // 0x7B0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::PostEffectType>* KMJHFMILGNG; // 0x7B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* JCGMNHINNAI; // 0x7C0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* BKEPJEINOGL; // 0x7C8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* AMIOHFPKFAJ; // 0x7D0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* JPEEBDPBIMN; // 0x7D8
	::NodeCanvas::Framework::Variable_1<::MoleMole::HackerGameCliParamType>* CIDGFIDNFEI; // 0x7E0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* JOHKIDLKAFD; // 0x7E8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HackerGamePlayerAttachEffectData>* NGIJDDHCHEH; // 0x7F0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::BaseProperty>* LIAFACDLIJF; // 0x7F8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* HLNFFAPIJOO; // 0x800
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* GMEAOIDHKDJ; // 0x808
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* FALHDOJMBEE; // 0x810
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* LPFKFMIGMMF; // 0x818
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* GBINEDKNDJJ; // 0x820
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Keyframe>* JFIEGLNDFJG; // 0x828
	::NodeCanvas::Framework::Variable_1<::ProtoScript::PostEffectType>* KLKCICFNAJP; // 0x830
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* MLEMPMOPAHN; // 0x838
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::AIParamType>* AGPNGFBCOHM; // 0x840
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* NIGOKCPMDMF; // 0x848
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* PELHENPJAEO; // 0x850
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::MultiTaskNodeHandle>* EGPANHIEIFI; // 0x858
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* JEKJGCJCDMJ; // 0x860
	::NodeCanvas::Framework::Variable_1<::ParadoxNotion::OperationMethod>* HJFNIAJKBNA; // 0x868
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* LGDOKMBEFDD; // 0x870
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* CCNJNNICACA; // 0x878
	::NodeCanvas::Framework::Variable_1<::ProtoScript::ChessUIIconType>* HMDFDDKILCE; // 0x880
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* PFPIHFBPJDK; // 0x888
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::GameplayTag>* KPAFIPLPFMJ; // 0x890
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Single>* OFPNBBNNMAA; // 0x898
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::HollowSystemUIState>* CGNDMHPCFKO; // 0x8A0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::EvtDestructionSwitchType>* POKCIFLCLJO; // 0x8A8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::RaycastHit>* HHHDKCNFGON; // 0x8B0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* CCAEALBMHOE; // 0x8B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Level::RatingType>* ONCLKGGAJPH; // 0x8C0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* ABHOKGKOAOB; // 0x8C8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Vector2>* BKCFGCFNIOP; // 0x8D0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::StatusEffectType>* JHHIDPKHFIP; // 0x8D8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* OJFHFOBPADN; // 0x8E0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::PipelineCamera::FinalCameraData>* AOFJJICJENB; // 0x8E8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::AbyssS2_EventType>* IIHMNKNCMFI; // 0x8F0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* DJACIHGAPFD; // 0x8F8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* LPNEHLNOMMI; // 0x900
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* GOIHIJEEKAA; // 0x908
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::PerformType>* GMJOFOPBFJF; // 0x910
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* FDKMCAFANJE; // 0x918
	::NodeCanvas::Framework::Variable_1<::MoleMole::MultiTaskNodeHandle>* CNFPHNEPPNN; // 0x920
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Quaternion>* NLKHFPMIFKI; // 0x928
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* GOECGJECGNB; // 0x930
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* EIFAELFAIKA; // 0x938
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Color>* FHBJJPGOICA; // 0x940
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Int32>* IABHADNFCLC; // 0x948
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* DNNICIDBIJK; // 0x950
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* JBFNPIGAOPO; // 0x958
	::NodeCanvas::Framework::Variable_1<::MoleMole::AbyssS2_EventType>* DMAEPHBMNOK; // 0x960
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::UInt32>* HOFAPDLAGCH; // 0x968
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Char>* JDBIJAKJLPC; // 0x970
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* ILINHKHEMHA; // 0x978
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::AbilityTargetting>* CIBEPHLJIAA; // 0x980
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* DKAAGIGOEAA; // 0x988
	::NodeCanvas::Framework::Variable_1<::UnityEngine::ContactPoint2D>* JKJGAKCBCEI; // 0x990
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::EntityHandle>* LAODIIKOJGC; // 0x998
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* NGHBJJHEHLP; // 0x9A0
	::NodeCanvas::Framework::Variable_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* DFGECPGIIEJ; // 0x9A8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* IOCNJCOMICB; // 0x9B0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* CPKIMBKGFMP; // 0x9B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::InLevelTimerWidgetOperation>* OKMMFLKBEDA; // 0x9C0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::ModifierStacking>* DLDIIGPCJEF; // 0x9C8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::UInt32>* MCNJPCPIKKO; // 0x9D0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* MCDDHOBOHLA; // 0x9D8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::TurnBattleUnitQueryKey>* AEBJDMAGDLG; // 0x9E0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* AAIBJIILGCK; // 0x9E8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* NMJLMNKONDH; // 0x9F0
	::NodeCanvas::Framework::Variable_1<::MoleMole::SpawnPointMaskRegion>* CKJOEDIGIND; // 0x9F8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::ModifierStacking>* NNNEBLONKBK; // 0xA00
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Collision2D*>* ECGJKGAGBMM; // 0xA08
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* FPEKNNPPCLJ; // 0xA10
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Int32>* KNBFHMOIIKF; // 0xA18
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::NOMFEOFFLEI>* GEKOOADHKNO; // 0xA20
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Boolean>* HPGLBBLKGFJ; // 0xA28
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* EOCBGIFBDPG; // 0xA30
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::EvtDestructionSwitchType>* LJEJPLDBJFJ; // 0xA38
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ParadoxNotion::OperationMethod>* LKPINCHKCOI; // 0xA40
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* LJODLHCFDKN; // 0xA48
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::AnimStateCheckType>* BHMODNHNEGE; // 0xA50
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* PHOAIKEGKOM; // 0xA58
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* NHLGFGELNHK; // 0xA60
	::NodeCanvas::Framework::Variable_1<::System::Object*>* HCJBMGNKKJN; // 0xA68
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::CampType>* GPPFIDHPIFD; // 0xA70
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* FMCLCEJKDNB; // 0xA78
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::NodeVisible>* KAALELPHJFG; // 0xA80
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::TaskCompletionSourceNodeHandle>* JNLAMEKLEIM; // 0xA88
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ParadoxNotion::OperationMethod>* ECAKNJPKHOH; // 0xA90
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::PerformType>* AMBCENLGOJH; // 0xA98
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::ChessEntityType>* KIFCPOJLCEM; // 0xAA0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* KJKDCPIFENF; // 0xAA8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::AbilitySpecialParamType>* OHIANFJHHJM; // 0xAB0
	::NodeCanvas::Framework::Variable_1<::ProtoScript::HollowSystemUIState>* CLALMAPGBGP; // 0xAB8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* HCJIJBKDOKO; // 0xAC0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* OMIBCCPICEO; // 0xAC8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::BaseProperty>* GOPKDBAONJL; // 0xAD0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* AIEHLIBKAJB; // 0xAD8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* IBFJPKLDHJI; // 0xAE0
	::NodeCanvas::Framework::Variable_1<::MoleMole::AnimStateCheckType>* DDANIGBFHNO; // 0xAE8
	::NodeCanvas::Framework::Variable_1<::MoleMole::ChessEntityType>* HKKHPDLCJMH; // 0xAF0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* HBHOCMNPCEP; // 0xAF8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::RaycastHit2D>* AEFCOBEEFEP; // 0xB00
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::TimePeriodType>* LIJKNOBOEJL; // 0xB08
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* IBIEPOJNKJC; // 0xB10
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HollowPieceBlendMode>* LMIMEJMBCBC; // 0xB18
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::InLevelMissionTipSourceType>* CHBEJEFLKDC; // 0xB20
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::ContactPoint>* KICKICFBDEO; // 0xB28
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Keyframe>* FMDFKMNLGDK; // 0xB30
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* CEEKCHPIGLB; // 0xB38
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::InlevelCameraState>* NICKLLLPFAD; // 0xB40
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ParadoxNotion::OperationMethod>* EFPLLLINJCK; // 0xB48
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::KeyCode>* EKCJALOBJJP; // 0xB50
	::NodeCanvas::Framework::Variable_1<::MoleMole::BabelTowerTemplateOverrideData>* CALMLBDGIAE; // 0xB58
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* AMDJDNHHIIF; // 0xB60
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* AHILMDBGKCG; // 0xB68
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::TimePeriodType>* JHOJPALEDAG; // 0xB70
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* DBOHJHKKFED; // 0xB78
	::NodeCanvas::Framework::Variable_1<::MoleMole::HackerGameDamageData>* AEODCLLDNBF; // 0xB80
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParamType>* MJDPCFPHJPN; // 0xB88
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HackerGameDamageData>* EKBALINGJKK; // 0xB90
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* ANMCGOCGIHN; // 0xB98
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::NodeVisible>* KMAFGNFNACK; // 0xBA0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Battle::LevelQuestOperation>* KBBMLFMJKHD; // 0xBA8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::MusicBattleMarkerNodeType>* EOGBMOBGMHD; // 0xBB0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::PostEffectType>* BGADMIEKKDD; // 0xBB8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* JBAEEGANDFI; // 0xBC0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::MonsterStrengthType>* HCPGCLFBEJF; // 0xBC8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* KPJJLIMOIKK; // 0xBD0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::Share::GridDir>* NJJALMFEFOP; // 0xBD8
	::NodeCanvas::Framework::Variable_1<::PipelineCamera::FinalCameraData>* IMGEMPNGDJO; // 0xBE0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* MGAJFPIKPBA; // 0xBE8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FairyTextUpdateType>* BCOPPKBHCKP; // 0xBF0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* AICAOEKHKMB; // 0xBF8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* BKDFACMEMPE; // 0xC00
	::NodeCanvas::Framework::Variable_1<::Foundation::Unreal::FTransform3D>* PGIFMBFDFHF; // 0xC08
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HackerGamePlayerOnDamagedData>* OPCFJNELLLN; // 0xC10
	::NodeCanvas::Framework::Variable_1<::MoleMole::StatusEffectType>* AFODHNLLHIC; // 0xC18
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* FEGJDIGLPGP; // 0xC20
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* CLBLGECFIFJ; // 0xC28
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* MMDBDGHNDOF; // 0xC30
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* OMLFNFNAMCE; // 0xC38
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* NPIFFMOHHED; // 0xC40
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::ScreenEffectType>* NMFDAOMKNNF; // 0xC48
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::CampType>* JGENGIOJDLC; // 0xC50
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* OEANMGBCOBH; // 0xC58
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Quaternion>* GNKIONPPEDC; // 0xC60
	::NodeCanvas::Framework::Variable_1<::MoleMole::FairyTextUpdateType>* OEOHIMONMMM; // 0xC68
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::RigidbodyConstraints>* CMMCGBBKEEH; // 0xC70
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Bounds>* NKJBCOFBFLP; // 0xC78
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Level::RatingType>* OJCGBGNCIIE; // 0xC80
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* OBKDENHPPJF; // 0xC88
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* KGDENIPDLAN; // 0xC90
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Level::BangbooPlayType>* AHCEBKCJAAE; // 0xC98
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* OCFGDALJGDK; // 0xCA0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HackerGamePlayerOnDamagedData>* FOIFMJIJGEN; // 0xCA8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::UInt32>* FICHEIIADEB; // 0xCB0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::LayerMask>* JLEAMPDOAFN; // 0xCB8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* PDKLMLDDPHF; // 0xCC0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::MonsterStrengthType>* DCKODGGPFDG; // 0xCC8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* MEAECOAJDKH; // 0xCD0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::Share::GridDir>* EABLPIFPCCF; // 0xCD8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::TurnBattleUnitQueryFilter>* ENIGEHDBKIK; // 0xCE0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::PropertyModifyFunction>* OGBNCGCFOJA; // 0xCE8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HackerGamePlayerAttachEffectData>* AKMLKFJLFHP; // 0xCF0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* CDKOKABIPBC; // 0xCF8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* FFPNOAIFOPL; // 0xD00
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Vector2Int>* FKPGMIFGOGC; // 0xD08
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::MusicBattleMarkerNodeType>* ELAIFMELACM; // 0xD10
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Vector2>* HNJNLMMEFFI; // 0xD18
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Rect>* PGNAEAIEAOK; // 0xD20
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* JDCDPPOBMFG; // 0xD28
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::TaskCompletionSourceNodeHandle>* DHNNLMJMPOF; // 0xD30
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::MonsterPositionDuty>* AFEGBPIJJIC; // 0xD38
	::NodeCanvas::Framework::Variable_1<::MoleMole::HollowChessboard::HollowCell>* LDAPDKODGDD; // 0xD40
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::ScreenEffectType>* NEGHDJOMIBL; // 0xD48
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HollowPieceBlendMode>* EENPHLPBAMN; // 0xD50
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* ONNLPKBMGLC; // 0xD58
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::InlevelCameraState>* HOKCHJFPMOE; // 0xD60
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::TargetValueModifyFunc>* AEAAMPEJIKH; // 0xD68
	::NodeCanvas::Framework::Variable_1<::System::Object*>* LPNAIACMKJE; // 0xD70
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* PBOCGBKDELD; // 0xD78
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* FPKFACEHPCL; // 0xD80
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::ModifierStacking>* KHIBHFJJPDL; // 0xD88
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* AGPFPFPFJJD; // 0xD90
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::NodeState>* OCBNIJBACFH; // 0xD98
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* HLEDGIGIKFC; // 0xDA0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Battle::LevelQuestOperation>* MAJKPNIPFPB; // 0xDA8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FairyTextUpdateType>* KHENJONFCPG; // 0xDB0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* GMLHDHGALOB; // 0xDB8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HackerGamePlayerOnDamagedData>* MAPOFJDEOMA; // 0xDC0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* CBKFKDLFMIB; // 0xDC8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* DFJBHKAKBKI; // 0xDD0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::ChessUIIconType>* OKICPJCIFHP; // 0xDD8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* JCBAHKMNGIP; // 0xDE0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::WrapMode>* FCDFPDBFGFC; // 0xDE8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::ScoreUIAnimationType>* BEPHJAIPGPB; // 0xDF0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::HollowSystemType>* MLLJMHPJIDE; // 0xDF8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::RigidbodyConstraints>* IHEPBONBMFB; // 0xE00
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::StatusEffectType>* DGEBHOHBOOJ; // 0xE08
	::NodeCanvas::Framework::Variable_1<::MoleMole::Battle::LevelQuestConditionOperation>* CIIFNEJBMCL; // 0xE10
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HackerGameCliParamType>* MIENPPJHAON; // 0xE18
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Vector4>* DCFBNOPIJHD; // 0xE20
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* NFIBKFEMPHK; // 0xE28
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* EOPBMOBMEFB; // 0xE30
	::NodeCanvas::Framework::Variable_1<::System::Object*>* CFCKPDCKJLE; // 0xE38
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* NOEJNDEMAGM; // 0xE40
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Ray>* DMPIGJGMNCJ; // 0xE48
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::HackerGameNpcStringValueType>* DPABNKHFHEO; // 0xE50
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::KeyCode>* HNMMGBBLLPO; // 0xE58
	::NodeCanvas::Framework::Variable_1<::System::Object*>* OFLHNHHDOBO; // 0xE60
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* LAMEEJOIFDN; // 0xE68
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* CJIMCOJDMLH; // 0xE70
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* FIJOMEFCNBG; // 0xE78
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HackerGameCliParamType>* INFPNAPCNGH; // 0xE80
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Vector3>* HDIOPFCIKML; // 0xE88
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* MHJAAEJAAFD; // 0xE90
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* JJEOEKLPLOJ; // 0xE98
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* JEKEILMACEO; // 0xEA0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::ChessEntityType>* DJFKCHOLDDO; // 0xEA8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* BNPNEFNMPJM; // 0xEB0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::AimRectColor>* FNEBFJIDCOG; // 0xEB8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::Foundation::Unreal::FTransform3D>* OBKHJBACPLA; // 0xEC0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* HKLEDCENKKA; // 0xEC8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::EndHollowMiniGameType>* EEALAGNFIEM; // 0xED0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Rect>* CADNFDEAAIA; // 0xED8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Level::RatingType>* FMMFFKKBGMH; // 0xEE0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* EJJCMDELPLB; // 0xEE8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::TargetUIOperation>* POAHPBEFMBD; // 0xEF0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Ray>* LBNFHHJIOKF; // 0xEF8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::RaycastHit>* HFMEPPEMDOH; // 0xF00
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* LIIKLENJGCI; // 0xF08
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* BBEDFAGJJKJ; // 0xF10
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Vector2Int>* CKGGCJHHCHE; // 0xF18
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* AMJKGAMFDMD; // 0xF20
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* JKLPPIBKMNK; // 0xF28
	::NodeCanvas::Framework::Variable_1<::MoleMole::HollowPieceBlendMode>* EAHBOJJOJIE; // 0xF30
	::NodeCanvas::Framework::Variable_1<::ProtoScript::ChessUIControlType>* CAHJFNEAJCA; // 0xF38
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::AbilitySpecialParamType>* NHCENCEAFEA; // 0xF40
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* LGDKKBNIADN; // 0xF48
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* BEEGNICGJIM; // 0xF50
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::AnimStateCheckType>* IGPIFDAEKFI; // 0xF58
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* MGPMCEKEBJI; // 0xF60
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::ProtoScript::ChessUIControlType>* MLJBDAOLNOI; // 0xF68
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::TimePeriodType>* ANMFGPMIBDK; // 0xF70
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::Vector4>* GAIDJIFNFFN; // 0xF78
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* LLKKNBADOBB; // 0xF80
	::NodeCanvas::Framework::Variable_1<::System::Object*>* IAOBDHDMNJP; // 0xF88
	::NodeCanvas::Framework::Variable_1<::System::Object*>* MEODJFBGCHP; // 0xF90
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* MNBKFKALLEK; // 0xF98
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::TargetArrowUIKind>* MLHCHDGBAND; // 0xFA0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Battle::LevelQuestOperation>* DAFEGKJIDKC; // 0xFA8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* BHANPMBNAIN; // 0xFB0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* PPFJJEKCCED; // 0xFB8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* MKCOPIHOFIE; // 0xFC0
	::NodeCanvas::Framework::Variable_1<::Share::GridDir>* FMPGJDOBGKG; // 0xFC8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::PropertyModifyFunction>* MPJDHCGHEHI; // 0xFD0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Cameras::SideScrollingReturnActCameraPolarType>* CGKOPHGIKCJ; // 0xFD8
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::HollowSystemStateType>* LIENKNJMOLC; // 0xFE0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* JOCMOIMOOOH; // 0xFE8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* HADFFDDHMCN; // 0xFF0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::MonsterFunctionType>* AHLLAONJFNB; // 0xFF8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* HFNKIIAAOJC; // 0x1000
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::DoubleEliteCardInfo>* LBAJGBCLELN; // 0x1008
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::WeatherType>* PHNCIENEHOE; // 0x1010
	::NodeCanvas::Framework::Variable_1<::MoleMole::Battle::MonsterAlertInitParams>* EPFKHBMBLCP; // 0x1018
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HollowChessboard::HollowCell>* DFLECBGCKLK; // 0x1020
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* FBPENJNDNAG; // 0x1028
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* GHDGPBPHDIN; // 0x1030
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* MDJIDKOMBJD; // 0x1038
	::NodeCanvas::Framework::Variable_1<::MoleMole::BubbleType>* NIGMBLFMGPH; // 0x1040
	::NodeCanvas::Framework::Variable_1<::UnityEngine::LayerMask>* KJLJAJDKBBN; // 0x1048
	::NodeCanvas::Framework::Variable_1<::UnityEngine::ContactPoint>* PAJLHFJBGGP; // 0x1050
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::CampType>* PLDLMBDILNP; // 0x1058
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::TargetValueModifyFunc>* GHANMGMFLEM; // 0x1060
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* KPJNJDHEIHN; // 0x1068
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::GameplayTag>* NCDPAPCALDC; // 0x1070
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* PCMINLBEPCN; // 0x1078
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* BHFBLHLLMGK; // 0x1080
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::ContactPoint>* NKLEGHANDOC; // 0x1088
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* IAKIPFPLKNM; // 0x1090
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::ChessUIIconType>* OGBFJIHIGCG; // 0x1098
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Collision*>* KBIBFNMCLEL; // 0x10A0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* ANABOJKFEDO; // 0x10A8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::WrapMode>* ACGODKODMCK; // 0x10B0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::RaycastHit>* IMDDHFOIPKK; // 0x10B8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* CAGGGLBMFAP; // 0x10C0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::BabelTowerTemplateOverrideData>* LKEEPHDHHIO; // 0x10C8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Battle::LevelQuestConditionOperation>* AAGGODKAPGN; // 0x10D0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* CEKNAIMGILH; // 0x10D8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Battle::LevelQuestConditionOperation>* JGBKGECBPAH; // 0x10E0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::AbyssS2_EventType>* ONGFLLELEKC; // 0x10E8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Collision2D*>* FFLAHEOLCFB; // 0x10F0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* AMLCBPDDFOJ; // 0x10F8
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* MBKGMPMCOPJ; // 0x1100
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::HollowChessboard::HollowCell>* HENHMAONKHB; // 0x1108
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::HackerGameNpcValueType>* DPDDMBFKGAO; // 0x1110
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* CKPGONANKLG; // 0x1118
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* LCIFKLDKPBI; // 0x1120
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* NBLHHBFNHFD; // 0x1128
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* FAILMKFCAKL; // 0x1130
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::PipelineCamera::FinalCameraData>* PANHPICIEAO; // 0x1138
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* NDNCDNGDBMM; // 0x1140
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* CHBFLDPGJLB; // 0x1148
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* GDOJAPACAAB; // 0x1150
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::ProtoScript::PostEffectType>* FOAAGDCOIKB; // 0x1158
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::NumberCompareType>* PMHOGPPPHFO; // 0x1160
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* CBPBIANMPNB; // 0x1168
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::UnityEngine::WrapMode>* BLFAKMGNEIA; // 0x1170
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::TargetValueModifyFunc>* EDKDBFOJCPP; // 0x1178
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Single>* GGOIFGCFGEE; // 0x1180
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::MusicBattleMarkerNodeType>* NGNKNFMPAKM; // 0x1188
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* OJEJDEPHAJL; // 0x1190
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* DEEEDKCHJAA; // 0x1198
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* MJANNHAPGPB; // 0x11A0
	::NodeCanvas::Framework::Variable_1<::MoleMole::DoubleEliteCardInfo>* KBKHAHIIAMN; // 0x11A8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::PerformType>* KPPPGNECCMB; // 0x11B0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* COKLFAGLFKM; // 0x11B8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Vector4>* KMENGBEJNHL; // 0x11C0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* KMMDCOBBODM; // 0x11C8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FBICAGGAKEL; // 0x11D0
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::DoubleEliteCardInfo>* HCKPAJMPGLM; // 0x11D8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* FLDGMGKFKHD; // 0x11E0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Space>* IIKIJOFEDJP; // 0x11E8
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* HPCFABINCPI; // 0x11F0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::FlowCanvas::Nodes::CountDownUIOperation>* HMONAAIAOOM; // 0x11F8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::AbyssS2_EventType>* KGAEBKLANGB; // 0x1200
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::InLevelTimerWidgetOperation>* PCLKCJBJJMJ; // 0x1208
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::InputType>* GMKLOBOBKFN; // 0x1210
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::System::Object*>* KLAPJIADAKK; // 0x1218
	::NodeCanvas::Framework::Variable_1<::System::Object*>* PGCHLGMOIOE; // 0x1220
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Battle::LevelQuestConditionOperation>* FIOBPGFFIMP; // 0x1228
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HollowChessboard::HollowCell>* DKAAGGDCJIP; // 0x1230
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* EADLHNECOGF; // 0x1238
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::EntityType>* LEADLGIINEA; // 0x1240
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Rect>* ICOCCCKJBPJ; // 0x1248
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* EBPOGMELLHB; // 0x1250
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* OALIDLBGLAH; // 0x1258
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Ray>* FBFFNPFDOBC; // 0x1260
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::KeyCode>* DFCMEODKOHJ; // 0x1268
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::UnityEngine::Bounds>* LFNKAKMJLMA; // 0x1270
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* FHIAFKHLFFL; // 0x1278
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::UnityEngine::Collision*>* LFEPHJGJLEJ; // 0x1280
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::HackerGameNpcDamageType>* DDGMCALLGNL; // 0x1288
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Battle::GamePlayLogicKind>* MOBBGHNEAAO; // 0x1290
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FIKBMJENBEB; // 0x1298
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::MonsterFunctionType>* BNNBFLKCABO; // 0x12A0
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::System::Object*>* GKCMEGEOHCJ; // 0x12A8
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::EntityType>* PEEICOCBINC; // 0x12B0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* FCBGFGKICPJ; // 0x12B8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::HollowSystemUIState>* GICDMNKEIAG; // 0x12C0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::MonsterPickType>* KBMCPNBKAEO; // 0x12C8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::Config::ScreenEffectType>* GOEOOBEGJOF; // 0x12D0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Vector2Int>* FKHJOONKHKO; // 0x12D8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* KNEKBBICADD; // 0x12E0
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Config::ModifierStacking>* JFBKBPDOCJO; // 0x12E8
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::ProtoScript::ChessUIControlType>* JBONNOPKEOL; // 0x12F0
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Bounds>* CIGLIFKJPNI; // 0x12F8
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::MoleMole::FlowCanvas::Nodes::EFCLogLevel>* EGGJAMCGKNB; // 0x1300
	::NodeCanvas::Framework::Internal::ReflectedFunction_1<::MoleMole::Battle::MonsterAlertInitParams>* IOBBPBKDOPJ; // 0x1308
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Quaternion>* DMMLGBMJCNG; // 0x1310
	::NodeCanvas::Framework::Variable_1<::ProtoScript::AimRectColor>* JMMPIGNFOOK; // 0x1318
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::System::Object*>* OPHJEDFOOGF; // 0x1320
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::TurnBattleUnitQueryKey>* HMJGEEEHNFN; // 0x1328
	::NodeCanvas::Framework::Internal::ReflectedAction_1<::NOMFEOFFLEI>* LMGEHEHCHHF; // 0x1330
	::NodeCanvas::Tasks::Actions::AddElementToDictionary_1<::MoleMole::Config::WeatherType>* OHEDAMDLFMI; // 0x1338

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_DFPBDCNIAAG__CTOR_OFFSET))(this);
	}
};
