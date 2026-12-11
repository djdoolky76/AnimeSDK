#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class LocalizationPath; }
namespace miHoYo::HYG::Localization { class VoiceLocalizationPath; }

#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A286F5C20EF55BC8_OFFSET UNITYSDK_OFFSET(0xB163F70)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A83648D974FA43B0_1_OFFSET UNITYSDK_OFFSET(0xB164390)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A83648D974FA43B0_OFFSET UNITYSDK_OFFSET(0xB164190)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_E4235A9191BFD4FD_OFFSET UNITYSDK_OFFSET(0xB1644D0)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_E4A822004218F0C5_OFFSET UNITYSDK_OFFSET(0xB164000)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xB164140)
#define MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB164160)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LocalizationPathConfig_TypeDefinitionIndex = 6502;

	class LocalizationPathConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_B9BB43A70B779CE5()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LocalizationPathConfig_TypeDefinitionIndex)->GetStaticField(0xBBD8, 2);
		}
		static ::System::String** StaticGet_EAB7D1244D6E8E40()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LocalizationPathConfig_TypeDefinitionIndex)->GetStaticField(0xBBE0, 2);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::LocalizationPath*>* LanguagePathConfig; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::VoiceLocalizationPath*>* VoiceLanguagePathConfig; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Localization::LocalizationPathConfig* A286F5C20EF55BC8()
		{
			return ((::miHoYo::HYG::Localization::LocalizationPathConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A286F5C20EF55BC8_OFFSET))();
		}

		::miHoYo::HYG::Localization::VoiceLocalizationPath* E4A822004218F0C5(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::VoiceLocalizationPath*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_E4A822004218F0C5_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::Localization::LocalizationPath* A83648D974FA43B0(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::miHoYo::HYG::Localization::LocalizationPath*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A83648D974FA43B0_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::miHoYo::HYG::Localization::LocalizationPath* A83648D974FA43B0_1(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::LocalizationPath*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_A83648D974FA43B0_1_OFFSET))(this, F001312809ED3B48);
		}

		static ::miHoYo::HYG::Localization::LocalizationPathConfig* E4235A9191BFD4FD(::System::UInt32& E60C781D5FF2FD9B)
		{
			return ((::miHoYo::HYG::Localization::LocalizationPathConfig*(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LOCALIZATIONPATHCONFIG_E4235A9191BFD4FD_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
