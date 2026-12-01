#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/MoleMole/ChessStateMachine/StateMachineParamsWrapper.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorPointForwardAxis.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorWithStyle.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AreaIDTag.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EDoorOperation.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EntityDieCheckType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/FocusUISpecialIconParam.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/InteractionEndSuddenEventMsg.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDDTargetAreaUIData.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDDTargetAreaUIDataAdapter.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterCreateDataAnimatorParam.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterIDType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/NapCameraSequenceHandle.h"
#include "unitysdk/MoleMole/FlowCanvas/Optional_1.h"
#include "unitysdk/MoleMole/HollowChessboard/HackerGameCollisionData.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/AbyssS2_EventType.h"
#include "unitysdk/MoleMole/BabelTowerTemplateOverrideData.h"
#include "unitysdk/MoleMole/ChessEntityType.h"
#include "unitysdk/MoleMole/DoubleEliteCardInfo.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/FairyTextUpdateType.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/MoleMole/HackerGameDamageData.h"
#include "unitysdk/MoleMole/HackerGamePlayerAttachEffectData.h"
#include "unitysdk/MoleMole/HackerGamePlayerEffectTypeChangedData.h"
#include "unitysdk/MoleMole/HackerGamePlayerOnDamagedData.h"
#include "unitysdk/MoleMole/InLevelCustomPerformerRunnerEnvironment.h"
#include "unitysdk/MoleMole/MultiTaskNodeHandle.h"
#include "unitysdk/MoleMole/StatusEffectType.h"
#include "unitysdk/MoleMole/TaskCompletionSourceNodeHandle.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/NOMFEOFFLEI.h"
#include "unitysdk/PipelineCamera/FinalCameraData.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/ProtoScript/NodeVisible.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FlowCanvas { template <typename T> class BinderConnection_1; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas::Nodes { template <typename T> class AddListItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class CustomEvent_1; }
namespace FlowCanvas::Nodes { template <typename T> class ForEach_1; }
namespace FlowCanvas::Nodes { template <typename T> class GetListIsEmpty_1; }
namespace FlowCanvas::Nodes { template <typename T> class GetListItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class GetRandomListItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class GetVariable_1; }
namespace FlowCanvas::Nodes { template <typename T> class Identity_1; }
namespace FlowCanvas::Nodes { template <typename T> class LDForeachNext_1; }
namespace FlowCanvas::Nodes { template <typename T> class ReadFlowParameter_1; }
namespace FlowCanvas::Nodes { template <typename T> class ReflectedExtractorNodeWrapper_1; }
namespace FlowCanvas::Nodes { template <typename T> class RelayValueInput_1; }
namespace FlowCanvas::Nodes { template <typename T> class RelayValueOutput_1; }
namespace FlowCanvas::Nodes { template <typename T> class SelectOnBool_1; }
namespace FlowCanvas::Nodes { template <typename T> class SendEvent_1; }
namespace FlowCanvas::Nodes { template <typename T> class SetListItem_1; }
namespace FlowCanvas::Nodes { template <typename T> class SetVariable_1; }
namespace FlowCanvas::Nodes { template <typename T> class TryGetValue_1; }
namespace FlowCanvas::Nodes { template <typename T> class WriteFlowParameter_1; }
namespace MoleMole { class ChessEntity; }
namespace MoleMole::FlowCanvas::Nodes { template <typename T> class LDDGenericDataSource_1; }
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace NodeCanvas::Framework { template <typename T> class Variable_1; }
namespace NodeCanvas::Tasks::Actions { template <typename T> class SetVariable_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPMIPAONFKK_BNAIJKLHKOA_OFFSET UNITYSDK_OFFSET(0xDCD3100)
#define HPMIPAONFKK_CJCOLNDGILH_OFFSET UNITYSDK_OFFSET(0xDCF4CB0)
#define HPMIPAONFKK_DFKMEFBBGKN_OFFSET UNITYSDK_OFFSET(0xDD012B0)
#define HPMIPAONFKK_FIFGAFKCFOB_OFFSET UNITYSDK_OFFSET(0xDD10F70)
#define HPMIPAONFKK_GKGACCLLONO_OFFSET UNITYSDK_OFFSET(0xDCE17D0)
#define HPMIPAONFKK_HAHAMHKLKGN_OFFSET UNITYSDK_OFFSET(0xDCCE680)
#define HPMIPAONFKK_JEPBGLOBHGG_OFFSET UNITYSDK_OFFSET(0xDCEF810)
#define HPMIPAONFKK_JGOGFPKOLFL_OFFSET UNITYSDK_OFFSET(0xDCCE690)
#define HPMIPAONFKK_JOEHBJCNKHF_OFFSET UNITYSDK_OFFSET(0xDD08B80)
#define HPMIPAONFKK_JPCNIAMFOPO_OFFSET UNITYSDK_OFFSET(0xDCDCD60)
#define HPMIPAONFKK_JPMOAGHPAGM_OFFSET UNITYSDK_OFFSET(0xDCF1D60)
#define HPMIPAONFKK_KFNJILKCHAA_OFFSET UNITYSDK_OFFSET(0xDCECFC0)
#define HPMIPAONFKK_KHPMKBLBCHO_OFFSET UNITYSDK_OFFSET(0xDCE8A50)
#define HPMIPAONFKK_LFGADBKJFDO_OFFSET UNITYSDK_OFFSET(0xDCF0360)
#define HPMIPAONFKK_NBBMBIPPEJG_OFFSET UNITYSDK_OFFSET(0xDCFC300)
#define HPMIPAONFKK_NDJIMKIMAAE_OFFSET UNITYSDK_OFFSET(0xDD0DB30)
#define HPMIPAONFKK_NOIOKBHOALD_OFFSET UNITYSDK_OFFSET(0xDCE4C60)
#define HPMIPAONFKK_PCHFMEGKKDN_OFFSET UNITYSDK_OFFSET(0xDD03800)
#define HPMIPAONFKK_PJCJMMHCOFL_OFFSET UNITYSDK_OFFSET(0xDCFAA00)
#define HPMIPAONFKK__CTOR_OFFSET UNITYSDK_OFFSET(0xDCCE670)

inline static constexpr unsigned int HPMIPAONFKK_TypeDefinitionIndex = 100811;

class HPMIPAONFKK : public ::System::Object
{
public:
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* EGOLDBHANFB; // 0x10
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* KLNNBIOHCNB; // 0x18
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* BILLHPHGMBL; // 0x20
	::FlowCanvas::BinderConnection_1<::MoleMole::HackerGameDamageData>* PMKIFOPDCKI; // 0x28
	::MoleMole::FlowCanvas::Nodes::LDDGenericDataSource_1<::System::Int32>* NLLDFDECPJO; // 0x30
	::FlowCanvas::BinderConnection_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* DAMNLBJNOJF; // 0x38
	::NodeCanvas::Framework::Variable_1<::MoleMole::EntityHandle>* BBBKAKCBHBE; // 0x40
	::FlowCanvas::BinderConnection_1<::System::Object*>* KAJMNJECNPH; // 0x48
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* NADIHNFLALC; // 0x50
	::FlowCanvas::Nodes::SetVariable_1<::UnityEngine::Vector2>* DBHJAPHALDI; // 0x58
	::FlowCanvas::Nodes::Identity_1<::MoleMole::HackerGameDamageData>* FHPIHAMNCLO; // 0x60
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* DAIOGCKHHJO; // 0x68
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* DEAEINPIMGN; // 0x70
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::GameplayTag>* OLGBKPMLCGC; // 0x78
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* ELKIHNAOFPL; // 0x80
	::FlowCanvas::Nodes::ReadFlowParameter_1<::System::Int32>* FLFBJALANDG; // 0x88
	::NodeCanvas::Framework::Variable_1<::System::Boolean>* BPMFCMGGEHK; // 0x90
	::FlowCanvas::BinderConnection_1<::MoleMole::FairyTextUpdateType>* INDNIGGABFD; // 0x98
	::FlowCanvas::BinderConnection_1<::System::Object*>* JILKFBPKNDG; // 0xA0
	::FlowCanvas::BinderConnection_1<::System::Single>* NMLLFPOEMAE; // 0xA8
	::FlowCanvas::Nodes::ForEach_1<::System::Single>* FIABMODJCEB; // 0xB0
	::FlowCanvas::BinderConnection_1<::System::Boolean>* OFFLJDBOMIK; // 0xB8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* OMOMHJHBBEK; // 0xC0
	::FlowCanvas::BinderConnection_1<::MoleMole::AbyssS2_EventType>* NHMCMLHOGNI; // 0xC8
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* EIAGJOPMGJA; // 0xD0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* BOELNCCADMC; // 0xD8
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* BNEAMGPKKIM; // 0xE0
	::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::Nodes::MonsterCreateDataAnimatorParam>* JCJGNAEKFFM; // 0xE8
	::FlowCanvas::BinderConnection_1<::Foundation::Unreal::FTransform3D>* DDAAOLCCCDB; // 0xF0
	::FlowCanvas::Nodes::SetVariable_1<::System::Single>* FGIPAGLCODE; // 0xF8
	::System::Collections::Generic::IEnumerable_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* LEGOGAMEMPB; // 0x100
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* EFBIHMHNCHH; // 0x108
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::ChessEntity*>* MHHGDHEFMBP; // 0x110
	::FlowCanvas::BinderConnection_1<::UnityEngine::Vector2>* PAKFBEFODGE; // 0x118
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::Vector2Int>* NHDJPLONPIO; // 0x120
	::FlowCanvas::BinderConnection_1<::System::Object*>* CPKCJLJCCKF; // 0x128
	::FlowCanvas::BinderConnection_1<::System::Object*>* JODLDFNNBDD; // 0x130
	::FlowCanvas::ValueInput_1<::System::Object*>* OJEBGPPLHHA; // 0x138
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::UnityEngine::Vector3>* IIDBLJLFANP; // 0x140
	::System::Object* HNCJDLDAJNM; // 0x148
	::MoleMole::FlowCanvas::Nodes::LDDGenericDataSource_1<::MoleMole::DoubleEliteCardInfo>* HNMGAJALBKI; // 0x150
	::FlowCanvas::Nodes::GetVariable_1<::System::Single>* OCCAPFCBIJJ; // 0x158
	::FlowCanvas::BinderConnection_1<::System::Object*>* MAHPLPCPNIJ; // 0x160
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Optional_1<::MoleMole::Vector2Int>>* HGNFLNBOBKI; // 0x168
	::System::Collections::Generic::IList_1<::MoleMole::EntityHandle>* CEFILPGDFMJ; // 0x170
	::System::Collections::Generic::IEnumerable_1<::System::Boolean>* MPJIMGAPONJ; // 0x178
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* CEGHPGAOCBO; // 0x180
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* ABDJKJOFAHE; // 0x188
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::TimePeriodType>* LDMEIHCNPEC; // 0x190
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::Level::RatingType>* FFAJDBDJDIB; // 0x198
	::NodeCanvas::Framework::Variable_1<::System::Single>* LKFCJDHMCAJ; // 0x1A0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Level::RatingType>* NGIJNBFDNKG; // 0x1A8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* FHAJGEDFNIN; // 0x1B0
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* PHGNLIOIGMP; // 0x1B8
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* EPKFDEEALJP; // 0x1C0
	::FlowCanvas::Nodes::ReadFlowParameter_1<::System::Single>* BKJFPJIEKEF; // 0x1C8
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::BabelTowerTemplateOverrideData>* AKBDBMILLLC; // 0x1D0
	::System::Collections::Generic::IList_1<::System::Boolean>* GLHFDOMJENF; // 0x1D8
	::FlowCanvas::BinderConnection_1<::MoleMole::Vector2Int>* IAGKHPPFFGG; // 0x1E0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::NapCameraSequenceHandle>* GGHDNCMBPGL; // 0x1E8
	::System::Collections::Generic::IEnumerable_1<::System::UInt32>* PHHHIHLKGMJ; // 0x1F0
	::FlowCanvas::BinderConnection_1<::MoleMole::StatusEffectType>* BILNJDENCHN; // 0x1F8
	::FlowCanvas::Nodes::SetVariable_1<::System::Boolean>* ABPOGFPBCHH; // 0x200
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::WeatherType>* BLOILIHLIKD; // 0x208
	::FlowCanvas::BinderConnection_1<::System::UInt32>* CCECBCMDPGK; // 0x210
	::FlowCanvas::BinderConnection_1<::System::Object*>* CJCHNPADCND; // 0x218
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* ONBOPNJCFNJ; // 0x220
	::FlowCanvas::Nodes::LDForeachNext_1<::System::UInt32>* JLGNAINHMIG; // 0x228
	::FlowCanvas::BinderConnection_1<::System::Object*>* NCBAOCIEAMH; // 0x230
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* CDOCLEFAPOJ; // 0x238
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::FlowCanvas::Optional_1<::MoleMole::Vector2Int>>* KPCPJEEMMIG; // 0x240
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* JBBGOEABJAC; // 0x248
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::Config::WeatherType>* GKDEFAIOGCK; // 0x250
	::FlowCanvas::BinderConnection_1<::MoleMole::EntityHandle>* IJDFPLFJFCB; // 0x258
	::NodeCanvas::Framework::Variable_1<::System::Object*>* KCKGFIFABJP; // 0x260
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowEntity*>* EFMHJHABCFJ; // 0x268
	::FlowCanvas::Nodes::GetVariable_1<::System::UInt32>* IEEHGNIEBNM; // 0x270
	::FlowCanvas::Nodes::TryGetValue_1<::System::Int32>* CKNNHHLIKIJ; // 0x278
	::NodeCanvas::Framework::Variable_1<::System::Object*>* FCBHMJPJLDP; // 0x280
	::FlowCanvas::BinderConnection_1<::System::Object*>* GILKMHOGFKE; // 0x288
	::FlowCanvas::BinderConnection_1<::System::Object*>* DFNBDDIHIIA; // 0x290
	::FlowCanvas::BinderConnection_1<::System::Object*>* LLAKNOHPONC; // 0x298
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::TaskCompletionSourceNodeHandle>* ELCHFEMDEEP; // 0x2A0
	::FlowCanvas::Nodes::GetListIsEmpty_1<::System::Int32>* JANLDGBJMDO; // 0x2A8
	::System::Collections::Generic::IEnumerable_1<::MoleMole::EntityHandle>* GNJPKKKICEA; // 0x2B0
	::NodeCanvas::Framework::Variable_1<::MoleMole::TaskCompletionSourceNodeHandle>* PKLOAAEENGO; // 0x2B8
	::System::Collections::Generic::IEnumerable_1<::MoleMole::GameplayTag>* MGJHELMFBDB; // 0x2C0
	::FlowCanvas::ValueInput_1<::System::Boolean>* LNIGJALAOIC; // 0x2C8
	::FlowCanvas::BinderConnection_1<::System::Object*>* PIMFOCLPONM; // 0x2D0
	::FlowCanvas::Nodes::ForEach_1<::System::Int32>* DINKEDOOHAK; // 0x2D8
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::GameplayTag>* KGBOMPINMPB; // 0x2E0
	::FlowCanvas::Nodes::GetListItem_1<::MoleMole::HollowChessboard::HollowCell>* BBGNDHOECEM; // 0x2E8
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* DIOLHKIBJCO; // 0x2F0
	::FlowCanvas::BinderConnection_1<::MoleMole::MultiTaskNodeHandle>* CMLDFNHEDEI; // 0x2F8
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* BCCODCJJIKC; // 0x300
	::FlowCanvas::Nodes::AddListItem_1<::System::Boolean>* DKBHNKNEDNG; // 0x308
	::FlowCanvas::BinderConnection_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* OLEGAPDNDBL; // 0x310
	::NodeCanvas::Framework::Variable_1<::System::UInt32>* NPDDONAFFDK; // 0x318
	::FlowCanvas::Nodes::SetVariable_1<::System::UInt32>* KNPNPNCGOEN; // 0x320
	::NodeCanvas::Framework::BBParameter_1<::UnityEngine::Vector2>* KAOFBIHMMOO; // 0x328
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::Config::WeatherType>* AJEPIJMFJLF; // 0x330
	::FlowCanvas::Nodes::GetVariable_1<::UnityEngine::Vector2>* MIBDCKIALMJ; // 0x338
	::FlowCanvas::BinderConnection_1<::Share::GridDir>* NKBHFDLAAHC; // 0x340
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIDataAdapter>* LPGCBIHMGHC; // 0x348
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::EntityHandle>* DPIOHIACANP; // 0x350
	::System::Collections::Generic::IEnumerable_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* FPEBHNJMKAK; // 0x358
	::FlowCanvas::BinderConnection_1<::System::Object*>* MAJLHJDPFBP; // 0x360
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::Config::TimePeriodType>* PBKNALBCMFF; // 0x368
	::FlowCanvas::Nodes::RelayValueOutput_1<::System::Int32>* DIMLJELHGFG; // 0x370
	::FlowCanvas::Nodes::SendEvent_1<::System::Boolean>* DJMFMICGABO; // 0x378
	::FlowCanvas::Nodes::ReadFlowParameter_1<::System::Boolean>* LEOPBKFIJKC; // 0x380
	::FlowCanvas::BinderConnection_1<::MoleMole::ChessEntityType>* CELDLNJKIND; // 0x388
	::FlowCanvas::Nodes::ForEach_1<::System::UInt32>* IJBLJCBPIHA; // 0x390
	::FlowCanvas::Nodes::ForEach_1<::System::Boolean>* KIKNFOHIBCH; // 0x398
	::FlowCanvas::BinderConnection_1<::System::Object*>* NKJMIENFAFF; // 0x3A0
	::FlowCanvas::Nodes::GetListItem_1<::System::Boolean>* BFPFLNOBMFE; // 0x3A8
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::FlowCanvas::Optional_1<::MoleMole::Vector2Int>>* JCDEDJAMBGA; // 0x3B0
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* KKDOHAKKADD; // 0x3B8
	::System::Collections::Generic::List_1<::System::Object*>* EMGFOIPGBMC; // 0x3C0
	::FlowCanvas::Nodes::CustomEvent_1<::System::Int32>* FPBDNBBDPNA; // 0x3C8
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* CHGBAICOFJG; // 0x3D0
	::NodeCanvas::Framework::BBParameter_1<::System::Int32>* NJNPKPGHHAF; // 0x3D8
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Vector3>* IKCEIODOHMO; // 0x3E0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* MAEONKEAKCB; // 0x3E8
	::FlowCanvas::Nodes::LDForeachNext_1<::System::Int32>* MOILFFDNHIE; // 0x3F0
	::NodeCanvas::Framework::Variable_1<::UnityEngine::Vector2>* ECCNNFHEJIA; // 0x3F8
	::FlowCanvas::BinderConnection_1<::MoleMole::GameplayTag>* LOLPHGGFHLC; // 0x400
	::System::Collections::Generic::IEnumerable_1<::System::Object*>* OOGIGBEDHNF; // 0x408
	::System::Collections::Generic::List_1<::System::Boolean>* CJLOKHHBPKC; // 0x410
	::FlowCanvas::Nodes::GetRandomListItem_1<::System::Int32>* DDOGLLCMJFC; // 0x418
	::System::Collections::Generic::IEnumerable_1<::System::Object*>* LOOGOPGBOMC; // 0x420
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::System::Object*>* NCOMKIFNHDE; // 0x428
	::NodeCanvas::Tasks::Actions::SetVariable_1<::System::Boolean>* DJDMEDMEADG; // 0x430
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* NFLMHMDNBBE; // 0x438
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* IMJNIBJENGE; // 0x440
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::FlowCanvas::Nodes::InteractionEndSuddenEventMsg>* DJAGAGENIJA; // 0x448
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* OFOCIFICGFL; // 0x450
	::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector3>* AHJICCNBILG; // 0x458
	::NodeCanvas::Framework::Variable_1<::System::Int32>* EILNCPIBNFE; // 0x460
	::NodeCanvas::Framework::BBParameter_1<::UnityEngine::Vector3>* DMPGJHFFMIK; // 0x468
	::FlowCanvas::Nodes::SelectOnBool_1<::System::Int32>* ECBJFJCNMMP; // 0x470
	::NodeCanvas::Framework::BBParameter_1<::System::Object*>* BIPGKAHDNMO; // 0x478
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::CampType>* LANLHGMOEFD; // 0x480
	::FlowCanvas::BinderConnection_1<::MoleMole::ChessStateMachine::StateMachineParamsWrapper>* EHCBOEFJCNC; // 0x488
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* HOMDGJKHCGA; // 0x490
	::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* MHIFEPFPCED; // 0x498
	::FlowCanvas::Nodes::ForEach_1<::MoleMole::EntityHandle>* JIPPFIAIALC; // 0x4A0
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::TimePeriodType>* CDHLEFBLCAH; // 0x4A8
	::FlowCanvas::Nodes::AddListItem_1<::System::Int32>* FKDPLFKILDB; // 0x4B0
	::System::Collections::Generic::IList_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* LBLEAFOBDAI; // 0x4B8
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::System::Object*>* OPGNBLCFHDK; // 0x4C0
	::FlowCanvas::BinderConnection_1<::MoleMole::TaskCompletionSourceNodeHandle>* GHKJOFGCBAK; // 0x4C8
	::NodeCanvas::Framework::Variable_1<::MoleMole::Vector2Int>* CPILHDMONLA; // 0x4D0
	::FlowCanvas::Nodes::LDForeachNext_1<::System::Object*>* ECPLNLOIDAM; // 0x4D8
	::FlowCanvas::ValueInput_1<::MoleMole::EntityHandle>* IHBMLKDOHJK; // 0x4E0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::EDoorOperation>* EIGOFNOHGND; // 0x4E8
	::System::Collections::Generic::List_1<::System::Single>* PLLAHBDOHLK; // 0x4F0
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::System::Object*>* NHNFDIIJFGK; // 0x4F8
	::FlowCanvas::BinderConnection_1<::PipelineCamera::FinalCameraData>* ILMGKJEBOJB; // 0x500
	::System::Collections::Generic::List_1<::System::UInt32>* DCHPKOMIKCP; // 0x508
	::NodeCanvas::Framework::Variable_1<::System::Object*>* BCINLPNIFBD; // 0x510
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::HollowChessboard::HollowCell>* BICIDMIEEMI; // 0x518
	::NodeCanvas::Framework::BBParameter_1<::System::UInt32>* JPMBOMPHOFH; // 0x520
	::NodeCanvas::Framework::BBParameter_1<::System::Single>* AJGEDJJDINP; // 0x528
	::FlowCanvas::BinderConnection_1<::MoleMole::Level::RatingType>* FKPPDGIDEBA; // 0x530
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FHGJLNLIEDM; // 0x538
	::FlowCanvas::BinderConnection_1<::MoleMole::BabelTowerTemplateOverrideData>* GHOACBKHEAG; // 0x540
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* FCMBAPGONPC; // 0x548
	::FlowCanvas::BinderConnection_1<::System::Int32>* CBKLAJJBLFG; // 0x550
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* ONHFPEMNODB; // 0x558
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::GameplayTag>* DAJFDCLDJAF; // 0x560
	::System::Collections::Generic::IEnumerable_1<::System::Object*>* HECPBDNDANN; // 0x568
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::Vector2Int>* GKAJMKCJLBF; // 0x570
	::System::Collections::Generic::IEnumerable_1<::System::Int32>* HNMOCIECGLN; // 0x578
	::FlowCanvas::BinderConnection_1<::MoleMole::HollowChessboard::HollowCell>* JODJCPEJAJB; // 0x580
	::FlowCanvas::BinderConnection_1<::MoleMole::HackerGamePlayerAttachEffectData>* EMLDEAGMJGN; // 0x588
	::FlowCanvas::BinderConnection_1<::System::Object*>* NLLFELIADIF; // 0x590
	::System::Collections::Generic::IEnumerable_1<::System::Single>* PFBENBHFCBC; // 0x598
	::FlowCanvas::BinderConnection_1<::UnityEngine::Quaternion>* NHDHPIABHOK; // 0x5A0
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* JIGNICNPBFH; // 0x5A8
	::FlowCanvas::BinderConnection_1<::MoleMole::HackerGamePlayerOnDamagedData>* JAMNLKMDDDC; // 0x5B0
	::FlowCanvas::Nodes::SetVariable_1<::UnityEngine::Vector3>* LOKDPHNCENF; // 0x5B8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* GODBENOJCKN; // 0x5C0
	::System::Collections::Generic::List_1<::System::Object*>* HPFNBCAKNJM; // 0x5C8
	::FlowCanvas::Nodes::SendEvent_1<::System::Int32>* PFBGJBOFDPI; // 0x5D0
	::FlowCanvas::Nodes::SetVariable_1<::System::Object*>* CFGHJPLEHMA; // 0x5D8
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* MMMGDAFDMPN; // 0x5E0
	::FlowCanvas::BinderConnection_1<::MoleMole::InLevelCustomPerformerRunnerEnvironment>* DFAGODIIDPE; // 0x5E8
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::Level::RatingType>* EKHDOIMKLKM; // 0x5F0
	::FlowCanvas::ValueInput_1<::System::Int32>* ENPKNIBNFBK; // 0x5F8
	::FlowCanvas::Nodes::SetVariable_1<::System::Object*>* AECNIGFPIJK; // 0x600
	::FlowCanvas::Nodes::GetVariable_1<::System::Boolean>* AILDHFFBCKA; // 0x608
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::EntityHandle>* DDMCMDNOLDJ; // 0x610
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::Config::WeatherType>* OEHFIAPNFML; // 0x618
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* KJJPHHBLFLI; // 0x620
	::NodeCanvas::Framework::Variable_1<::MoleMole::Config::CampType>* LDKPOKFEDPB; // 0x628
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::EntityHandle>* ODCCDJJFCIE; // 0x630
	::FlowCanvas::BinderConnection_1<::MoleMole::HackerGamePlayerEffectTypeChangedData>* IDACMOLBELM; // 0x638
	::FlowCanvas::Nodes::RelayValueInput_1<::System::Int32>* BOGDDEJADNF; // 0x640
	::System::Collections::Generic::IList_1<::System::Int32>* DMPMADEBGEJ; // 0x648
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::Config::TimePeriodType>* LECKDEPCIEO; // 0x650
	::FlowCanvas::Nodes::LDForeachNext_1<::UnityEngine::Vector3>* EGEEKHGALMC; // 0x658
	::FlowCanvas::Nodes::SelectOnBool_1<::System::Boolean>* PCOABJGFMID; // 0x660
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::Config::TimePeriodType>* KJCFCOAMBFP; // 0x668
	::FlowCanvas::Nodes::SetVariable_1<::System::Object*>* GDAEPJLJNGB; // 0x670
	::FlowCanvas::Nodes::ForEach_1<::MoleMole::GameplayTag>* HDKKNHCIMPH; // 0x678
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* PABGCFLPJFP; // 0x680
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* GKDEHJPAPCD; // 0x688
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::WeatherType>* FBJFIJHHKKD; // 0x690
	::FlowCanvas::Nodes::Identity_1<::System::UInt32>* NNAONCACCJB; // 0x698
	::FlowCanvas::Nodes::SetListItem_1<::System::Boolean>* IELDODEGKLP; // 0x6A0
	::FlowCanvas::Nodes::SetVariable_1<::MoleMole::Level::RatingType>* HAGKJGDNIMP; // 0x6A8
	::FlowCanvas::Nodes::Identity_1<::System::Int32>* MMFMOJOGHKD; // 0x6B0
	::FlowCanvas::Nodes::ForEach_1<::System::Object*>* PNEIABONHAG; // 0x6B8
	::FlowCanvas::Nodes::AddListItem_1<::MoleMole::EntityHandle>* KCGGJCCFCPC; // 0x6C0
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::Vector2Int>* DNHGDEMJJOD; // 0x6C8
	::NodeCanvas::Framework::Variable_1<::System::Object*>* GKEDMDKONKH; // 0x6D0
	::NodeCanvas::Framework::Variable_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* FALPIFEFGBA; // 0x6D8
	::FlowCanvas::BinderConnection_1<::MoleMole::DoubleEliteCardInfo>* PHBNJKLNGLN; // 0x6E0
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::EntityDieCheckType>* PCNIKGANCLL; // 0x6E8
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::DoubleEliteCardInfo>* JGCNIFJOLIF; // 0x6F0
	::FlowCanvas::Nodes::WriteFlowParameter_1<::System::Int32>* EMKMIONDCPL; // 0x6F8
	::FlowCanvas::Nodes::CustomEvent_1<::System::Boolean>* GPLNDDPAHCH; // 0x700
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::System::Object*>* MOAKBIIMNJG; // 0x708
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::TaskCompletionSourceNodeHandle>* MGIIANKGOGE; // 0x710
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::FlowCanvas::Nodes::MonsterIDType>* OOKHDHDKMDC; // 0x718
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::FocusUISpecialIconParam>* NGPBCBJNJCL; // 0x720
	::NodeCanvas::Framework::BBParameter_1<::System::Boolean>* PJJLOHMGDBN; // 0x728
	::NodeCanvas::Framework::Variable_1<::MoleMole::GameplayTag>* NBHNJIOOGFL; // 0x730
	::System::Collections::Generic::IList_1<::MoleMole::HollowChessboard::HollowCell>* COPPNIDMBCA; // 0x738
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType>* BIHFMMKPGJD; // 0x740
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::EntityHandle>* MBFAPIJHNBD; // 0x748
	::FlowCanvas::BinderConnection_1<::MoleMole::Config::MonsterStrengthType>* APGHIAKLHLL; // 0x750
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::StatusEffectType>* ABHMLFBIFBD; // 0x758
	::FlowCanvas::Nodes::GetVariable_1<::UnityEngine::Vector3>* OIDHINIADJH; // 0x760
	::FlowCanvas::Nodes::GetVariable_1<::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis>* ABANBIGLMPA; // 0x768
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* FKIGFPEELHD; // 0x770
	::NodeCanvas::Framework::Variable_1<::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd>* DLMILEHJNPC; // 0x778
	::System::Collections::Generic::List_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* IEGJOADEBGO; // 0x780
	::NodeCanvas::Framework::BBParameter_1<::UnityEngine::KeyCode>* HLOLHJEDHFJ; // 0x788
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::System::Object*>* HIBMMDLAGHJ; // 0x790
	::System::Collections::Generic::List_1<::System::Int32>* IBILIAMJNGD; // 0x798
	::FlowCanvas::Nodes::LDForeachNext_1<::System::Object*>* BNAAHKGKEBB; // 0x7A0
	::FlowCanvas::Nodes::ForEach_1<::MoleMole::HollowChessboard::HackerGameCollisionData>* PFDLICPGKHH; // 0x7A8
	::FlowCanvas::Nodes::CustomEvent_1<::MoleMole::MultiTaskNodeHandle>* ICLEAKNCBIL; // 0x7B0
	::FlowCanvas::Nodes::GetVariable_1<::System::Object*>* NMCDIBEPMJG; // 0x7B8
	::FlowCanvas::Nodes::SetVariable_1<::System::Int32>* IDKGKGEIOOI; // 0x7C0
	::FlowCanvas::Nodes::ForEach_1<::MoleMole::FlowCanvas::Nodes::LDDTargetAreaUIData>* LDPEMGKEFIN; // 0x7C8
	::FlowCanvas::Nodes::GetVariable_1<::System::Int32>* JIHNMKIMLBP; // 0x7D0
	::NodeCanvas::Framework::Variable_1<::System::Object*>* DIFCINKJLJN; // 0x7D8
	::FlowCanvas::Nodes::GetListItem_1<::MoleMole::FlowCanvas::Nodes::AreaIDTag>* NNGCKLGIGLJ; // 0x7E0
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::TaskCompletionSourceNodeHandle>* HPKOCDIJGBD; // 0x7E8
	::FlowCanvas::Nodes::ReflectedExtractorNodeWrapper_1<::MoleMole::GameplayTag>* OAAPEKIBDEB; // 0x7F0
	::FlowCanvas::Nodes::WriteFlowParameter_1<::System::Single>* NDCOCMENONH; // 0x7F8
	::FlowCanvas::BinderConnection_1<::UnityEngine::Vector3>* FDPIPKCBABJ; // 0x800
	::System::Collections::Generic::List_1<::MoleMole::Config::MonsterFunctionType>* BKMCGBJOHIN; // 0x808
	::NodeCanvas::Framework::BBParameter_1<::MoleMole::StatusEffectType>* DONFDAFBGDC; // 0x810
	::FlowCanvas::Nodes::RelayValueInput_1<::System::Single>* LGLFIIAGEIM; // 0x818
	::FlowCanvas::BinderConnection_1<::System::Object*>* HDFDHKLFCAC; // 0x820
	::FlowCanvas::BinderConnection_1<::MoleMole::FlowCanvas::Nodes::AnchorWithStyle>* NEGFCJANCPA; // 0x828
	::FlowCanvas::Nodes::Identity_1<::MoleMole::HollowChessboard::HollowCell>* LABIPHCKFEG; // 0x830
	::FlowCanvas::Nodes::WriteFlowParameter_1<::System::Boolean>* AFMNPDPPABK; // 0x838
	::MoleMole::FlowCanvas::Optional_1<::NOMFEOFFLEI> GMKJJCICEMG; // 0x840
	::MoleMole::FlowCanvas::Optional_1<::MoleMole::Vector2Int> KKIDMPLNOOG; // 0x848
	::System::Byte _padding0[0x4];
	::MoleMole::FlowCanvas::Optional_1<::ProtoScript::NodeVisible> GPMDGNMJHMA; // 0x854
	::MoleMole::FlowCanvas::Optional_1<::ProtoScript::NodeState> PFOLJOFMGHJ; // 0x85C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK__CTOR_OFFSET))(this);
	}

