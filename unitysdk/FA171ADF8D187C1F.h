#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FA171ADF8D187C1F_ActivityType.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/CodexDataNotify_Types_UpdateType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/FA171ADF8D187C1F_EAB96634F9290A93.h"
#include "unitysdk/FA171ADF8D187C1F_ScoreCategoryInfo.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCfg.h"

class FA171ADF8D187C1F_F9D1601DE86F6CD2;
namespace Google::Protobuf { class IMessage; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AllCodexCreatureTagNumRewardDataNotify; }
namespace Proto { class AllCodexDataNotify; }
namespace Proto { class AllCodexSeasonNumRewardDataNotify; }
namespace Proto { class AllCodexSubTypeDataNotify; }
namespace Proto { class AllCodexTagNumRewardDataNotify; }
namespace Proto { class CodexCreatureTagNumRewardData; }
namespace Proto { class CodexCreatureTagNumRewardDataNotify; }
namespace Proto { class CodexData; }
namespace Proto { class CodexDataNotify; }
namespace Proto { class CodexSeasonNumRewardData; }
namespace Proto { class CodexSeasonNumRewardDataNotify; }
namespace Proto { class CodexSubTypeData; }
namespace Proto { class CodexSubTypeDataNotify; }
namespace Proto { class CodexSubTypeProgressGoalData; }
namespace Proto { class CodexTagNumRewardData; }
namespace Proto { class CodexTagNumRewardDataNotify; }
namespace Proto { class CodexTotalScoreData; }
namespace Proto { class CodexTotalScoreDataNotify; }
namespace Proto { class DailyActionCountEntry; }
namespace Proto { class DailyActionCountsNotify; }
namespace Proto { class GachaPoolInfo; }
namespace Proto { class NpcActionDailyCountEntry; }
namespace Proto { class RewardItems; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class CodexDataBase; }
namespace miHoYo::HYG { class CodexUpdateData; }
namespace miHoYo::HYG { class TrackingData; }

