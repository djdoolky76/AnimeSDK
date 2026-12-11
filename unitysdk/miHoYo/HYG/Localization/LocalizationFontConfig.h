#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Localization/LanguageFontType.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontProfileConfig.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_FontSpacingConfig.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_LanguageFontBinding.h"
#include "unitysdk/miHoYo/HYG/Localization/LocalizationFontConfig_RuntimeFallbackStageConfig.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_A286F5C20EF55BC8_OFFSET UNITYSDK_OFFSET(0x9E36B80)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_A588A9DD49283225_OFFSET UNITYSDK_OFFSET(0x9E37CC0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B12C5C46A4E68F43_OFFSET UNITYSDK_OFFSET(0x9E37620)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B584A8243B195041_OFFSET UNITYSDK_OFFSET(0x9E36A10)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B67D0350C2FDA417_OFFSET UNITYSDK_OFFSET(0x9E36DC0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B768AC59E3B305EE_1_OFFSET UNITYSDK_OFFSET(0x9E36C10)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B768AC59E3B305EE_OFFSET UNITYSDK_OFFSET(0x9E36040)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_BF30943C32F9861D_OFFSET UNITYSDK_OFFSET(0x9E374F0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E1BB4A60882008CF_OFFSET UNITYSDK_OFFSET(0x9E37040)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E4235A9191BFD4FD_OFFSET UNITYSDK_OFFSET(0x9E366D0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E9A8103BE0CC9AEE_OFFSET UNITYSDK_OFFSET(0x9E37110)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_EAD2784D5105EE71_OFFSET UNITYSDK_OFFSET(0x9E36870)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F087FBF5B89DE65B_OFFSET UNITYSDK_OFFSET(0x9E37740)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F6EA89CB6452FBEF_OFFSET UNITYSDK_OFFSET(0x9E37340)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F752272ECF13656B_OFFSET UNITYSDK_OFFSET(0x9E37980)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FCE3C4E6F488E019_OFFSET UNITYSDK_OFFSET(0x9E35E80)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FDF07C66FADEF157_OFFSET UNITYSDK_OFFSET(0x9E37BD0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FDFB346E36B3C11A_OFFSET UNITYSDK_OFFSET(0x9E37850)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E37610)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9E36130)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationFontConfig_TypeDefinitionIndex = 23136;

	class LocalizationFontConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_EAB7D1244D6E8E40()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LocalizationFontConfig_TypeDefinitionIndex)->GetStaticField(0x93A8, 2);
		}
		static ::System::String** StaticGet_B9BB43A70B779CE5()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LocalizationFontConfig_TypeDefinitionIndex)->GetStaticField(0x93B0, 2);
		}
		static ::miHoYo::HYG::Localization::LocalizationFontConfig** StaticGet_EEF24A939ACF25A2()
		{
			return (::miHoYo::HYG::Localization::LocalizationFontConfig**)Il2CppClass::FromTypeDefinitionIndex(LocalizationFontConfig_TypeDefinitionIndex)->GetStaticField(0x93B8, 2);
		}
		static ::System::UInt32* StaticGet_A1827CFEDFA288AA()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LocalizationFontConfig_TypeDefinitionIndex)->GetStaticField(0x6D3C, 1);
		}
		// static const ::System::String* B02AA4F347B696A6; // 0x0
		::Proto::LanguageType defaultFontLanguageType; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* sampleMaterials; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* languageFontBindings; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* fontProfiles; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* runtimeFallbackStages; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* forcedFallbackRules; // 0x40
		::System::Boolean mapLatinLanguagesToEnglish; // 0x48
		::System::Boolean enableLigatureSubstitution; // 0x49
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::Proto::LanguageType>* latinLanguageTypes; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG__CCTOR_OFFSET))();
		}

		::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig FCE3C4E6F488E019(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
		{
			return ((::miHoYo::HYG::Localization::LocalizationFontConfig_FontSpacingConfig(*)(::PVOID, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FCE3C4E6F488E019_OFFSET))(this, F001312809ED3B48, E515B42099B2BBF1);
		}

		static ::miHoYo::HYG::Localization::LocalizationFontConfig* E4235A9191BFD4FD()
		{
			return ((::miHoYo::HYG::Localization::LocalizationFontConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E4235A9191BFD4FD_OFFSET))();
		}

		::System::Boolean EAD2784D5105EE71(::System::Collections::Generic::List_1<::System::Object*>* BCA53933437F3A1C, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Localization::LanguageFontType, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_EAD2784D5105EE71_OFFSET))(this, BCA53933437F3A1C, E515B42099B2BBF1, FB4CDA1520F3ECBF);
		}

		static ::miHoYo::HYG::Localization::LocalizationFontConfig* A286F5C20EF55BC8()
		{
			return ((::miHoYo::HYG::Localization::LocalizationFontConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_A286F5C20EF55BC8_OFFSET))();
		}

		::System::Boolean B768AC59E3B305EE(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LanguageFontType, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B768AC59E3B305EE_OFFSET))(this, F001312809ED3B48, E515B42099B2BBF1, FB4CDA1520F3ECBF);
		}

		static ::System::Void B67D0350C2FDA417(::System::Collections::Generic::List_1<::System::String*>* B5B009C02E580B9F, ::System::String* AFC471006E651C96)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B67D0350C2FDA417_OFFSET))(B5B009C02E580B9F, AFC471006E651C96);
		}

		::System::Collections::Generic::List_1<::System::String*>* E9A8103BE0CC9AEE()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E9A8103BE0CC9AEE_OFFSET))(this);
		}

		::System::String* F6EA89CB6452FBEF(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F6EA89CB6452FBEF_OFFSET))(this, F001312809ED3B48, E515B42099B2BBF1);
		}

		::Proto::LanguageType BF30943C32F9861D(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::Proto::LanguageType(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_BF30943C32F9861D_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void B12C5C46A4E68F43()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B12C5C46A4E68F43_OFFSET))();
		}

		::System::Boolean F087FBF5B89DE65B(::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B, ::miHoYo::HYG::Localization::LocalizationFontConfig_LanguageFontBinding& F50ADAA8F2C8B162)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::miHoYo::HYG::Localization::LocalizationFontConfig_LanguageFontBinding&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F087FBF5B89DE65B_OFFSET))(this, B7242121A7446A8B, F50ADAA8F2C8B162);
		}

		::System::Boolean B768AC59E3B305EE_1(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B, ::System::Boolean EE85349B12CC15D4, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LanguageFontType, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B768AC59E3B305EE_1_OFFSET))(this, F001312809ED3B48, E515B42099B2BBF1, B7242121A7446A8B, EE85349B12CC15D4, FB4CDA1520F3ECBF);
		}

		::System::Collections::Generic::List_1<::System::Object*>* F752272ECF13656B(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_F752272ECF13656B_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean FDF07C66FADEF157(::miHoYo::HYG::Localization::LocalizationFontConfig_RuntimeFallbackStageConfig AF58E1FD7A11E234, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Localization::LocalizationFontConfig_RuntimeFallbackStageConfig, ::miHoYo::HYG::Localization::LanguageFontType, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FDF07C66FADEF157_OFFSET))(this, AF58E1FD7A11E234, E515B42099B2BBF1, FB4CDA1520F3ECBF);
		}

		static ::System::Boolean E1BB4A60882008CF(::System::String* AFC471006E651C96)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_E1BB4A60882008CF_OFFSET))(AFC471006E651C96);
		}

		::System::Collections::Generic::List_1<::System::Object*>* A588A9DD49283225(::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LanguageFontType E515B42099B2BBF1)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LanguageFontType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_A588A9DD49283225_OFFSET))(this, F001312809ED3B48, E515B42099B2BBF1);
		}

		::System::Boolean FDFB346E36B3C11A(::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B, ::Proto::LanguageType F001312809ED3B48, ::miHoYo::HYG::Localization::LocalizationFontConfig_LanguageFontBinding& F50ADAA8F2C8B162)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::Proto::LanguageType, ::miHoYo::HYG::Localization::LocalizationFontConfig_LanguageFontBinding&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_FDFB346E36B3C11A_OFFSET))(this, B7242121A7446A8B, F001312809ED3B48, F50ADAA8F2C8B162);
		}

		::System::Boolean B584A8243B195041(::System::String* F861E2FA295B9F51, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig& FB4CDA1520F3ECBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Localization::LocalizationFontConfig_FontProfileConfig&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONFONTCONFIG_B584A8243B195041_OFFSET))(this, F861E2FA295B9F51, FB4CDA1520F3ECBF);
		}
	};
}
