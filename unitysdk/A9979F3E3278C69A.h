#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontSpacingConfig.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_RuntimeFallbackStageConfig.h"

class A9979F3E3278C69A_BDB5BDAF1B7052AA;
class A9979F3E3278C69A_F9308329BB75C05D;
class A9979F3E3278C69A_FB49444DFC97E293;
class A9979F3E3278C69A_FE35B65952D85ED0;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_FontAsset; }
namespace TMPro { class TMP_Text; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG::Localization { class LocalizationFontConfig; }

#define A9979F3E3278C69A_A25E5EA79F58E35A_OFFSET UNITYSDK_OFFSET(0xBFCD680)
#define A9979F3E3278C69A_A3996FD4CCF5215D_1_OFFSET UNITYSDK_OFFSET(0xBFCCB00)
#define A9979F3E3278C69A_A3996FD4CCF5215D_OFFSET UNITYSDK_OFFSET(0xBFCC970)
#define A9979F3E3278C69A_A62584131B81EB5B_OFFSET UNITYSDK_OFFSET(0xBFC9B20)
#define A9979F3E3278C69A_AAD5E57B9AC28EC4_OFFSET UNITYSDK_OFFSET(0xBFC9310)
#define A9979F3E3278C69A_AB280F16F946C6EE_OFFSET UNITYSDK_OFFSET(0xBFCD550)
#define A9979F3E3278C69A_ADDFC7F468380400_OFFSET UNITYSDK_OFFSET(0xBFC96B0)
#define A9979F3E3278C69A_AEE81B01A4060B49_OFFSET UNITYSDK_OFFSET(0xBFCE6D0)
#define A9979F3E3278C69A_B04F885720D67C7E_1_OFFSET UNITYSDK_OFFSET(0xBFCA8B0)
#define A9979F3E3278C69A_B04F885720D67C7E_OFFSET UNITYSDK_OFFSET(0xBFCA7F0)
#define A9979F3E3278C69A_B0B7ECDBD73F4720_OFFSET UNITYSDK_OFFSET(0xBFCD690)
#define A9979F3E3278C69A_B27739A44EF5BE2B_OFFSET UNITYSDK_OFFSET(0xBFCA000)
#define A9979F3E3278C69A_B27C43CB70AE238B_OFFSET UNITYSDK_OFFSET(0xBFCD6D0)
#define A9979F3E3278C69A_B305D37FE558A9C6_OFFSET UNITYSDK_OFFSET(0xBFCAD00)
#define A9979F3E3278C69A_B4CB0FC52D1B9D01_OFFSET UNITYSDK_OFFSET(0xBFC9F60)
#define A9979F3E3278C69A_B616AEF09738D3FA_OFFSET UNITYSDK_OFFSET(0xBFC70D0)
#define A9979F3E3278C69A_B8632274893882F1_OFFSET UNITYSDK_OFFSET(0xBFCA4D0)
#define A9979F3E3278C69A_B8D8A6A909E93C6E_OFFSET UNITYSDK_OFFSET(0xBFCAC50)
#define A9979F3E3278C69A_BB5607E2093E3A7F_OFFSET UNITYSDK_OFFSET(0xBFCC6E0)
#define A9979F3E3278C69A_BEC2AAE5C34A5503_OFFSET UNITYSDK_OFFSET(0xBFCDB10)
#define A9979F3E3278C69A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBFC8E50)
#define A9979F3E3278C69A_E23C09E4450A952D_OFFSET UNITYSDK_OFFSET(0xBFC9240)
#define A9979F3E3278C69A_E3370AF9741F78BB_OFFSET UNITYSDK_OFFSET(0xBFCCCC0)
#define A9979F3E3278C69A_E5B6C519F9F78C34_OFFSET UNITYSDK_OFFSET(0xBFCD420)
#define A9979F3E3278C69A_E634808499BC84FB_OFFSET UNITYSDK_OFFSET(0xBFCB7C0)
#define A9979F3E3278C69A_E6F3EB70617DAD74_OFFSET UNITYSDK_OFFSET(0xBFC8820)
#define A9979F3E3278C69A_EBB1DA7CD76032BB_OFFSET UNITYSDK_OFFSET(0xBFCCF00)
#define A9979F3E3278C69A_EBE5FA771C48AFDF_OFFSET UNITYSDK_OFFSET(0xBFC69A0)
#define A9979F3E3278C69A_ED00FC66A764A114_OFFSET UNITYSDK_OFFSET(0xBFCBCF0)
#define A9979F3E3278C69A_EDA6C88FD8D617D3_OFFSET UNITYSDK_OFFSET(0xBFC6AD0)
#define A9979F3E3278C69A_EF6D1CBF656C7982_OFFSET UNITYSDK_OFFSET(0xBFC7490)
#define A9979F3E3278C69A_F0350D8EBA96E222_OFFSET UNITYSDK_OFFSET(0xBFCE240)
#define A9979F3E3278C69A_F0A7B75D305DBF6B_OFFSET UNITYSDK_OFFSET(0xBFC9040)
#define A9979F3E3278C69A_F447323E820B2509_OFFSET UNITYSDK_OFFSET(0xBFCDE10)
#define A9979F3E3278C69A_F45212F7519AEFE7_OFFSET UNITYSDK_OFFSET(0xBFC9E00)
#define A9979F3E3278C69A_F5A071D55B042BDA_OFFSET UNITYSDK_OFFSET(0xBFCB4A0)
#define A9979F3E3278C69A_F7BB507250ADC0D1_OFFSET UNITYSDK_OFFSET(0xBFCA6B0)
#define A9979F3E3278C69A_F83C2A07E9C5B430_OFFSET UNITYSDK_OFFSET(0xBFC90E0)
#define A9979F3E3278C69A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xBFCDA70)
#define A9979F3E3278C69A_F8F1ECBDD6A3F96F_OFFSET UNITYSDK_OFFSET(0xBFC7030)
#define A9979F3E3278C69A_F98DF933F271D0C6_OFFSET UNITYSDK_OFFSET(0xBFCDA60)
#define A9979F3E3278C69A_FB3E9DD9948FD8FE_OFFSET UNITYSDK_OFFSET(0xBFCB9E0)
#define A9979F3E3278C69A_FBE826EF619AC229_OFFSET UNITYSDK_OFFSET(0xBFCE6A0)
#define A9979F3E3278C69A_FD6C06910399CBE4_OFFSET UNITYSDK_OFFSET(0xBFCAF00)
#define A9979F3E3278C69A_FDC918D8A1AB557B_OFFSET UNITYSDK_OFFSET(0xBFC9580)
#define A9979F3E3278C69A_FFADA95203AE3EEF_OFFSET UNITYSDK_OFFSET(0xBFCBBD0)
#define A9979F3E3278C69A__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFC67C0)
#define A9979F3E3278C69A__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC6DD0)

inline static constexpr unsigned int A9979F3E3278C69A_TypeDefinitionIndex = 1229;

class A9979F3E3278C69A : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::String** StaticGet_BA7AF77CF94DD030()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xE9F8, 2);
	}
	static ::System::String** StaticGet_FF269664FA8E2EA7()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA00, 2);
	}
	static ::System::String** StaticGet_F2E8BFE0C7865B28()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA08, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>** StaticGet_F0DF9B7028D427E8()
	{
		return (::System::Collections::Generic::Dictionary_2<::Proto::LanguageType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA10, 2);
	}
	static ::System::String** StaticGet_F43586BE6E879BC1()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA18, 2);
	}
	static ::System::String** StaticGet_AF27D8C205ABD0A7()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA20, 2);
	}
	static ::System::String** StaticGet_A08FDECAF099D81D()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(A9979F3E3278C69A_TypeDefinitionIndex)->GetStaticField(0xEA28, 2);
	}
	// static const ::System::String* FF803F8B2E9C22B7; // 0x0
	// static const ::System::Int32 AAD295C8625D80AC = 0x80; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* A22C906E40426AA6; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* FF4C094DE73749B5; // 0x20
	::System::Collections::Generic::List_1<::System::UInt32>* F41895812753A69A; // 0x28
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Localization::LanguageFontType, ::System::Object*>* ADDF4135AA267856; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* B5F040B464D5CFFD; // 0x38
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Localization::LanguageFontType, ::System::String*>* BE4C4E045B5B09F6; // 0x40
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F47551F9C4B4104D; // 0x48
	::A9979F3E3278C69A_BDB5BDAF1B7052AA* A1579DAABFC31004; // 0x50
	::A9979F3E3278C69A_BDB5BDAF1B7052AA* BCDB3131ED3B276A; // 0x58
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Localization::LanguageFontType, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* B488930DAA0B4ACE; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* A80F4A106AA2FDFA; // 0x68
	::System::Collections::Generic::List_1<::System::UInt32>* E77ECF66EDC2E5B0; // 0x70
	::System::UInt32 E0590541BA72EDE5; // 0x78
	::Proto::LanguageType F012D2EEB093ED96; // 0x7C
	::System::Boolean EEFD541D56750FD1; // 0x80
	::System::Boolean EDDF23061F2F4190; // 0x81

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A9979F3E3278C69A__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A__CTOR_OFFSET))(this);
	}

	::System::Void EBE5FA771C48AFDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_EBE5FA771C48AFDF_OFFSET))(this);
	}

	::A9979F3E3278C69A_FB49444DFC97E293* EDA6C88FD8D617D3(::A9979F3E3278C69A_FE35B65952D85ED0* E441F0D4C9D0A287)
	{
		return ((::A9979F3E3278C69A_FB49444DFC97E293*(*)(::PVOID, ::A9979F3E3278C69A_FE35B65952D85ED0*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_EDA6C88FD8D617D3_OFFSET))(this, E441F0D4C9D0A287);
	}

	::System::Void F8F1ECBDD6A3F96F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F8F1ECBDD6A3F96F_OFFSET))(this);
	}

	::System::Void B616AEF09738D3FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B616AEF09738D3FA_OFFSET))(this);
	}

	::System::Void EF6D1CBF656C7982(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_EF6D1CBF656C7982_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E01ABC239F0E88C1_OFFSET))(this);
	}

	static ::System::Boolean F83C2A07E9C5B430(::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::System::UInt32 F575B6102CAB36B6)
	{
		return ((::System::Boolean(*)(::TMPro::TMP_FontAsset*, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F83C2A07E9C5B430_OFFSET))(BBDB337DA3C81BD8, F575B6102CAB36B6);
	}

	static ::System::Boolean E23C09E4450A952D(::System::UInt32 F575B6102CAB36B6)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E23C09E4450A952D_OFFSET))(F575B6102CAB36B6);
	}

	::System::Void AAD5E57B9AC28EC4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_AAD5E57B9AC28EC4_OFFSET))(this);
	}

	::System::Boolean FDC918D8A1AB557B(::A9979F3E3278C69A_FE35B65952D85ED0* E441F0D4C9D0A287, ::TMPro::TMP_FontAsset* FB3688FB8B873360, ::System::Collections::Generic::List_1<::System::UInt32>* AEB0CCD73E005EF9)
	{
		return ((::System::Boolean(*)(::PVOID, ::A9979F3E3278C69A_FE35B65952D85ED0*, ::TMPro::TMP_FontAsset*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FDC918D8A1AB557B_OFFSET))(this, E441F0D4C9D0A287, FB3688FB8B873360, AEB0CCD73E005EF9);
	}

	::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig F45212F7519AEFE7(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
	{
		return ((::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F45212F7519AEFE7_OFFSET))(this, E515B42099B2BBF1);
	}

	::System::Void B4CB0FC52D1B9D01()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B4CB0FC52D1B9D01_OFFSET))(this);
	}

	::System::Void B27739A44EF5BE2B(::TMPro::TMP_FontAsset* F987AB819F58FECC, ::TMPro::TMP_Text* B836068708513E1E, ::System::String* B24D3B263058C682, ::System::Collections::Generic::List_1<::System::UInt32>* AEB0CCD73E005EF9)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_FontAsset*, ::TMPro::TMP_Text*, ::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B27739A44EF5BE2B_OFFSET))(this, F987AB819F58FECC, B836068708513E1E, B24D3B263058C682, AEB0CCD73E005EF9);
	}

	::System::Void B04F885720D67C7E(::TMPro::TMP_Text* B836068708513E1E, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_Text*, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B04F885720D67C7E_OFFSET))(this, B836068708513E1E, E515B42099B2BBF1);
	}

	::System::Void B8D8A6A909E93C6E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B8D8A6A909E93C6E_OFFSET))(this);
	}

	static ::System::Void A62584131B81EB5B(::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::System::Collections::Generic::List_1<::System::UInt32>* AEB0CCD73E005EF9, ::System::Collections::Generic::IList_1<::System::Object*>* E0B9EB9E223315B1)
	{
		return ((::System::Void(*)(::TMPro::TMP_FontAsset*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_A62584131B81EB5B_OFFSET))(BBDB337DA3C81BD8, AEB0CCD73E005EF9, E0B9EB9E223315B1);
	}

	::System::Void FD6C06910399CBE4(::miHoYo::HYG::Localization::LocalizationFontConfig* F060E33C3417F783, ::miHoYo::HYG::Localization::LocalizationFontConfig_RuntimeFallbackStageConfig AF58E1FD7A11E234, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* F838F07589A5FCBB, ::System::Collections::Generic::List_1<::System::Object*>* E2ECE206B70B4AE2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig*, ::miHoYo::HYG::Localization::LocalizationFontConfig_RuntimeFallbackStageConfig, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FD6C06910399CBE4_OFFSET))(this, F060E33C3417F783, AF58E1FD7A11E234, E515B42099B2BBF1, F838F07589A5FCBB, E2ECE206B70B4AE2);
	}

	::System::Void F5A071D55B042BDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F5A071D55B042BDA_OFFSET))(this);
	}

	::System::String* E634808499BC84FB(::System::String* AE7126900E7B607B, ::System::String* E5C953A5D7494BEE)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E634808499BC84FB_OFFSET))(this, AE7126900E7B607B, E5C953A5D7494BEE);
	}

	::System::Void FB3E9DD9948FD8FE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FB3E9DD9948FD8FE_OFFSET))(this);
	}

	::System::String* FFADA95203AE3EEF(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FFADA95203AE3EEF_OFFSET))(this, E515B42099B2BBF1);
	}

	::A9979F3E3278C69A_F9308329BB75C05D* ED00FC66A764A114(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
	{
		return ((::A9979F3E3278C69A_F9308329BB75C05D*(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_ED00FC66A764A114_OFFSET))(this, E515B42099B2BBF1);
	}

	::System::Boolean BB5607E2093E3A7F(::System::String* B7F02A3BC223447F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BB5607E2093E3A7F_OFFSET))(this, B7F02A3BC223447F);
	}

	::System::String* A3996FD4CCF5215D(::System::UInt32 A95CAB02B9E5BE34)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_A3996FD4CCF5215D_OFFSET))(this, A95CAB02B9E5BE34);
	}

	static ::System::Boolean B8632274893882F1(::System::String* A2844BA7B3ADC246, ::System::Int32& A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B8632274893882F1_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153);
	}

	::System::Void B04F885720D67C7E_1(::TMPro::TMP_Text* B836068708513E1E, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* B24D3B263058C682)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_Text*, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B04F885720D67C7E_1_OFFSET))(this, B836068708513E1E, E515B42099B2BBF1, B24D3B263058C682);
	}

	static ::System::UInt32 F7BB507250ADC0D1(::System::String* A2844BA7B3ADC246, ::System::Int32& A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F7BB507250ADC0D1_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153);
	}

	::System::Void E6F3EB70617DAD74(::Proto::LanguageType F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E6F3EB70617DAD74_OFFSET))(this, F001312809ED3B48);
	}

	::System::String* E5B6C519F9F78C34(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* AFC471006E651C96)
	{
		return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E5B6C519F9F78C34_OFFSET))(this, E515B42099B2BBF1, AFC471006E651C96);
	}

	::System::Boolean AB280F16F946C6EE(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* AFC471006E651C96, ::System::String*& F9783C5F03AFD79C)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_AB280F16F946C6EE_OFFSET))(this, E515B42099B2BBF1, AFC471006E651C96, F9783C5F03AFD79C);
	}

	::System::UInt32 A25E5EA79F58E35A()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_A25E5EA79F58E35A_OFFSET))(this);
	}

	::UnityEngine::Material* B0B7ECDBD73F4720(::System::String* AFC471006E651C96, ::UnityEngine::Object* FED6A76338D7ACB2)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B0B7ECDBD73F4720_OFFSET))(this, AFC471006E651C96, FED6A76338D7ACB2);
	}

	::System::Void ADDFC7F468380400(::TMPro::TMP_FontAsset* BBDB337DA3C81BD8, ::System::Collections::Generic::List_1<::System::UInt32>* F9CCBC782503F724, ::System::Collections::Generic::IList_1<::System::Object*>* E0B9EB9E223315B1)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_FontAsset*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::IList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_ADDFC7F468380400_OFFSET))(this, BBDB337DA3C81BD8, F9CCBC782503F724, E0B9EB9E223315B1);
	}

	::System::Void F98DF933F271D0C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F98DF933F271D0C6_OFFSET))(this);
	}

	::System::Void E3370AF9741F78BB(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* F838F07589A5FCBB, ::System::Collections::Generic::List_1<::System::Object*>* E2ECE206B70B4AE2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_E3370AF9741F78BB_OFFSET))(this, E515B42099B2BBF1, F838F07589A5FCBB, E2ECE206B70B4AE2);
	}

	::System::Boolean EBB1DA7CD76032BB(::A9979F3E3278C69A_FE35B65952D85ED0* E441F0D4C9D0A287, ::System::Collections::Generic::List_1<::System::UInt32>* AEB0CCD73E005EF9)
	{
		return ((::System::Boolean(*)(::PVOID, ::A9979F3E3278C69A_FE35B65952D85ED0*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_EBB1DA7CD76032BB_OFFSET))(this, E441F0D4C9D0A287, AEB0CCD73E005EF9);
	}

	static ::System::Boolean B305D37FE558A9C6(::System::Collections::Generic::IList_1<::System::Object*>* E0B9EB9E223315B1, ::System::UInt32 F575B6102CAB36B6)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::System::Object*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B305D37FE558A9C6_OFFSET))(E0B9EB9E223315B1, F575B6102CAB36B6);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F86C5D467503C278_OFFSET))(this);
	}

	::System::Boolean BEC2AAE5C34A5503(::System::String* E195662459BB85EA, ::System::String*& BFADF3D8BE4A3DE6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_BEC2AAE5C34A5503_OFFSET))(this, E195662459BB85EA, BFADF3D8BE4A3DE6);
	}

	::System::Boolean F447323E820B2509(::TMPro::TMP_Text* B836068708513E1E, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* AFC471006E651C96)
	{
		return ((::System::Boolean(*)(::PVOID, ::TMPro::TMP_Text*, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F447323E820B2509_OFFSET))(this, B836068708513E1E, E515B42099B2BBF1, AFC471006E651C96);
	}

	::System::Void FBE826EF619AC229(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_FBE826EF619AC229_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Material* F0350D8EBA96E222(::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::String* AFC471006E651C96, ::TMPro::TMP_FontAsset* BBDB337DA3C81BD8)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::miHoYo::HYG::Localization::LanguageFontType, ::System::String*, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F0350D8EBA96E222_OFFSET))(this, E515B42099B2BBF1, AFC471006E651C96, BBDB337DA3C81BD8);
	}

	::System::String* AEE81B01A4060B49(::System::String* B7F02A3BC223447F, ::System::String* FBCE0294D880A5AA)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_AEE81B01A4060B49_OFFSET))(this, B7F02A3BC223447F, FBCE0294D880A5AA);
	}

	::System::String* A3996FD4CCF5215D_1(::System::UInt32 A95CAB02B9E5BE34, ::Proto::LanguageType F4D425C4C953716C)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_A3996FD4CCF5215D_1_OFFSET))(this, A95CAB02B9E5BE34, F4D425C4C953716C);
	}

	::UnityEngine::Material* B27C43CB70AE238B(::System::String* AFC471006E651C96, ::TMPro::TMP_FontAsset* FED6A76338D7ACB2)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::String*, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B27C43CB70AE238B_OFFSET))(this, AFC471006E651C96, FED6A76338D7ACB2);
	}

	::System::Void F0A7B75D305DBF6B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_F0A7B75D305DBF6B_OFFSET))(this);
	}
};
