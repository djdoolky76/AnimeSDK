#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class EntityData; }
namespace Proto { class Item; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define B153BE934122BE77_A0DAD3A9C9611B36_OFFSET UNITYSDK_OFFSET(0xB58A390)
#define B153BE934122BE77_A16DC5F8DE0068F8_OFFSET UNITYSDK_OFFSET(0xB58E7D0)
#define B153BE934122BE77_A1D959B5CE6A968C_OFFSET UNITYSDK_OFFSET(0xB58D580)
#define B153BE934122BE77_A1E276F7E1A6BA0E_1_OFFSET UNITYSDK_OFFSET(0xB584830)
#define B153BE934122BE77_A1E276F7E1A6BA0E_OFFSET UNITYSDK_OFFSET(0xB584510)
#define B153BE934122BE77_A1E84ADEDEF90F04_OFFSET UNITYSDK_OFFSET(0xB5937E0)
#define B153BE934122BE77_A3C2E52BF106381F_1_OFFSET UNITYSDK_OFFSET(0xB58C630)
#define B153BE934122BE77_A3C2E52BF106381F_2_OFFSET UNITYSDK_OFFSET(0xB5900E0)
#define B153BE934122BE77_A3C2E52BF106381F_3_OFFSET UNITYSDK_OFFSET(0xB5901A0)
#define B153BE934122BE77_A3C2E52BF106381F_OFFSET UNITYSDK_OFFSET(0xB583CE0)
#define B153BE934122BE77_A3F547F7D0B91852_OFFSET UNITYSDK_OFFSET(0xB594060)
#define B153BE934122BE77_A42A8553B07AFC00_OFFSET UNITYSDK_OFFSET(0xB587170)
#define B153BE934122BE77_A5ADDB194C82923C_OFFSET UNITYSDK_OFFSET(0xB58CE90)
#define B153BE934122BE77_A60B3442FDD611EB_OFFSET UNITYSDK_OFFSET(0xB591B70)
#define B153BE934122BE77_A61273B68763240B_OFFSET UNITYSDK_OFFSET(0xB591F70)
#define B153BE934122BE77_A635EB965C43FDF7_OFFSET UNITYSDK_OFFSET(0xB587AB0)
#define B153BE934122BE77_A6FF7AF7ECF181D2_OFFSET UNITYSDK_OFFSET(0xB588C50)
#define B153BE934122BE77_A83D58BB263CC2E9_OFFSET UNITYSDK_OFFSET(0xB58DD40)
#define B153BE934122BE77_A9DFDE19DEF3E48D_OFFSET UNITYSDK_OFFSET(0xB58BE30)
#define B153BE934122BE77_A9E2A83B049B9871_1_OFFSET UNITYSDK_OFFSET(0xB594BB0)
#define B153BE934122BE77_A9E2A83B049B9871_OFFSET UNITYSDK_OFFSET(0xB594AB0)
#define B153BE934122BE77_AA044822CAE74E0A_OFFSET UNITYSDK_OFFSET(0xB596280)
#define B153BE934122BE77_AB2ADCCE86E393F9_1_OFFSET UNITYSDK_OFFSET(0xB586000)
#define B153BE934122BE77_AB2ADCCE86E393F9_OFFSET UNITYSDK_OFFSET(0xB585F10)
#define B153BE934122BE77_AC14C199C062E646_OFFSET UNITYSDK_OFFSET(0xB5964C0)
#define B153BE934122BE77_AC1B1683E952333A_OFFSET UNITYSDK_OFFSET(0xB5950B0)
#define B153BE934122BE77_AC2D91B92D0EAD32_OFFSET UNITYSDK_OFFSET(0xB584420)
#define B153BE934122BE77_AC8CA765FA1D6FF6_OFFSET UNITYSDK_OFFSET(0xB587610)
#define B153BE934122BE77_ADC69B38A53E0297_OFFSET UNITYSDK_OFFSET(0xB58A290)
#define B153BE934122BE77_AF623DE2F22F6928_OFFSET UNITYSDK_OFFSET(0xB58C0D0)
#define B153BE934122BE77_AFC6CFD2C1FCE428_OFFSET UNITYSDK_OFFSET(0xB588DA0)
#define B153BE934122BE77_B023932BCF061535_OFFSET UNITYSDK_OFFSET(0xB58F320)
#define B153BE934122BE77_B0B9AF8A08485F64_1_OFFSET UNITYSDK_OFFSET(0xB58A830)
#define B153BE934122BE77_B0B9AF8A08485F64_OFFSET UNITYSDK_OFFSET(0xB58A700)
#define B153BE934122BE77_B0C1769E23BB48C5_1_OFFSET UNITYSDK_OFFSET(0xB589E30)
#define B153BE934122BE77_B0C1769E23BB48C5_2_OFFSET UNITYSDK_OFFSET(0xB58D750)
#define B153BE934122BE77_B0C1769E23BB48C5_3_OFFSET UNITYSDK_OFFSET(0xB584180)
#define B153BE934122BE77_B0C1769E23BB48C5_OFFSET UNITYSDK_OFFSET(0xB588880)
#define B153BE934122BE77_B18A0F62464322CC_1_OFFSET UNITYSDK_OFFSET(0xB58E560)
#define B153BE934122BE77_B18A0F62464322CC_OFFSET UNITYSDK_OFFSET(0xB589AE0)
#define B153BE934122BE77_B1CCB9826647AB15_OFFSET UNITYSDK_OFFSET(0xB589190)
#define B153BE934122BE77_B21645F2FE8C911C_OFFSET UNITYSDK_OFFSET(0xB595DE0)
#define B153BE934122BE77_B26925277B9BD759_OFFSET UNITYSDK_OFFSET(0xB5933F0)
#define B153BE934122BE77_B33F4AE0530EFA0D_1_OFFSET UNITYSDK_OFFSET(0xB5936B0)
#define B153BE934122BE77_B33F4AE0530EFA0D_OFFSET UNITYSDK_OFFSET(0xB588360)
#define B153BE934122BE77_B3B01653F5DFF6C2_OFFSET UNITYSDK_OFFSET(0xB58EE80)
#define B153BE934122BE77_B54B4716C56C4E1F_OFFSET UNITYSDK_OFFSET(0xB589540)
#define B153BE934122BE77_B5D3C3FC11763F5A_OFFSET UNITYSDK_OFFSET(0xB58E940)
#define B153BE934122BE77_B5D5939087F380E5_1_OFFSET UNITYSDK_OFFSET(0xB593970)
#define B153BE934122BE77_B5D5939087F380E5_OFFSET UNITYSDK_OFFSET(0xB586910)
#define B153BE934122BE77_B5E160EC052D6B02_OFFSET UNITYSDK_OFFSET(0xB593540)
#define B153BE934122BE77_B7D5EC82D7C141D3_OFFSET UNITYSDK_OFFSET(0xB596BF0)
#define B153BE934122BE77_B868EA9FD5B93E2E_OFFSET UNITYSDK_OFFSET(0xB591DF0)
#define B153BE934122BE77_B887B3D94AAEB57B_OFFSET UNITYSDK_OFFSET(0xB585910)
#define B153BE934122BE77_B8BFAE8BD49C1CF2_OFFSET UNITYSDK_OFFSET(0xB58A600)
#define B153BE934122BE77_B90EA25661767B5C_OFFSET UNITYSDK_OFFSET(0xB594320)
#define B153BE934122BE77_B96DE942DA957E28_OFFSET UNITYSDK_OFFSET(0xB5859E0)
#define B153BE934122BE77_BA1CEA95D79DDDEF_1_OFFSET UNITYSDK_OFFSET(0xB58D950)
#define B153BE934122BE77_BA1CEA95D79DDDEF_OFFSET UNITYSDK_OFFSET(0xB58D860)
#define B153BE934122BE77_BA1FE663F16BEA84_OFFSET UNITYSDK_OFFSET(0xB5965C0)
#define B153BE934122BE77_BAD2A6BC9F5D2743_OFFSET UNITYSDK_OFFSET(0xB5842D0)
#define B153BE934122BE77_BAF1B50C352F0716_OFFSET UNITYSDK_OFFSET(0xB594CB0)
#define B153BE934122BE77_BB296F9B2B004E23_1_OFFSET UNITYSDK_OFFSET(0xB5899E0)
#define B153BE934122BE77_BB296F9B2B004E23_OFFSET UNITYSDK_OFFSET(0xB5897E0)
#define B153BE934122BE77_BCB4D12DA8EADA14_OFFSET UNITYSDK_OFFSET(0xB5941F0)
#define B153BE934122BE77_BD6351CD065EDCA7_OFFSET UNITYSDK_OFFSET(0xB590740)
#define B153BE934122BE77_BE0D722D48E8C6CC_OFFSET UNITYSDK_OFFSET(0xB592850)
#define B153BE934122BE77_BEC233FEF4814CEB_OFFSET UNITYSDK_OFFSET(0xB590640)
#define B153BE934122BE77_BEEB989204261042_1_OFFSET UNITYSDK_OFFSET(0xB589FF0)
#define B153BE934122BE77_BEEB989204261042_OFFSET UNITYSDK_OFFSET(0xB589F20)
#define B153BE934122BE77_BF17F71E015BFB9D_OFFSET UNITYSDK_OFFSET(0xB58E050)
#define B153BE934122BE77_E00BCB313F7B66CE_OFFSET UNITYSDK_OFFSET(0xB5963D0)
#define B153BE934122BE77_E05C21EB59D6B3C7_OFFSET UNITYSDK_OFFSET(0xB590D30)
#define B153BE934122BE77_E1433127D776F447_OFFSET UNITYSDK_OFFSET(0xB58E6A0)
#define B153BE934122BE77_E1E25816CEB1276E_OFFSET UNITYSDK_OFFSET(0xB58ED50)
#define B153BE934122BE77_E2D3D1809A028D89_OFFSET UNITYSDK_OFFSET(0xB590BE0)
#define B153BE934122BE77_E36EEEC40EB34053_OFFSET UNITYSDK_OFFSET(0xB595500)
#define B153BE934122BE77_E4849D2A06AA3984_1_OFFSET UNITYSDK_OFFSET(0xB5889D0)
#define B153BE934122BE77_E4849D2A06AA3984_OFFSET UNITYSDK_OFFSET(0xB585B10)
#define B153BE934122BE77_E5926F5919271020_1_OFFSET UNITYSDK_OFFSET(0xB591C60)
#define B153BE934122BE77_E5926F5919271020_OFFSET UNITYSDK_OFFSET(0xB58A520)
#define B153BE934122BE77_E5CB910982334C38_OFFSET UNITYSDK_OFFSET(0xB5910F0)
#define B153BE934122BE77_E5E32239784653E1_OFFSET UNITYSDK_OFFSET(0xB58B600)
#define B153BE934122BE77_E67655D5B1843A62_OFFSET UNITYSDK_OFFSET(0xB592270)
#define B153BE934122BE77_E721E86198436C8B_OFFSET UNITYSDK_OFFSET(0xB588E80)
#define B153BE934122BE77_E875E247865B321F_OFFSET UNITYSDK_OFFSET(0xB58E110)
#define B153BE934122BE77_E8E532FDC3F35AF5_OFFSET UNITYSDK_OFFSET(0xB5945A0)
#define B153BE934122BE77_E905E763791E599D_1_OFFSET UNITYSDK_OFFSET(0xB58C3D0)
#define B153BE934122BE77_E905E763791E599D_OFFSET UNITYSDK_OFFSET(0xB58A140)
#define B153BE934122BE77_E910097F61989325_OFFSET UNITYSDK_OFFSET(0xB584AF0)
#define B153BE934122BE77_E9F77885DF3FCEEC_OFFSET UNITYSDK_OFFSET(0xB585DC0)
#define B153BE934122BE77_EA9E8A2A0FF99EB4_OFFSET UNITYSDK_OFFSET(0xB58EC20)
#define B153BE934122BE77_EB2067EC626BA34A_OFFSET UNITYSDK_OFFSET(0xB592330)
#define B153BE934122BE77_EBB76525769A8DEE_OFFSET UNITYSDK_OFFSET(0xB58DAA0)
#define B153BE934122BE77_ED8F966C580E8D41_OFFSET UNITYSDK_OFFSET(0xB585C00)
#define B153BE934122BE77_EDEA1F9148110A60_1_OFFSET UNITYSDK_OFFSET(0xB590010)
#define B153BE934122BE77_EDEA1F9148110A60_2_OFFSET UNITYSDK_OFFSET(0xB593E20)
#define B153BE934122BE77_EDEA1F9148110A60_OFFSET UNITYSDK_OFFSET(0xB58FE50)
#define B153BE934122BE77_EF4012F871B0A513_OFFSET UNITYSDK_OFFSET(0xB58B950)
#define B153BE934122BE77_EFEA9916720A3319_1_OFFSET UNITYSDK_OFFSET(0xB584A00)
#define B153BE934122BE77_EFEA9916720A3319_2_OFFSET UNITYSDK_OFFSET(0xB58C4A0)
#define B153BE934122BE77_EFEA9916720A3319_3_OFFSET UNITYSDK_OFFSET(0xB58F3F0)
#define B153BE934122BE77_EFEA9916720A3319_OFFSET UNITYSDK_OFFSET(0xB584930)
#define B153BE934122BE77_F03A29A541093391_1_OFFSET UNITYSDK_OFFSET(0xB58FD50)
#define B153BE934122BE77_F03A29A541093391_OFFSET UNITYSDK_OFFSET(0xB58FC50)
#define B153BE934122BE77_F17F92AF58CE7899_OFFSET UNITYSDK_OFFSET(0xB58B170)
#define B153BE934122BE77_F1852B2A84A2E8B6_OFFSET UNITYSDK_OFFSET(0xB584D00)
#define B153BE934122BE77_F2F55DA26360A2CD_OFFSET UNITYSDK_OFFSET(0xB596750)
#define B153BE934122BE77_F38C174FF64CBE44_1_OFFSET UNITYSDK_OFFSET(0xB593F70)
#define B153BE934122BE77_F38C174FF64CBE44_2_OFFSET UNITYSDK_OFFSET(0xB58B020)
#define B153BE934122BE77_F38C174FF64CBE44_OFFSET UNITYSDK_OFFSET(0xB58AF50)
#define B153BE934122BE77_F4257DB6D2B21BBF_OFFSET UNITYSDK_OFFSET(0xB58C560)
#define B153BE934122BE77_F44987D86F559C79_OFFSET UNITYSDK_OFFSET(0xB58B710)
#define B153BE934122BE77_F4BB6FCD3754E42E_OFFSET UNITYSDK_OFFSET(0xB588F50)
#define B153BE934122BE77_F529C89AA4724F7A_OFFSET UNITYSDK_OFFSET(0xB58DE70)
#define B153BE934122BE77_F5C3261F1731F645_1_OFFSET UNITYSDK_OFFSET(0xB594410)
#define B153BE934122BE77_F5C3261F1731F645_OFFSET UNITYSDK_OFFSET(0xB58CDF0)
#define B153BE934122BE77_F5E1C926DB5B90B6_OFFSET UNITYSDK_OFFSET(0xB586F90)
#define B153BE934122BE77_F6028CE73904623E_OFFSET UNITYSDK_OFFSET(0xB5851B0)
#define B153BE934122BE77_F606BAF1839EE278_OFFSET UNITYSDK_OFFSET(0xB594880)
#define B153BE934122BE77_F68870A2D019BC09_OFFSET UNITYSDK_OFFSET(0xB593260)
#define B153BE934122BE77_F7581D481EC824EA_1_OFFSET UNITYSDK_OFFSET(0xB586280)
#define B153BE934122BE77_F7581D481EC824EA_OFFSET UNITYSDK_OFFSET(0xB586150)
#define B153BE934122BE77_F79E616C34D93B25_1_OFFSET UNITYSDK_OFFSET(0xB58CAD0)
#define B153BE934122BE77_F79E616C34D93B25_OFFSET UNITYSDK_OFFSET(0xB589320)
#define B153BE934122BE77_F7FCFCFE7D9C390D_OFFSET UNITYSDK_OFFSET(0xB584780)
#define B153BE934122BE77_F889516ED72193F9_OFFSET UNITYSDK_OFFSET(0xB5898E0)
#define B153BE934122BE77_F9D06B2B635A1AF9_1_OFFSET UNITYSDK_OFFSET(0xB593120)
#define B153BE934122BE77_F9D06B2B635A1AF9_OFFSET UNITYSDK_OFFSET(0xB58F540)
#define B153BE934122BE77_FA0297837AC905F7_OFFSET UNITYSDK_OFFSET(0xB593AA0)
#define B153BE934122BE77_FA2C2170047F28F2_OFFSET UNITYSDK_OFFSET(0xB58FAA0)
#define B153BE934122BE77_FA657D21C25289DD_OFFSET UNITYSDK_OFFSET(0xB585CF0)
#define B153BE934122BE77_FB5BFE427B6188D3_OFFSET UNITYSDK_OFFSET(0xB5918B0)
#define B153BE934122BE77_FC9D6F2471B30DAA_OFFSET UNITYSDK_OFFSET(0xB58AD40)
#define B153BE934122BE77_FCC1F129A6B2C688_OFFSET UNITYSDK_OFFSET(0xB58FB60)
#define B153BE934122BE77_FD6FCB38FC2AFCD4_OFFSET UNITYSDK_OFFSET(0xB58CC60)
#define B153BE934122BE77_FE652B5DEC565E1E_1_OFFSET UNITYSDK_OFFSET(0xB58FF40)
#define B153BE934122BE77_FE652B5DEC565E1E_OFFSET UNITYSDK_OFFSET(0xB588B00)
#define B153BE934122BE77_FE969D17C332ECE7_OFFSET UNITYSDK_OFFSET(0xB585090)
#define B153BE934122BE77_FEEA21A9080FC493_OFFSET UNITYSDK_OFFSET(0xB588DD0)
#define B153BE934122BE77_FF0973745F7CA782_OFFSET UNITYSDK_OFFSET(0xB587070)
#define B153BE934122BE77__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5967F0)

inline static constexpr unsigned int B153BE934122BE77_TypeDefinitionIndex = 8014;

class B153BE934122BE77 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_F7A081AB9C775419()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC678, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_E54E43B5EC8E273E()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC680, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Char>** StaticGet_BA9B2D6FB5BC6685()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC688, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_F568EE1197F02287()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC690, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_F0EB4CE058BF4C14()
	{
		return (::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC698, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_B08922CC01BCEAF2()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC6A0, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_EFDF412D12FBC12F()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC6A8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_BD71A36512E78F54()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0xC6B0, 2);
	}
	static ::Proto::LanguageType* StaticGet_AF347D562B7CA7A5()
	{
		return (::Proto::LanguageType*)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0x7E6C, 1);
	}
	static ::System::Boolean* StaticGet_E6D01B542FEBEDDA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B153BE934122BE77_TypeDefinitionIndex)->GetStaticField(0x7E70, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B153BE934122BE77__CCTOR_OFFSET))();
	}

	static ::System::Boolean A3C2E52BF106381F(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A3C2E52BF106381F_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean BAD2A6BC9F5D2743(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BAD2A6BC9F5D2743_OFFSET))(A798D77589A1327C, F89EAA744BF856C3);
	}

	static ::System::Boolean A1E276F7E1A6BA0E(::System::UInt32 EAC340CD42FC5D6F, ::System::UInt32 F9F001DDF0C5E060, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A1E276F7E1A6BA0E_OFFSET))(EAC340CD42FC5D6F, F9F001DDF0C5E060, A26020C130149497);
	}

	static ::System::Boolean EFEA9916720A3319(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 FB421A126CA35979, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_EFEA9916720A3319_OFFSET))(B7B1DD6A2D7BC6EC, FB421A126CA35979, A26020C130149497);
	}

	static ::System::Boolean E910097F61989325(::System::Collections::Generic::List_1<::System::String*>* B95B2C4691217AF0, ::System::Int32& A49D34EC4D431153, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32&, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_E910097F61989325_OFFSET))(B95B2C4691217AF0, A49D34EC4D431153, A798D77589A1327C);
	}

	static ::System::Boolean FE969D17C332ECE7(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FE969D17C332ECE7_OFFSET))(B870C43B1E295F4F, F89EAA744BF856C3);
	}

	static ::System::Boolean F6028CE73904623E(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F6028CE73904623E_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B96DE942DA957E28(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B96DE942DA957E28_OFFSET))(B870C43B1E295F4F, F89EAA744BF856C3);
	}

	static ::System::Boolean E4849D2A06AA3984(::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_E4849D2A06AA3984_OFFSET))(F89EAA744BF856C3, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean ED8F966C580E8D41(::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* B46FEDB52DD3096C, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_ED8F966C580E8D41_OFFSET))(F89EAA744BF856C3, B46FEDB52DD3096C, A26020C130149497);
	}

	static ::System::Void FA657D21C25289DD(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_FA657D21C25289DD_OFFSET))(EE32B1CCBFAD5A5B, AF861BD530DB4C30);
	}

	static ::System::Boolean E9F77885DF3FCEEC(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E9F77885DF3FCEEC_OFFSET))(A798D77589A1327C, F89EAA744BF856C3);
	}

	static ::System::Boolean AB2ADCCE86E393F9(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_AB2ADCCE86E393F9_OFFSET))(A798D77589A1327C, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F7581D481EC824EA(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F7581D481EC824EA_OFFSET))(E0243EE8D003509F, ECBE07B088EA8FC7);
	}

	static ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* AC2D91B92D0EAD32(::System::UInt32 A798D77589A1327C)
	{
		return ((::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_AC2D91B92D0EAD32_OFFSET))(A798D77589A1327C);
	}

	static ::System::Void B5D5939087F380E5(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B5D5939087F380E5_OFFSET))(E85F03E480533AF4, E0243EE8D003509F, ECBE07B088EA8FC7);
	}

	static ::System::Boolean FF0973745F7CA782(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_FF0973745F7CA782_OFFSET))(AF861BD530DB4C30, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean A42A8553B07AFC00(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A42A8553B07AFC00_OFFSET))(E0243EE8D003509F, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean AC8CA765FA1D6FF6(::System::UInt64 F22A32D352CEE68A, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_AC8CA765FA1D6FF6_OFFSET))(F22A32D352CEE68A, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Void B33F4AE0530EFA0D(::System::Collections::Generic::IList_1<::System::UInt32>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B33F4AE0530EFA0D_OFFSET))(E85F03E480533AF4, EB1AA8AC206DDDC4, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B0C1769E23BB48C5(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0C1769E23BB48C5_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Boolean E4849D2A06AA3984_1(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_E4849D2A06AA3984_1_OFFSET))(B870C43B1E295F4F, AF861BD530DB4C30);
	}

	static ::System::Boolean FE652B5DEC565E1E(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FE652B5DEC565E1E_OFFSET))(EE8115A4B3B4D748, ECBE07B088EA8FC7);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag AFC6CFD2C1FCE428()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)())((::PBYTE)hIl2Cpp + B153BE934122BE77_AFC6CFD2C1FCE428_OFFSET))();
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag FEEA21A9080FC493(::System::String* AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FEEA21A9080FC493_OFFSET))(AF861BD530DB4C30);
	}

	static ::miHoYo::HYG::GameSceneCfg* E721E86198436C8B(::System::UInt32 B7B1DD6A2D7BC6EC)
	{
		return ((::miHoYo::HYG::GameSceneCfg*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_E721E86198436C8B_OFFSET))(B7B1DD6A2D7BC6EC);
	}

	static ::System::Void F4BB6FCD3754E42E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B153BE934122BE77_F4BB6FCD3754E42E_OFFSET))();
	}

	static ::System::UInt32 B1CCB9826647AB15(::System::String* F908A2970518FF89)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B1CCB9826647AB15_OFFSET))(F908A2970518FF89);
	}

	static ::System::String* F79E616C34D93B25(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_F79E616C34D93B25_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BB296F9B2B004E23(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_BB296F9B2B004E23_OFFSET))(E15E6FFE3340D730, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Void B18A0F62464322CC(::System::Collections::Generic::IList_1<::System::UInt32>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B18A0F62464322CC_OFFSET))(E85F03E480533AF4, EB1AA8AC206DDDC4, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::String* B54B4716C56C4E1F(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_B54B4716C56C4E1F_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BEEB989204261042(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BEEB989204261042_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7);
	}

	static ::System::Boolean E905E763791E599D(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_E905E763791E599D_OFFSET))(EE8115A4B3B4D748, AF861BD530DB4C30);
	}

	static ::System::String* ADC69B38A53E0297(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_ADC69B38A53E0297_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::String* A0DAD3A9C9611B36(::System::String* F908A2970518FF89)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A0DAD3A9C9611B36_OFFSET))(F908A2970518FF89);
	}

	static ::System::Boolean B8BFAE8BD49C1CF2(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B8BFAE8BD49C1CF2_OFFSET))(E15E6FFE3340D730, ECBE07B088EA8FC7);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B0B9AF8A08485F64(::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0B9AF8A08485F64_OFFSET))(EB1AA8AC206DDDC4, ECBE07B088EA8FC7);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* FC9D6F2471B30DAA(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_FC9D6F2471B30DAA_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BEEB989204261042_1(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BEEB989204261042_1_OFFSET))(EE8115A4B3B4D748, ECBE07B088EA8FC7);
	}

	static ::System::Boolean F38C174FF64CBE44(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F38C174FF64CBE44_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7);
	}

	static ::System::Boolean F17F92AF58CE7899(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F17F92AF58CE7899_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::String* E5E32239784653E1(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_E5E32239784653E1_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Void F44987D86F559C79(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_F44987D86F559C79_OFFSET))(F846B53F2831829D, A798D77589A1327C);
	}

	static ::System::Boolean A9DFDE19DEF3E48D(::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A9DFDE19DEF3E48D_OFFSET))(EB1AA8AC206DDDC4, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Void AF623DE2F22F6928(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D, ::System::UInt64 F22A32D352CEE68A)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_AF623DE2F22F6928_OFFSET))(F846B53F2831829D, F22A32D352CEE68A);
	}

	static ::System::Boolean EFEA9916720A3319_1(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_EFEA9916720A3319_1_OFFSET))(B7B1DD6A2D7BC6EC, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Void F4257DB6D2B21BBF(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_F4257DB6D2B21BBF_OFFSET))(EE32B1CCBFAD5A5B, AF861BD530DB4C30);
	}

	static ::System::Boolean A3C2E52BF106381F_1(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A3C2E52BF106381F_1_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::String* E5926F5919271020(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_E5926F5919271020_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::String* F79E616C34D93B25_1(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_F79E616C34D93B25_1_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean FD6FCB38FC2AFCD4(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_FD6FCB38FC2AFCD4_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean A5ADDB194C82923C(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A5ADDB194C82923C_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Void B0B9AF8A08485F64_1(::System::Collections::Generic::IList_1<::System::UInt32>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0B9AF8A08485F64_1_OFFSET))(E85F03E480533AF4, EB1AA8AC206DDDC4, ECBE07B088EA8FC7);
	}

	static ::System::Boolean F1852B2A84A2E8B6(::System::Collections::Generic::List_1<::System::String*>* B95B2C4691217AF0, ::System::Int32& A49D34EC4D431153, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32&, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_F1852B2A84A2E8B6_OFFSET))(B95B2C4691217AF0, A49D34EC4D431153, A798D77589A1327C);
	}

	static ::System::Boolean BA1CEA95D79DDDEF(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_BA1CEA95D79DDDEF_OFFSET))(A798D77589A1327C, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean EBB76525769A8DEE(::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_EBB76525769A8DEE_OFFSET))(EB1AA8AC206DDDC4, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean A83D58BB263CC2E9(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A83D58BB263CC2E9_OFFSET))(B870C43B1E295F4F, F89EAA744BF856C3);
	}

	static ::System::Boolean F529C89AA4724F7A(::System::UInt32 A43648A9289F6653, ::System::Collections::Generic::List_1<::System::UInt32>* FF3C59E16E268368)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F529C89AA4724F7A_OFFSET))(A43648A9289F6653, FF3C59E16E268368);
	}

	static ::System::Boolean BF17F71E015BFB9D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_BF17F71E015BFB9D_OFFSET))(EE32B1CCBFAD5A5B, AF861BD530DB4C30);
	}

	static ::System::Boolean E875E247865B321F(::System::UInt64 F22A32D352CEE68A, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_E875E247865B321F_OFFSET))(F22A32D352CEE68A, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B18A0F62464322CC_1(::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B18A0F62464322CC_1_OFFSET))(EB1AA8AC206DDDC4, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean E1433127D776F447(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E1433127D776F447_OFFSET))(B870C43B1E295F4F, F89EAA744BF856C3);
	}

	static ::System::Boolean A16DC5F8DE0068F8(::System::UInt32 A798D77589A1327C, ::System::UInt32 FB421A126CA35979)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_A16DC5F8DE0068F8_OFFSET))(A798D77589A1327C, FB421A126CA35979);
	}

	static ::System::Boolean B5D3C3FC11763F5A(::System::UInt64 F22A32D352CEE68A, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B5D3C3FC11763F5A_OFFSET))(F22A32D352CEE68A, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Void EA9E8A2A0FF99EB4()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B153BE934122BE77_EA9E8A2A0FF99EB4_OFFSET))();
	}

	static ::System::Boolean E1E25816CEB1276E(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Boolean(*)(::Proto::EntityData*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E1E25816CEB1276E_OFFSET))(F6F32CF7A4B970B5);
	}

	static ::System::Boolean B3B01653F5DFF6C2(::System::UInt64 FD5B91EFB488FB08, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B3B01653F5DFF6C2_OFFSET))(FD5B91EFB488FB08, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean B023932BCF061535(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B023932BCF061535_OFFSET))(A798D77589A1327C, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean EFEA9916720A3319_2(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_EFEA9916720A3319_2_OFFSET))(B7B1DD6A2D7BC6EC, AF861BD530DB4C30);
	}

	static ::System::Boolean F5C3261F1731F645(::System::UInt32 A059B881F13FA4EA)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_F5C3261F1731F645_OFFSET))(A059B881F13FA4EA);
	}

	static ::System::Void F9D06B2B635A1AF9(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_F9D06B2B635A1AF9_OFFSET))(E85F03E480533AF4, E0243EE8D003509F, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean FA2C2170047F28F2(::System::UInt32 A798D77589A1327C, ::System::String* E3CABB4E68B23BF7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FA2C2170047F28F2_OFFSET))(A798D77589A1327C, E3CABB4E68B23BF7);
	}

	static ::System::Boolean E905E763791E599D_1(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_E905E763791E599D_1_OFFSET))(B7B1DD6A2D7BC6EC, AF861BD530DB4C30);
	}

	static ::System::Boolean F03A29A541093391(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_F03A29A541093391_OFFSET))(E15E6FFE3340D730, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean BB296F9B2B004E23_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BB296F9B2B004E23_1_OFFSET))(E15E6FFE3340D730, ECBE07B088EA8FC7);
	}

	static ::System::Boolean EDEA1F9148110A60(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_EDEA1F9148110A60_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7, A26020C130149497);
	}

	static ::System::Boolean A3C2E52BF106381F_2(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::String*>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A3C2E52BF106381F_2_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean AB2ADCCE86E393F9_1(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_AB2ADCCE86E393F9_1_OFFSET))(A798D77589A1327C, F89EAA744BF856C3);
	}

	static ::System::Boolean BEC233FEF4814CEB(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_BEC233FEF4814CEB_OFFSET))(E15E6FFE3340D730, AF861BD530DB4C30);
	}

	static ::System::Boolean BD6351CD065EDCA7(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_BD6351CD065EDCA7_OFFSET))(E0243EE8D003509F, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean E2D3D1809A028D89(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::Boolean(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E2D3D1809A028D89_OFFSET))(BFADF3D8BE4A3DE6);
	}

	static ::System::Boolean FE652B5DEC565E1E_1(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FE652B5DEC565E1E_1_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7);
	}

	static ::System::Boolean F5E1C926DB5B90B6(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_F5E1C926DB5B90B6_OFFSET))(EE32B1CCBFAD5A5B, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean EFEA9916720A3319_3(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_EFEA9916720A3319_3_OFFSET))(EE8115A4B3B4D748, AF861BD530DB4C30);
	}

	static ::System::Void E05C21EB59D6B3C7(::System::UInt32 AF861BD530DB4C30, ::System::Collections::Generic::List_1<::System::UInt32>* AAF177023C0CCC14, ::System::Collections::Generic::HashSet_1<::System::UInt32>* AB8D6CFBEEC45EA0)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E05C21EB59D6B3C7_OFFSET))(AF861BD530DB4C30, AAF177023C0CCC14, AB8D6CFBEEC45EA0);
	}

	static ::System::Void E5CB910982334C38(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_E5CB910982334C38_OFFSET))(F846B53F2831829D, FFD02C3754DD2B09);
	}

	static ::System::Boolean FB5BFE427B6188D3(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FF234AD3F764F6AB, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_FB5BFE427B6188D3_OFFSET))(FF234AD3F764F6AB, ABF5415F54158C67);
	}

	static ::System::Boolean A60B3442FDD611EB(::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* B46FEDB52DD3096C, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A60B3442FDD611EB_OFFSET))(F89EAA744BF856C3, B46FEDB52DD3096C, A26020C130149497);
	}

	static ::System::String* E5926F5919271020_1(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_E5926F5919271020_1_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean B868EA9FD5B93E2E(::System::UInt64 F22A32D352CEE68A)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_B868EA9FD5B93E2E_OFFSET))(F22A32D352CEE68A);
	}

	static ::System::Boolean A61273B68763240B(::System::UInt64 FFD02C3754DD2B09, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_A61273B68763240B_OFFSET))(FFD02C3754DD2B09, AF861BD530DB4C30);
	}

	static ::System::Void F7581D481EC824EA_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E85F03E480533AF4, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F7581D481EC824EA_1_OFFSET))(E85F03E480533AF4, E0243EE8D003509F, ECBE07B088EA8FC7);
	}

	static ::System::Boolean A3C2E52BF106381F_3(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::System::String*>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A3C2E52BF106381F_3_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean E67655D5B1843A62(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_E67655D5B1843A62_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean EB2067EC626BA34A(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B153BE934122BE77_EB2067EC626BA34A_OFFSET))(EE32B1CCBFAD5A5B);
	}

	static ::System::Boolean BE0D722D48E8C6CC(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BE0D722D48E8C6CC_OFFSET))(EE32B1CCBFAD5A5B, ECBE07B088EA8FC7);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F9D06B2B635A1AF9_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_F9D06B2B635A1AF9_1_OFFSET))(E0243EE8D003509F, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean F68870A2D019BC09(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_F68870A2D019BC09_OFFSET))(FFD02C3754DD2B09);
	}

	static ::System::Boolean B0C1769E23BB48C5_1(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0C1769E23BB48C5_1_OFFSET))(A798D77589A1327C, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean B5E160EC052D6B02(::System::UInt32 A798D77589A1327C, ::System::UInt32 FB421A126CA35979)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_B5E160EC052D6B02_OFFSET))(A798D77589A1327C, FB421A126CA35979);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B33F4AE0530EFA0D_1(::System::Collections::Generic::IList_1<::System::UInt32>* EB1AA8AC206DDDC4, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B33F4AE0530EFA0D_1_OFFSET))(EB1AA8AC206DDDC4, ECBE07B088EA8FC7);
	}

	static ::System::Boolean A1E84ADEDEF90F04(::System::UInt32 A798D77589A1327C, ::System::String* AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A1E84ADEDEF90F04_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B5D5939087F380E5_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B5D5939087F380E5_1_OFFSET))(E0243EE8D003509F, ECBE07B088EA8FC7);
	}

	static ::System::Boolean FCC1F129A6B2C688(::System::UInt32 A798D77589A1327C, ::System::String* BDD0529244078739)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FCC1F129A6B2C688_OFFSET))(A798D77589A1327C, BDD0529244078739);
	}

	static ::System::Boolean EDEA1F9148110A60_1(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_EDEA1F9148110A60_1_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B887B3D94AAEB57B(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_B887B3D94AAEB57B_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Boolean F38C174FF64CBE44_1(::System::UInt32 B7B1DD6A2D7BC6EC, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_F38C174FF64CBE44_1_OFFSET))(B7B1DD6A2D7BC6EC, ECBE07B088EA8FC7, A26020C130149497);
	}

	static ::System::Void EF4012F871B0A513(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_EF4012F871B0A513_OFFSET))(A798D77589A1327C, F846B53F2831829D);
	}

	static ::System::Boolean B0C1769E23BB48C5_2(::System::UInt32 A798D77589A1327C, ::System::String* AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0C1769E23BB48C5_2_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Boolean EDEA1F9148110A60_2(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_EDEA1F9148110A60_2_OFFSET))(EE8115A4B3B4D748, ECBE07B088EA8FC7);
	}

	static ::System::Boolean A1E276F7E1A6BA0E_1(::miHoYo::HYG::GameplayTags::GameplayTag EAC340CD42FC5D6F, ::miHoYo::HYG::GameplayTags::GameplayTag F9F001DDF0C5E060, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A1E276F7E1A6BA0E_1_OFFSET))(EAC340CD42FC5D6F, F9F001DDF0C5E060, A26020C130149497);
	}

	static ::System::Boolean B0C1769E23BB48C5_3(::System::UInt32 A798D77589A1327C, ::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_B0C1769E23BB48C5_3_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::String* A3F547F7D0B91852(::System::String* F908A2970518FF89)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A3F547F7D0B91852_OFFSET))(F908A2970518FF89);
	}

	static ::miHoYo::HYG::GameplayTags::GameplayTag F7FCFCFE7D9C390D(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_F7FCFCFE7D9C390D_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BCB4D12DA8EADA14(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* B870C43B1E295F4F, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_BCB4D12DA8EADA14_OFFSET))(B870C43B1E295F4F, AF861BD530DB4C30);
	}

	static ::System::Void A635EB965C43FDF7(::Proto::Item* BFADF3D8BE4A3DE6, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F846B53F2831829D)
	{
		return ((::System::Void(*)(::Proto::Item*, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A635EB965C43FDF7_OFFSET))(BFADF3D8BE4A3DE6, F846B53F2831829D);
	}

	static ::System::Boolean B90EA25661767B5C(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_B90EA25661767B5C_OFFSET))(EE32B1CCBFAD5A5B, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean F5C3261F1731F645_1(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + B153BE934122BE77_F5C3261F1731F645_1_OFFSET))(FACD45542242DFC4);
	}

	static ::System::Boolean F03A29A541093391_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F03A29A541093391_1_OFFSET))(E15E6FFE3340D730, ECBE07B088EA8FC7);
	}

	static ::System::Boolean E8E532FDC3F35AF5(::System::UInt64 FD5B91EFB488FB08, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_E8E532FDC3F35AF5_OFFSET))(FD5B91EFB488FB08, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean F606BAF1839EE278(::System::UInt32 A798D77589A1327C, ::System::String* F908A2970518FF89)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F606BAF1839EE278_OFFSET))(A798D77589A1327C, F908A2970518FF89);
	}

	static ::System::Boolean A9E2A83B049B9871(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_A9E2A83B049B9871_OFFSET))(E15E6FFE3340D730, AF861BD530DB4C30, A26020C130149497);
	}

	static ::System::Boolean BAF1B50C352F0716(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FF234AD3F764F6AB, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BAF1B50C352F0716_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
	}

	static ::System::Boolean AC1B1683E952333A(::System::UInt64 FD5B91EFB488FB08, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::System::UInt64, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_AC1B1683E952333A_OFFSET))(FD5B91EFB488FB08, F89EAA744BF856C3, A26020C130149497);
	}

	static ::System::Boolean E36EEEC40EB34053(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_E36EEEC40EB34053_OFFSET))(EE32B1CCBFAD5A5B, ECBE07B088EA8FC7);
	}

	static ::System::Boolean F889516ED72193F9(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F889516ED72193F9_OFFSET))(E15E6FFE3340D730, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B21645F2FE8C911C(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B21645F2FE8C911C_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Boolean B26925277B9BD759(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_B26925277B9BD759_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
	}

	static ::System::Boolean AA044822CAE74E0A(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + B153BE934122BE77_AA044822CAE74E0A_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* FA0297837AC905F7(::System::String* ED98CF975E7FF3B0)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FA0297837AC905F7_OFFSET))(ED98CF975E7FF3B0);
	}

	static ::System::Boolean E00BCB313F7B66CE(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3, ::System::Boolean A26020C130149497)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*, ::System::Boolean))((::PBYTE)hIl2Cpp + B153BE934122BE77_E00BCB313F7B66CE_OFFSET))(EE32B1CCBFAD5A5B, F89EAA744BF856C3, A26020C130149497);
	}

	static ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer* A6FF7AF7ECF181D2(::miHoYo::HYG::GameSceneCfg* A9FF222B598023D1)
	{
		return ((::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer*(*)(::miHoYo::HYG::GameSceneCfg*))((::PBYTE)hIl2Cpp + B153BE934122BE77_A6FF7AF7ECF181D2_OFFSET))(A9FF222B598023D1);
	}

	static ::System::String* AC14C199C062E646(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_AC14C199C062E646_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean F38C174FF64CBE44_2(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_F38C174FF64CBE44_2_OFFSET))(EE8115A4B3B4D748, ECBE07B088EA8FC7);
	}

	static ::System::Boolean A1D959B5CE6A968C(::System::Collections::Generic::List_1<::System::String*>* B95B2C4691217AF0, ::System::Int32& A49D34EC4D431153, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32&, ::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_A1D959B5CE6A968C_OFFSET))(B95B2C4691217AF0, A49D34EC4D431153, A798D77589A1327C);
	}

	static ::System::String* BA1FE663F16BEA84(::System::UInt32 AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + B153BE934122BE77_BA1FE663F16BEA84_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::UInt32 F2F55DA26360A2CD(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_F2F55DA26360A2CD_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BA1CEA95D79DDDEF_1(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer* F89EAA744BF856C3)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + B153BE934122BE77_BA1CEA95D79DDDEF_1_OFFSET))(A798D77589A1327C, F89EAA744BF856C3);
	}

	static ::System::Collections::Generic::List_1<::System::UInt32>* B7D5EC82D7C141D3(::System::String* F908A2970518FF89)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + B153BE934122BE77_B7D5EC82D7C141D3_OFFSET))(F908A2970518FF89);
	}

	static ::System::Boolean A9E2A83B049B9871_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_A9E2A83B049B9871_1_OFFSET))(E15E6FFE3340D730, AF861BD530DB4C30);
	}
};