#define FA171ADF8D187C1F_A035BA32DE46C4D4_OFFSET UNITYSDK_OFFSET(0xB79EE80)
#define FA171ADF8D187C1F_A071FA99D41286F4_OFFSET UNITYSDK_OFFSET(0xB79F490)
#define FA171ADF8D187C1F_A0C876F7D5EB690D_OFFSET UNITYSDK_OFFSET(0xB7A1220)
#define FA171ADF8D187C1F_A17690ED93F5D106_OFFSET UNITYSDK_OFFSET(0xB7968D0)
#define FA171ADF8D187C1F_A26AB6CB542AA03B_OFFSET UNITYSDK_OFFSET(0xB79CEA0)
#define FA171ADF8D187C1F_A2C5714DE171C436_OFFSET UNITYSDK_OFFSET(0xB79A030)
#define FA171ADF8D187C1F_A3ABDB2885AD1059_OFFSET UNITYSDK_OFFSET(0xB79D7A0)
#define FA171ADF8D187C1F_A404278D0BB57B05_OFFSET UNITYSDK_OFFSET(0xB7A3310)
#define FA171ADF8D187C1F_A48C596361361BC7_OFFSET UNITYSDK_OFFSET(0xB798F90)
#define FA171ADF8D187C1F_A57575A6AD60EC51_OFFSET UNITYSDK_OFFSET(0xB790E50)
#define FA171ADF8D187C1F_A6115B369BD663FA_OFFSET UNITYSDK_OFFSET(0xB7913F0)
#define FA171ADF8D187C1F_A64AA2C62D9F9485_OFFSET UNITYSDK_OFFSET(0xB790C90)
#define FA171ADF8D187C1F_A7343A8A50609B4C_OFFSET UNITYSDK_OFFSET(0xB7A1560)
#define FA171ADF8D187C1F_A7AA82BC964BE9C0_OFFSET UNITYSDK_OFFSET(0xB79DD60)
#define FA171ADF8D187C1F_A7FFCFF64B4F8C8B_OFFSET UNITYSDK_OFFSET(0xB7912A0)
#define FA171ADF8D187C1F_A817B456D8A3AC14_OFFSET UNITYSDK_OFFSET(0xB79F0E0)
#define FA171ADF8D187C1F_A8190B3D85F8AFC3_OFFSET UNITYSDK_OFFSET(0xB79E4C0)
#define FA171ADF8D187C1F_A932445AAAAF68C1_OFFSET UNITYSDK_OFFSET(0xB792D80)
#define FA171ADF8D187C1F_A9C7F6E3BCDE9AC3_OFFSET UNITYSDK_OFFSET(0xB79E6B0)
#define FA171ADF8D187C1F_AA0CCFC68A39951A_OFFSET UNITYSDK_OFFSET(0xB798ED0)
#define FA171ADF8D187C1F_AA111C0BA2EEC339_OFFSET UNITYSDK_OFFSET(0xB79AD70)
#define FA171ADF8D187C1F_AA479237BEBF11F8_OFFSET UNITYSDK_OFFSET(0xB78FA50)
#define FA171ADF8D187C1F_AB125F4D9F4E5CF4_OFFSET UNITYSDK_OFFSET(0xB7A13F0)
#define FA171ADF8D187C1F_ABD32245AD4EC79E_OFFSET UNITYSDK_OFFSET(0xB7A27A0)
#define FA171ADF8D187C1F_AC1DBED2F7010929_OFFSET UNITYSDK_OFFSET(0xB79A270)
#define FA171ADF8D187C1F_AE7BD1F3EAD074A1_OFFSET UNITYSDK_OFFSET(0xB79F360)
#define FA171ADF8D187C1F_AE9C8CF053E7A529_OFFSET UNITYSDK_OFFSET(0xB7A24C0)
#define FA171ADF8D187C1F_AF6416686A502AA1_OFFSET UNITYSDK_OFFSET(0xB79D360)
#define FA171ADF8D187C1F_AF7EF08E075D66F1_OFFSET UNITYSDK_OFFSET(0xB799320)
#define FA171ADF8D187C1F_AFCAB51BDD2B08BF_OFFSET UNITYSDK_OFFSET(0xB79FB30)
#define FA171ADF8D187C1F_AFF7F30DF90537D9_OFFSET UNITYSDK_OFFSET(0xB7A1D60)
#define FA171ADF8D187C1F_B05907F27DB9903F_OFFSET UNITYSDK_OFFSET(0xB79DF40)
#define FA171ADF8D187C1F_B1F255C57AE25223_OFFSET UNITYSDK_OFFSET(0xB790D70)
#define FA171ADF8D187C1F_B2514B22F535DA74_OFFSET UNITYSDK_OFFSET(0xB794400)
#define FA171ADF8D187C1F_B263E7CB117C4254_OFFSET UNITYSDK_OFFSET(0xB795130)
#define FA171ADF8D187C1F_B29EE3F700574A1C_OFFSET UNITYSDK_OFFSET(0xB7962F0)
#define FA171ADF8D187C1F_B32EB8719F37269D_OFFSET UNITYSDK_OFFSET(0xB79A3E0)
#define FA171ADF8D187C1F_B3813314CD475AC3_OFFSET UNITYSDK_OFFSET(0xB79D280)
#define FA171ADF8D187C1F_B3B4179DE27B3467_OFFSET UNITYSDK_OFFSET(0xB7902C0)
#define FA171ADF8D187C1F_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xB7A1550)
#define FA171ADF8D187C1F_B403FB8DAB87BACE_OFFSET UNITYSDK_OFFSET(0xB79BC30)
#define FA171ADF8D187C1F_B48287A566D0B4B0_OFFSET UNITYSDK_OFFSET(0xB79D1D0)
#define FA171ADF8D187C1F_B4E4A655A906B9DC_OFFSET UNITYSDK_OFFSET(0xB793430)
#define FA171ADF8D187C1F_B719489912774B7A_OFFSET UNITYSDK_OFFSET(0xB795490)
#define FA171ADF8D187C1F_B79035BF0193CE0C_OFFSET UNITYSDK_OFFSET(0xB795CF0)
#define FA171ADF8D187C1F_B87AED317B6BD496_OFFSET UNITYSDK_OFFSET(0xB7938B0)
#define FA171ADF8D187C1F_B8945ED56EAA61E7_OFFSET UNITYSDK_OFFSET(0xB792130)
#define FA171ADF8D187C1F_B8B84F2040015753_OFFSET UNITYSDK_OFFSET(0xB79E190)
#define FA171ADF8D187C1F_BA28A41E07DA186C_OFFSET UNITYSDK_OFFSET(0xB796BA0)
#define FA171ADF8D187C1F_BB4432FE7C19D61D_OFFSET UNITYSDK_OFFSET(0xB79D070)
#define FA171ADF8D187C1F_BB739873C3B0301E_OFFSET UNITYSDK_OFFSET(0xB7953B0)
#define FA171ADF8D187C1F_BBBC11C12DC49534_OFFSET UNITYSDK_OFFSET(0xB7930A0)
#define FA171ADF8D187C1F_BC411A2EB54E324B_OFFSET UNITYSDK_OFFSET(0xB79C8E0)
#define FA171ADF8D187C1F_BC64D05CF14F4198_OFFSET UNITYSDK_OFFSET(0xB7A2C30)
#define FA171ADF8D187C1F_BCE31DA1FB538963_OFFSET UNITYSDK_OFFSET(0xB7907A0)
#define FA171ADF8D187C1F_BCF2C59EF948ACE7_OFFSET UNITYSDK_OFFSET(0xB796030)
#define FA171ADF8D187C1F_BD03D6F8E5D5E236_OFFSET UNITYSDK_OFFSET(0xB792D70)
#define FA171ADF8D187C1F_BD9A87FAB52007E0_OFFSET UNITYSDK_OFFSET(0xB79ED20)
#define FA171ADF8D187C1F_BDCA1776D10615D4_OFFSET UNITYSDK_OFFSET(0xB7A3120)
#define FA171ADF8D187C1F_BDF4798CE75331B9_OFFSET UNITYSDK_OFFSET(0xB796C80)
#define FA171ADF8D187C1F_BE2F9AC8F7E35FA2_OFFSET UNITYSDK_OFFSET(0xB7922D0)
#define FA171ADF8D187C1F_BE6AA27BB2B096D3_OFFSET UNITYSDK_OFFSET(0xB790F70)
#define FA171ADF8D187C1F_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xB797870)
#define FA171ADF8D187C1F_E02175CB41376697_OFFSET UNITYSDK_OFFSET(0xB79C1C0)
#define FA171ADF8D187C1F_E030239443A16BCD_OFFSET UNITYSDK_OFFSET(0xB797790)
#define FA171ADF8D187C1F_E1056CE51E8908CB_OFFSET UNITYSDK_OFFSET(0xB799D60)
#define FA171ADF8D187C1F_E127F5F1A6449466_OFFSET UNITYSDK_OFFSET(0xB79C2B0)
#define FA171ADF8D187C1F_E16B48CFCFA5DC4C_OFFSET UNITYSDK_OFFSET(0xB79C620)
#define FA171ADF8D187C1F_E16C9723F5478607_OFFSET UNITYSDK_OFFSET(0xB7A2FD0)
#define FA171ADF8D187C1F_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xB79E6A0)
#define FA171ADF8D187C1F_E20377288DFEF1B7_OFFSET UNITYSDK_OFFSET(0xB7A0DC0)
#define FA171ADF8D187C1F_E34718C81C71749A_OFFSET UNITYSDK_OFFSET(0xB79F2B0)
#define FA171ADF8D187C1F_E3551B29161DB5C5_OFFSET UNITYSDK_OFFSET(0xB7998D0)
#define FA171ADF8D187C1F_E4527E818C6B25B8_1_OFFSET UNITYSDK_OFFSET(0xB793510)
#define FA171ADF8D187C1F_E4527E818C6B25B8_OFFSET UNITYSDK_OFFSET(0xB799400)
#define FA171ADF8D187C1F_E5453A9650010EBF_OFFSET UNITYSDK_OFFSET(0xB7986A0)
#define FA171ADF8D187C1F_E5AC3D39070FE1A9_OFFSET UNITYSDK_OFFSET(0xB79BAB0)
#define FA171ADF8D187C1F_E5C222BAE077579E_OFFSET UNITYSDK_OFFSET(0xB795D70)
#define FA171ADF8D187C1F_E6A7099A5F8D00DC_OFFSET UNITYSDK_OFFSET(0xB7964B0)
#define FA171ADF8D187C1F_E797634D9AB6C9D9_OFFSET UNITYSDK_OFFSET(0xB79FF20)
#define FA171ADF8D187C1F_E83799C26C8FF109_OFFSET UNITYSDK_OFFSET(0xB797BE0)
#define FA171ADF8D187C1F_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xB79BB80)
#define FA171ADF8D187C1F_E874DA2C85F0BAC8_OFFSET UNITYSDK_OFFSET(0xB78F9A0)
#define FA171ADF8D187C1F_E9CCE119B7E1CA0B_OFFSET UNITYSDK_OFFSET(0xB799BD0)
#define FA171ADF8D187C1F_E9F14DCE4C1518EC_OFFSET UNITYSDK_OFFSET(0xB799670)
#define FA171ADF8D187C1F_EAA002DD83EF5117_OFFSET UNITYSDK_OFFSET(0xB7A1F90)
#define FA171ADF8D187C1F_EADC3C91668A93F4_OFFSET UNITYSDK_OFFSET(0xB790640)
#define FA171ADF8D187C1F_EB272EF63CB72FF4_OFFSET UNITYSDK_OFFSET(0xB799070)
#define FA171ADF8D187C1F_EB82CD0B58B33FA0_OFFSET UNITYSDK_OFFSET(0xB790BC0)
#define FA171ADF8D187C1F_EB955D561E88C565_OFFSET UNITYSDK_OFFSET(0xB79E2A0)
#define FA171ADF8D187C1F_EBA6B1E0DF145A0A_OFFSET UNITYSDK_OFFSET(0xB794EC0)
#define FA171ADF8D187C1F_EBB9119CAFDCC523_OFFSET UNITYSDK_OFFSET(0xB791EA0)
#define FA171ADF8D187C1F_EBF987D9B53D2951_OFFSET UNITYSDK_OFFSET(0xB7924E0)
#define FA171ADF8D187C1F_EC19F499B315E223_OFFSET UNITYSDK_OFFSET(0xB7A20F0)
#define FA171ADF8D187C1F_EDFA813B21F8178C_OFFSET UNITYSDK_OFFSET(0xB79AFF0)
#define FA171ADF8D187C1F_EE012169C80FCD49_OFFSET UNITYSDK_OFFSET(0xB791B70)
#define FA171ADF8D187C1F_EEBB553EF9512E76_OFFSET UNITYSDK_OFFSET(0xB7976B0)
#define FA171ADF8D187C1F_EF38C6000E198AD0_OFFSET UNITYSDK_OFFSET(0xB791890)
#define FA171ADF8D187C1F_EF5B1F319D7E91D7_OFFSET UNITYSDK_OFFSET(0xB795670)
#define FA171ADF8D187C1F_EF73FFBC30813F6C_OFFSET UNITYSDK_OFFSET(0xB7974F0)
#define FA171ADF8D187C1F_F02C322796CA5CFF_OFFSET UNITYSDK_OFFSET(0xB793260)
#define FA171ADF8D187C1F_F06BBF205021D502_OFFSET UNITYSDK_OFFSET(0xB7A08E0)
#define FA171ADF8D187C1F_F081C6EA38B74C4B_OFFSET UNITYSDK_OFFSET(0xB7A2A10)
#define FA171ADF8D187C1F_F13FE4A4688D3F69_OFFSET UNITYSDK_OFFSET(0xB79F610)
#define FA171ADF8D187C1F_F169E422FF78603F_OFFSET UNITYSDK_OFFSET(0xB79AB00)
#define FA171ADF8D187C1F_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xB7969B0)
#define FA171ADF8D187C1F_F1FBB740441641B1_OFFSET UNITYSDK_OFFSET(0xB790150)
#define FA171ADF8D187C1F_F33A0969BDB771E2_OFFSET UNITYSDK_OFFSET(0xB79D600)
#define FA171ADF8D187C1F_F3D5605DB33A074F_OFFSET UNITYSDK_OFFSET(0xB7A06F0)
#define FA171ADF8D187C1F_F3E81A0489011857_OFFSET UNITYSDK_OFFSET(0xB79CD80)
#define FA171ADF8D187C1F_F40ACACB69A868AF_OFFSET UNITYSDK_OFFSET(0xB7961C0)
#define FA171ADF8D187C1F_F4CCDD8835EFDE94_OFFSET UNITYSDK_OFFSET(0xB7A1A20)
#define FA171ADF8D187C1F_F54DDADFCF901BDE_OFFSET UNITYSDK_OFFSET(0xB797130)
#define FA171ADF8D187C1F_F56B1AB838D61CFF_OFFSET UNITYSDK_OFFSET(0xB795E10)
#define FA171ADF8D187C1F_F5919481E8BA8C5E_OFFSET UNITYSDK_OFFSET(0xB7902B0)
#define FA171ADF8D187C1F_F89F740F4C131C20_OFFSET UNITYSDK_OFFSET(0xB795F20)
#define FA171ADF8D187C1F_F8B89B8C377EA058_OFFSET UNITYSDK_OFFSET(0xB79BDD0)
#define FA171ADF8D187C1F_F8BB5A3B52789C5E_OFFSET UNITYSDK_OFFSET(0xB7A2EE0)
#define FA171ADF8D187C1F_F8F469355D3A9D6C_OFFSET UNITYSDK_OFFSET(0xB78FB70)
#define FA171ADF8D187C1F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB796B00)
#define FA171ADF8D187C1F_FA084D976EF89721_OFFSET UNITYSDK_OFFSET(0xB798840)
#define FA171ADF8D187C1F_FA1D0E9B95E0210D_OFFSET UNITYSDK_OFFSET(0xB79A5E0)
#define FA171ADF8D187C1F_FA42C49CE2B27B96_OFFSET UNITYSDK_OFFSET(0xB797410)
#define FA171ADF8D187C1F_FA9D3FA0FEAC79BA_OFFSET UNITYSDK_OFFSET(0xB799E70)
#define FA171ADF8D187C1F_FB2EC19AB60339B5_OFFSET UNITYSDK_OFFSET(0xB7A2210)
#define FA171ADF8D187C1F_FC2F2CA0E28E6ED6_OFFSET UNITYSDK_OFFSET(0xB7A1780)
#define FA171ADF8D187C1F_FCAFC98808EB359B_OFFSET UNITYSDK_OFFSET(0xB7975D0)
#define FA171ADF8D187C1F_FCB8A29E0A2C9AAF_OFFSET UNITYSDK_OFFSET(0xB7A3580)
#define FA171ADF8D187C1F_FD113E265E8F2C5C_OFFSET UNITYSDK_OFFSET(0xB7A0480)
#define FA171ADF8D187C1F_FD707C1DD249C783_OFFSET UNITYSDK_OFFSET(0xB79FA80)
#define FA171ADF8D187C1F_FED14117F3C669C4_OFFSET UNITYSDK_OFFSET(0xB79A3D0)
#define FA171ADF8D187C1F_FED99D56E548FF69_OFFSET UNITYSDK_OFFSET(0xB797210)
#define FA171ADF8D187C1F_FF61741127CA965B_OFFSET UNITYSDK_OFFSET(0xB7A1820)
#define FA171ADF8D187C1F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB79E920)
#define FA171ADF8D187C1F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A0180)

