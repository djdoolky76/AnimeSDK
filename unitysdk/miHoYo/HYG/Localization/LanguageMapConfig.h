#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/SystemLanguage.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class LanguageMapConfig_LanguageMap; }

#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETAREACODE_OFFSET UNITYSDK_OFFSET(0xD499A10)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD499AD0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETEDITORCONFIG_OFFSET UNITYSDK_OFFSET(0xD49A3C0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETFOLDERNAME_OFFSET UNITYSDK_OFFSET(0xD499F40)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEDES_OFFSET UNITYSDK_OFFSET(0xD499E80)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_1_OFFSET UNITYSDK_OFFSET(0xD499650)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_2_OFFSET UNITYSDK_OFFSET(0xD49A1C0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_OFFSET UNITYSDK_OFFSET(0xD4998D0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGESTR_OFFSET UNITYSDK_OFFSET(0xD499DC0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGETYPE_1_OFFSET UNITYSDK_OFFSET(0xD49A470)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xD499BC0)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETUNITYLANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0xD499590)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETVOICEFOLDERNAME_OFFSET UNITYSDK_OFFSET(0xD49A080)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETVOICELANGUAGEMAP_OFFSET UNITYSDK_OFFSET(0xD499790)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD49A450)
#define MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD499560)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LanguageMapConfig_TypeDefinitionIndex = 18668;

	class LanguageMapConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_CONFIG_FILE_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LanguageMapConfig_TypeDefinitionIndex)->GetStaticField(0x10D08, 2);
		}
		static ::System::String** StaticGet_PARENT_PATH()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LanguageMapConfig_TypeDefinitionIndex)->GetStaticField(0x10D10, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* languageMaps; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG__CCTOR_OFFSET))();
		}

		::UnityEngine::SystemLanguage GetUnityLanguageType(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::UnityEngine::SystemLanguage(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETUNITYLANGUAGETYPE_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap* GetVoiceLanguageMap(::UnityEngine::SystemLanguage F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap*(*)(::PVOID, ::UnityEngine::SystemLanguage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETVOICELANGUAGEMAP_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap* GetLanguageMap(::UnityEngine::SystemLanguage F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap*(*)(::PVOID, ::UnityEngine::SystemLanguage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetAreaCode(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETAREACODE_OFFSET))(this, F001312809ED3B48);
		}

		static ::miHoYo::HYG::Localization::LanguageMapConfig* GetConfig(::System::UInt32& E60C781D5FF2FD9B)
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig*(*)(::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETCONFIG_OFFSET))(E60C781D5FF2FD9B);
		}

		::Proto::LanguageType GetLanguageType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Proto::LanguageType(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGETYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* GetLanguageStr(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGESTR_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetLanguageDes(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEDES_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetFolderName(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETFOLDERNAME_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetVoiceFolderName(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETVOICEFOLDERNAME_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap* GetLanguageMap_1(::Proto::LanguageType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap*(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_1_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap* GetLanguageMap_2(::System::String* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig_LanguageMap*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGEMAP_2_OFFSET))(this, F001312809ED3B48);
		}

		static ::miHoYo::HYG::Localization::LanguageMapConfig* GetEditorConfig()
		{
			return ((::miHoYo::HYG::Localization::LanguageMapConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETEDITORCONFIG_OFFSET))();
		}

		::Proto::LanguageType GetLanguageType_1(::UnityEngine::SystemLanguage F001312809ED3B48)
		{
			return ((::Proto::LanguageType(*)(::PVOID, ::UnityEngine::SystemLanguage))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_LANGUAGEMAPCONFIG_GETLANGUAGETYPE_1_OFFSET))(this, F001312809ED3B48);
		}
	};
}