	::System::Void HAHAMHKLKGN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_HAHAMHKLKGN_OFFSET))(this);
	}

	::System::Void JGOGFPKOLFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_JGOGFPKOLFL_OFFSET))(this);
	}

	::System::Void BNAIJKLHKOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_BNAIJKLHKOA_OFFSET))(this);
	}

	::System::Void JPCNIAMFOPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_JPCNIAMFOPO_OFFSET))(this);
	}

	::System::Void GKGACCLLONO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_GKGACCLLONO_OFFSET))(this);
	}

	::System::Void NOIOKBHOALD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_NOIOKBHOALD_OFFSET))(this);
	}

	::System::Void KHPMKBLBCHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_KHPMKBLBCHO_OFFSET))(this);
	}

	::System::Void KFNJILKCHAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_KFNJILKCHAA_OFFSET))(this);
	}

	::System::Void JEPBGLOBHGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_JEPBGLOBHGG_OFFSET))(this);
	}

	::System::Void LFGADBKJFDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_LFGADBKJFDO_OFFSET))(this);
	}

	::System::Void JPMOAGHPAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_JPMOAGHPAGM_OFFSET))(this);
	}

	::System::Void CJCOLNDGILH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_CJCOLNDGILH_OFFSET))(this);
	}

	::System::Void PJCJMMHCOFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_PJCJMMHCOFL_OFFSET))(this);
	}

	::System::Void NBBMBIPPEJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_NBBMBIPPEJG_OFFSET))(this);
	}

	::System::Void DFKMEFBBGKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_DFKMEFBBGKN_OFFSET))(this);
	}

	::System::Void PCHFMEGKKDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_PCHFMEGKKDN_OFFSET))(this);
	}

	::System::Void JOEHBJCNKHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_JOEHBJCNKHF_OFFSET))(this);
	}

	::System::Void NDJIMKIMAAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_NDJIMKIMAAE_OFFSET))(this);
	}

	::System::Void FIFGAFKCFOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMIPAONFKK_FIFGAFKCFOB_OFFSET))(this);
	}
};