inline static constexpr unsigned int FA171ADF8D187C1F_TypeDefinitionIndex = 8772;

class FA171ADF8D187C1F : public ::miHoYo::HYG::BaseModule
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Func_2<::Proto::CodexData*, ::miHoYo::HYG::CodexDataBase*>*>** StaticGet_B041C8C227B5E9B4()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Func_2<::Proto::CodexData*, ::miHoYo::HYG::CodexDataBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8D0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>** StaticGet_A58D5CFA56CF7C6A()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8D8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet_E0FBD22CF5533861()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8E0, 2);
	}
	static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_BF3733D7A08E6846()
	{
		return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8E8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>** StaticGet_E34B429370F5F3E2()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8F0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>** StaticGet_ED6E6E268A38105D()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC8F8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>*>** StaticGet_B0B0B1E9BE191F5F()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0xC900, 2);
	}
	static ::System::Boolean* StaticGet_E9A074AEB4C73452()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FA171ADF8D187C1F_TypeDefinitionIndex)->GetStaticField(0x7EF6, 1);
	}
	// static const ::System::Int32 B279E1FB22BED4D3 = 0x3; // 0x0
	// static const ::System::Single F6CE58A4689F9463; // 0x0
	::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>* ADEEE61C1D8A3865; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* FF903BFAA678AC74; // 0x18
	::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>* A62A20BF3BBB04FE; // 0x20
	::HYGProtoTool::ProtoList_1<::Proto::NpcActionDailyCountEntry*>* B3A02B922587510D; // 0x28
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CodexData*>* A1366F5A62ECA971; // 0x30
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Object*>* B48BDF2DDDE19E23; // 0x38
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CodexTagNumRewardData*>* A0E808DDDB3A2706; // 0x40
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CodexSubTypeData*>* F3F4B43555D07484; // 0x48
	::System::Action* E39EB1E5445331A0; // 0x50
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B0B86268875ECCF0; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>* F45B45441A496DC2; // 0x60
	::FA171ADF8D187C1F_F9D1601DE86F6CD2* B3B7A2ECA9F462F2; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>* FA3BA406FD1EAF82; // 0x70
	::Il2CppArray<::System::Int64>* FE2C70FB175E2D57; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* BCB1AD9744F4E519; // 0x80
	::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>* FEEE0A9CF95DBF6D; // 0x88
	::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>* E1C80BE023A6194C; // 0x90
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CodexCreatureTagNumRewardData*>* AB00990FFDF9464D; // 0x98
	::Il2CppArray<::System::Int64>* B428227924DB216A; // 0xA0
	::HYGProtoTool::ProtoRef_1<::Proto::CodexTotalScoreData*> F0BB48579CB5D4CF; // 0xA8
	::System::Byte _padding0[0x8];
	::System::Collections::Generic::Stack_1<::System::Collections::Generic::List_1<::System::UInt32>*>* B6F1ADF6E9209EA8; // 0xB8
	::HYGProtoTool::ProtoList_1<::Proto::NpcActionDailyCountEntry*>* E7F9680C06E57372; // 0xC0
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CodexSeasonNumRewardData*>* AA352829D06B7D9C; // 0xC8
	::System::Boolean A363D1B16C1FDD16; // 0xD0
	::System::Boolean AEA402D4AA6A0423; // 0xD1
	::System::Boolean F24E6C7CCCE9D1F9; // 0xD2
	::System::Byte _padding1[0x1];
	::System::Int32 A736C0A71630627F; // 0xD4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F__CTOR_OFFSET))(this);
	}

	::System::Void E874DA2C85F0BAC8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E874DA2C85F0BAC8_OFFSET))(this);
	}

	static ::System::UInt32 F1FBB740441641B1(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::ExcelData::BCodexCfg&))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F1FBB740441641B1_OFFSET))(A9FF222B598023D1);
	}

	::System::Void F5919481E8BA8C5E(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F5919481E8BA8C5E_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean B3B4179DE27B3467(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfg&))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B3B4179DE27B3467_OFFSET))(A9FF222B598023D1);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* BCE31DA1FB538963(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BCE31DA1FB538963_OFFSET))(F001312809ED3B48);
	}

	static ::System::Void A64AA2C62D9F9485()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A64AA2C62D9F9485_OFFSET))();
	}

	static ::System::Boolean B1F255C57AE25223(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B1F255C57AE25223_OFFSET))(A798D77589A1327C);
	}

	::System::Boolean A57575A6AD60EC51(::System::UInt32 B2123D041B8C297C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A57575A6AD60EC51_OFFSET))(this, B2123D041B8C297C);
	}

	::Proto::CodexSubTypeData* A7FFCFF64B4F8C8B(::System::UInt32 F377DFA134572895)
	{
		return ((::Proto::CodexSubTypeData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A7FFCFF64B4F8C8B_OFFSET))(this, F377DFA134572895);
	}

	::System::Collections::Generic::List_1<::Proto::CodexTagNumRewardData*>* A6115B369BD663FA(::System::String* AF861BD530DB4C30)
	{
		return ((::System::Collections::Generic::List_1<::Proto::CodexTagNumRewardData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A6115B369BD663FA_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void EF38C6000E198AD0(::Proto::AllCodexDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCodexDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EF38C6000E198AD0_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>* BD03D6F8E5D5E236()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BD03D6F8E5D5E236_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>* A932445AAAAF68C1(::System::UInt32 E465EE11F395F753)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A932445AAAAF68C1_OFFSET))(this, E465EE11F395F753);
	}

	::System::Void EBF987D9B53D2951()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EBF987D9B53D2951_OFFSET))(this);
	}

	::System::Void BBBC11C12DC49534(::System::Collections::Generic::List_1<::System::UInt32>* FF0DA4770EBA9FBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BBBC11C12DC49534_OFFSET))(this, FF0DA4770EBA9FBE);
	}

	::System::Void AA479237BEBF11F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AA479237BEBF11F8_OFFSET))(this);
	}

	::System::Boolean B4E4A655A906B9DC(::miHoYo::HYG::CodexDataBase* AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B4E4A655A906B9DC_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>* B87AED317B6BD496()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B87AED317B6BD496_OFFSET))();
	}

	::System::Void B2514B22F535DA74()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B2514B22F535DA74_OFFSET))(this);
	}

	::System::Void EBA6B1E0DF145A0A(::System::UInt32 A08482A1D68E1D78, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EBA6B1E0DF145A0A_OFFSET))(this, A08482A1D68E1D78, B3D271288425E9AB);
	}

	static ::System::Boolean B263E7CB117C4254(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B263E7CB117C4254_OFFSET))(A798D77589A1327C);
	}

	::System::Void BB739873C3B0301E(::System::UInt32 BB638D92DC010C09, ::System::UInt32 F8E73217FE255BE3, ::System::Action_1<::Google::Protobuf::IMessage*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BB739873C3B0301E_OFFSET))(this, BB638D92DC010C09, F8E73217FE255BE3, B3D271288425E9AB);
	}

	::System::UInt32 B719489912774B7A(::System::String* AF861BD530DB4C30, ::System::UInt32 A38A8C864A0A0DF7, ::System::Int32 EA3B499F91BCE53D)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B719489912774B7A_OFFSET))(this, AF861BD530DB4C30, A38A8C864A0A0DF7, EA3B499F91BCE53D);
	}

	::Proto::CodexTotalScoreData* B79035BF0193CE0C()
	{
		return ((::Proto::CodexTotalScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B79035BF0193CE0C_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::UInt32, ::System::UInt32> E5C222BAE077579E()
	{
		return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E5C222BAE077579E_OFFSET))(this);
	}

	::FA171ADF8D187C1F_ScoreCategoryInfo F89F740F4C131C20(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::FA171ADF8D187C1F_ScoreCategoryInfo(*)(::PVOID, ::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F89F740F4C131C20_OFFSET))(this, F001312809ED3B48);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* BCF2C59EF948ACE7(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BCF2C59EF948ACE7_OFFSET))(F001312809ED3B48);
	}

	::System::UInt32 F40ACACB69A868AF(::FA171ADF8D187C1F_ActivityType F001312809ED3B48, ::System::Int32 F4F77F863A39DE09)
	{
		return ((::System::UInt32(*)(::PVOID, ::FA171ADF8D187C1F_ActivityType, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F40ACACB69A868AF_OFFSET))(this, F001312809ED3B48, F4F77F863A39DE09);
	}

	::System::Collections::Generic::List_1<::Proto::CodexSeasonNumRewardData*>* E6A7099A5F8D00DC(::System::UInt32 E216321C33154BA1)
	{
		return ((::System::Collections::Generic::List_1<::Proto::CodexSeasonNumRewardData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E6A7099A5F8D00DC_OFFSET))(this, E216321C33154BA1);
	}

	static ::System::Boolean A17690ED93F5D106(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A17690ED93F5D106_OFFSET))(A798D77589A1327C);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void BA28A41E07DA186C(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BA28A41E07DA186C_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	static ::System::Boolean F54DDADFCF901BDE(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F54DDADFCF901BDE_OFFSET))(A798D77589A1327C);
	}

	static ::miHoYo::HYG::CodexDataType FED99D56E548FF69(::System::UInt32 A798D77589A1327C)
	{
		return ((::miHoYo::HYG::CodexDataType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FED99D56E548FF69_OFFSET))(A798D77589A1327C);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E01ABC239F0E88C1_OFFSET))(this);
	}

	::miHoYo::HYG::TrackingData* FA084D976EF89721(::System::UInt32 FD14729761964C1A)
	{
		return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FA084D976EF89721_OFFSET))(this, FD14729761964C1A);
	}

	static ::System::Boolean A48C596361361BC7(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A48C596361361BC7_OFFSET))(A798D77589A1327C);
	}

	static ::System::Boolean EB272EF63CB72FF4(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EB272EF63CB72FF4_OFFSET))(A798D77589A1327C);
	}

	static ::System::Boolean FCAFC98808EB359B(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FCAFC98808EB359B_OFFSET))(A798D77589A1327C);
	}

	static ::System::Boolean E4527E818C6B25B8(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E4527E818C6B25B8_OFFSET))(F91819856C862CCF);
	}

	::System::Void E9F14DCE4C1518EC(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E9F14DCE4C1518EC_OFFSET))(this, B3D271288425E9AB);
	}

	static ::System::ValueTuple_2<::System::UInt32, ::System::UInt32> E3551B29161DB5C5(::HYGProtoTool::ProtoList_1<::Proto::NpcActionDailyCountEntry*>* B9FD62C3E0159C3B, ::System::UInt64 EE31026DD357D9B2, ::System::Int32 F4F77F863A39DE09)
	{
		return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::HYGProtoTool::ProtoList_1<::Proto::NpcActionDailyCountEntry*>*, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E3551B29161DB5C5_OFFSET))(B9FD62C3E0159C3B, EE31026DD357D9B2, F4F77F863A39DE09);
	}

	::System::Boolean E9CCE119B7E1CA0B(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E9CCE119B7E1CA0B_OFFSET))(this, F91819856C862CCF);
	}

	::System::ValueTuple_2<::System::UInt32, ::System::UInt32> E1056CE51E8908CB(::System::Int32 F4F77F863A39DE09)
	{
		return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E1056CE51E8908CB_OFFSET))(this, F4F77F863A39DE09);
	}

	::System::Boolean FA9D3FA0FEAC79BA(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FA9D3FA0FEAC79BA_OFFSET))(this, FACD45542242DFC4, A798D77589A1327C);
	}

	static ::miHoYo::HYG::CodexDataType A2C5714DE171C436(::System::UInt32 E465EE11F395F753)
	{
		return ((::miHoYo::HYG::CodexDataType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A2C5714DE171C436_OFFSET))(E465EE11F395F753);
	}

	::Proto::CodexCreatureTagNumRewardData* AC1DBED2F7010929(::System::UInt32 A798D77589A1327C)
	{
		return ((::Proto::CodexCreatureTagNumRewardData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AC1DBED2F7010929_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void FED14117F3C669C4(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FED14117F3C669C4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B32EB8719F37269D(::Proto::CodexSeasonNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B32EB8719F37269D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::Il2CppArray<::System::UInt32>* FA1D0E9B95E0210D(::Proto::CodexData* AB86B43DFE29D347)
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FA1D0E9B95E0210D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void F169E422FF78603F(::System::UInt32 A798D77589A1327C, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F169E422FF78603F_OFFSET))(this, A798D77589A1327C, B68FE63E3C4511BA);
	}

	::System::Boolean BE6AA27BB2B096D3(::System::UInt32 B2123D041B8C297C, ::FA171ADF8D187C1F_EAB96634F9290A93& F730CA2DB655AEF9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FA171ADF8D187C1F_EAB96634F9290A93&))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BE6AA27BB2B096D3_OFFSET))(this, B2123D041B8C297C, F730CA2DB655AEF9);
	}

	::System::Void AA111C0BA2EEC339(::System::UInt32 F377DFA134572895, ::System::UInt32 B87F71C1D8C0A03E, ::System::Action_1<::System::Int32>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AA111C0BA2EEC339_OFFSET))(this, F377DFA134572895, B87F71C1D8C0A03E, B68FE63E3C4511BA);
	}

	::System::Boolean EDFA813B21F8178C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EDFA813B21F8178C_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E84542482F940AEF_OFFSET))(this);
	}

	::System::Boolean BE2F9AC8F7E35FA2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BE2F9AC8F7E35FA2_OFFSET))(this);
	}

	static ::System::Boolean FA42C49CE2B27B96(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FA42C49CE2B27B96_OFFSET))(A798D77589A1327C);
	}

	static ::System::UInt32 E02175CB41376697(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E02175CB41376697_OFFSET))(A798D77589A1327C);
	}

	::System::Boolean B8945ED56EAA61E7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B8945ED56EAA61E7_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>* E127F5F1A6449466(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID, ::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E127F5F1A6449466_OFFSET))(this, F001312809ED3B48);
	}

	::System::Collections::Generic::List_1<::Proto::CodexCreatureTagNumRewardData*>* BC411A2EB54E324B(::System::String* AF861BD530DB4C30)
	{
		return ((::System::Collections::Generic::List_1<::Proto::CodexCreatureTagNumRewardData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BC411A2EB54E324B_OFFSET))(this, AF861BD530DB4C30);
	}

	static ::System::UInt32 B29EE3F700574A1C(::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>* B9FD62C3E0159C3B, ::System::UInt64 EE31026DD357D9B2, ::System::Int32 F4F77F863A39DE09)
	{
		return ((::System::UInt32(*)(::HYGProtoTool::ProtoList_1<::Proto::DailyActionCountEntry*>*, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B29EE3F700574A1C_OFFSET))(B9FD62C3E0159C3B, EE31026DD357D9B2, F4F77F863A39DE09);
	}

	::System::Void F3E81A0489011857(::Proto::CodexTotalScoreDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F3E81A0489011857_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B403FB8DAB87BACE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B403FB8DAB87BACE_OFFSET))(this);
	}

	::Proto::CodexSubTypeProgressGoalData* A26AB6CB542AA03B(::System::UInt32 F377DFA134572895, ::System::UInt32 B87F71C1D8C0A03E)
	{
		return ((::Proto::CodexSubTypeProgressGoalData*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A26AB6CB542AA03B_OFFSET))(this, F377DFA134572895, B87F71C1D8C0A03E);
	}

	::System::Void BB4432FE7C19D61D(::Proto::AllCodexSubTypeDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BB4432FE7C19D61D_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::miHoYo::HYG::CodexDataType B48287A566D0B4B0(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataType(*)(::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B48287A566D0B4B0_OFFSET))(F8CB083141D22190);
	}

	static ::FA171ADF8D187C1F_EAB96634F9290A93 E5AC3D39070FE1A9(::Proto::GachaPoolInfo* E239B2EFF9D94253)
	{
		return ((::FA171ADF8D187C1F_EAB96634F9290A93(*)(::Proto::GachaPoolInfo*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E5AC3D39070FE1A9_OFFSET))(E239B2EFF9D94253);
	}

	static ::System::Boolean B3813314CD475AC3(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B3813314CD475AC3_OFFSET))(A798D77589A1327C);
	}

	::System::Void AF6416686A502AA1(::Proto::CodexData* BCC40A505C28C389, ::Proto::CodexData* B998CDAF2893B094)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexData*, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AF6416686A502AA1_OFFSET))(this, BCC40A505C28C389, B998CDAF2893B094);
	}

	::System::Void F33A0969BDB771E2(::Proto::DailyActionCountsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::DailyActionCountsNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F33A0969BDB771E2_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A3ABDB2885AD1059(::Proto::CodexDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A3ABDB2885AD1059_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E174CFD1411E0310_OFFSET))(this);
	}

	::System::UInt64 A9C7F6E3BCDE9AC3(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1, ::System::UInt64 A36E8D29636E6BBD)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::ExcelData::BCodexCfg&, ::System::UInt64))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A9C7F6E3BCDE9AC3_OFFSET))(this, A9FF222B598023D1, A36E8D29636E6BBD);
	}

	::System::ValueTuple_2<::System::UInt32, ::System::UInt32> F56B1AB838D61CFF(::System::Int32 F4F77F863A39DE09)
	{
		return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F56B1AB838D61CFF_OFFSET))(this, F4F77F863A39DE09);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>* BD9A87FAB52007E0(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID, ::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BD9A87FAB52007E0_OFFSET))(this, F001312809ED3B48);
	}

	static ::System::Boolean AF7EF08E075D66F1(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AF7EF08E075D66F1_OFFSET))(A798D77589A1327C);
	}

	::System::Void A035BA32DE46C4D4(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A035BA32DE46C4D4_OFFSET))(this, B3D271288425E9AB);
	}

	static ::System::Void EE012169C80FCD49()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EE012169C80FCD49_OFFSET))();
	}

	::System::Void A817B456D8A3AC14(::Proto::CodexCreatureTagNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A817B456D8A3AC14_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void E34718C81C71749A(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E34718C81C71749A_OFFSET))(this, A36DA081A8D8D37C);
	}

	static ::System::Void AE7BD1F3EAD074A1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AE7BD1F3EAD074A1_OFFSET))();
	}

	static ::System::Boolean EF73FFBC30813F6C(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EF73FFBC30813F6C_OFFSET))(A798D77589A1327C);
	}

	::System::Void F8F469355D3A9D6C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F8F469355D3A9D6C_OFFSET))(this);
	}

	::System::UInt64 AFCAB51BDD2B08BF(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1, ::System::UInt64 A36E8D29636E6BBD)
	{
		return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::ExcelData::BCodexCfg&, ::System::UInt64))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AFCAB51BDD2B08BF_OFFSET))(this, A9FF222B598023D1, A36E8D29636E6BBD);
	}

	::System::Void E797634D9AB6C9D9(::Proto::CodexSubTypeDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E797634D9AB6C9D9_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FD113E265E8F2C5C(::System::UInt32 E1166601F7A9B2E0, ::System::Action_1<::Google::Protobuf::IMessage*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FD113E265E8F2C5C_OFFSET))(this, E1166601F7A9B2E0, B3D271288425E9AB);
	}

	::System::Void F3D5605DB33A074F(::Proto::AllCodexCreatureTagNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F3D5605DB33A074F_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::System::UInt32 F06BBF205021D502(::miHoYo::HYG::CodexDataType F001312809ED3B48, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::CodexDataType, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F06BBF205021D502_OFFSET))(F001312809ED3B48, A798D77589A1327C);
	}

	::System::Void E83799C26C8FF109()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E83799C26C8FF109_OFFSET))(this);
	}

	::System::Void A0C876F7D5EB690D(::Proto::CodexTagNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A0C876F7D5EB690D_OFFSET))(this, E05ADB366E3A07DE);
	}

	static ::System::UInt32 AB125F4D9F4E5CF4(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::ExcelData::BCodexCfg&))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AB125F4D9F4E5CF4_OFFSET))(A9FF222B598023D1);
	}

	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>* EB82CD0B58B33FA0()
	{
		return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::CodexDataType, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EB82CD0B58B33FA0_OFFSET))();
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Boolean A7AA82BC964BE9C0(::Proto::CodexData* AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A7AA82BC964BE9C0_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void A7343A8A50609B4C(::Proto::AllCodexSeasonNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A7343A8A50609B4C_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::ValueTuple_2<::System::UInt32, ::System::UInt32> FC2F2CA0E28E6ED6()
	{
		return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FC2F2CA0E28E6ED6_OFFSET))(this);
	}

	static ::System::Boolean EEBB553EF9512E76(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EEBB553EF9512E76_OFFSET))(A798D77589A1327C);
	}

	::System::Void FF61741127CA965B(::miHoYo::HYG::CodexDataBase* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FF61741127CA965B_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::miHoYo::HYG::CodexDataBase* AFF7F30DF90537D9(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AFF7F30DF90537D9_OFFSET))(F8CB083141D22190);
	}

	static ::System::Void EF5B1F319D7E91D7()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EF5B1F319D7E91D7_OFFSET))();
	}

	::Proto::CodexSeasonNumRewardData* EAA002DD83EF5117(::System::UInt32 A798D77589A1327C)
	{
		return ((::Proto::CodexSeasonNumRewardData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EAA002DD83EF5117_OFFSET))(this, A798D77589A1327C);
	}

	::System::Boolean EBB9119CAFDCC523(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EBB9119CAFDCC523_OFFSET))(this, F8CB083141D22190);
	}

	::System::UInt32 FB2EC19AB60339B5()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FB2EC19AB60339B5_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* E20377288DFEF1B7(::miHoYo::HYG::CodexDataType F001312809ED3B48)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::miHoYo::HYG::CodexDataType))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E20377288DFEF1B7_OFFSET))(F001312809ED3B48);
	}

	::System::Void A071FA99D41286F4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A071FA99D41286F4_OFFSET))(this);
	}

	::System::Void E5453A9650010EBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E5453A9650010EBF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>* AE9C8CF053E7A529(::System::Collections::Generic::List_1<::System::UInt32>* F2ADE7643E8DDD46)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AE9C8CF053E7A529_OFFSET))(this, F2ADE7643E8DDD46);
	}

	::System::Void F02C322796CA5CFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F02C322796CA5CFF_OFFSET))(this);
	}

	::System::Void EB955D561E88C565(::miHoYo::HYG::CodexUpdateData* BC63851D78F3631F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CodexUpdateData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EB955D561E88C565_OFFSET))(this, BC63851D78F3631F);
	}

	::System::Boolean E4527E818C6B25B8_1(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1, ::Proto::CodexData* F8CB083141D22190)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BCodexCfg&, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E4527E818C6B25B8_1_OFFSET))(this, A9FF222B598023D1, F8CB083141D22190);
	}

	::System::Boolean F8B89B8C377EA058(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1, ::System::UInt64 A36E8D29636E6BBD)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BCodexCfg&, ::System::UInt64))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F8B89B8C377EA058_OFFSET))(this, A9FF222B598023D1, A36E8D29636E6BBD);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void ABD32245AD4EC79E(::System::UInt32 A798D77589A1327C, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_ABD32245AD4EC79E_OFFSET))(this, A798D77589A1327C, B68FE63E3C4511BA);
	}

	::System::UInt32 F4CCDD8835EFDE94(::miHoYo::HYG::CodexDataBase* AB86B43DFE29D347)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::CodexDataBase*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F4CCDD8835EFDE94_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void F13FE4A4688D3F69()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F13FE4A4688D3F69_OFFSET))(this);
	}

	static ::System::Boolean E030239443A16BCD(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E030239443A16BCD_OFFSET))(A798D77589A1327C);
	}

	::System::Boolean BDF4798CE75331B9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BDF4798CE75331B9_OFFSET))(this);
	}

	static ::System::String* F081C6EA38B74C4B(::miHoYo::HYG::CodexDataType F001312809ED3B48, ::System::UInt32 E465EE11F395F753)
	{
		return ((::System::String*(*)(::miHoYo::HYG::CodexDataType, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F081C6EA38B74C4B_OFFSET))(F001312809ED3B48, E465EE11F395F753);
	}

	static ::miHoYo::HYG::CodexDataBase* EC19F499B315E223(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EC19F499B315E223_OFFSET))(F8CB083141D22190);
	}

	::System::Boolean B05907F27DB9903F(::Proto::CodexData* AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B05907F27DB9903F_OFFSET))(this, AB86B43DFE29D347);
	}

	static ::miHoYo::HYG::CodexUpdateData* B8B84F2040015753(::System::UInt32 F91819856C862CCF, ::Proto::CodexDataNotify_Types_UpdateType F001312809ED3B48, ::System::Boolean EDF26240134BF917, ::Il2CppArray<::System::UInt32>* EDF5CFE06D5021C0)
	{
		return ((::miHoYo::HYG::CodexUpdateData*(*)(::System::UInt32, ::Proto::CodexDataNotify_Types_UpdateType, ::System::Boolean, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B8B84F2040015753_OFFSET))(F91819856C862CCF, F001312809ED3B48, EDF26240134BF917, EDF5CFE06D5021C0);
	}

	static ::System::Boolean EADC3C91668A93F4(::miHoYo::HYG::ExcelData::BCodexCfg& A9FF222B598023D1)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCfg&))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_EADC3C91668A93F4_OFFSET))(A9FF222B598023D1);
	}

	::System::Void F8BB5A3B52789C5E(::System::Object* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F8BB5A3B52789C5E_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::Proto::CodexTagNumRewardData* E16C9723F5478607(::System::UInt32 A798D77589A1327C)
	{
		return ((::Proto::CodexTagNumRewardData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E16C9723F5478607_OFFSET))(this, A798D77589A1327C);
	}

	::miHoYo::HYG::CodexDataBase* AA0CCFC68A39951A(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_AA0CCFC68A39951A_OFFSET))(this, F91819856C862CCF);
	}

	static ::System::Boolean A8190B3D85F8AFC3(::Proto::CodexData* A0577AF4C4E8CE51, ::Proto::CodexData* B52E3F098DBEEC04)
	{
		return ((::System::Boolean(*)(::Proto::CodexData*, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A8190B3D85F8AFC3_OFFSET))(A0577AF4C4E8CE51, B52E3F098DBEEC04);
	}

	::System::Void BDCA1776D10615D4(::Proto::AllCodexTagNumRewardDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BDCA1776D10615D4_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>* E16B48CFCFA5DC4C(::System::UInt32 E465EE11F395F753)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::CodexDataBase*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E16B48CFCFA5DC4C_OFFSET))(this, E465EE11F395F753);
	}

	::System::Void A404278D0BB57B05(::System::UInt32 A798D77589A1327C, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_2<::System::Int32, ::Proto::RewardItems*>*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A404278D0BB57B05_OFFSET))(this, A798D77589A1327C, B68FE63E3C4511BA);
	}

	::System::Boolean FCB8A29E0A2C9AAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FCB8A29E0A2C9AAF_OFFSET))(this);
	}

	static ::miHoYo::HYG::CodexDataBase* BC64D05CF14F4198(::Proto::CodexData* F8CB083141D22190)
	{
		return ((::miHoYo::HYG::CodexDataBase*(*)(::Proto::CodexData*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_BC64D05CF14F4198_OFFSET))(F8CB083141D22190);
	}

	static ::System::Void FD707C1DD249C783(::System::UInt64& BF3D99998480979C, ::System::UInt64 E441F0D4C9D0A287)
	{
		return ((::System::Void(*)(::System::UInt64&, ::System::UInt64))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FD707C1DD249C783_OFFSET))(BF3D99998480979C, E441F0D4C9D0A287);
	}
};
