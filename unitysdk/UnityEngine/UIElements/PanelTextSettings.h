#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextSettings.h"

namespace System { class String; }
namespace UnityEngine { class Font; }
namespace UnityEngine::TextCore::Text { class FontAsset; }

#define UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS_GETCACHEDFONTASSET_OFFSET UNITYSDK_OFFSET(0x152D1E30)
#define UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS_GET_DEFAULTPANELTEXTSETTINGS_OFFSET UNITYSDK_OFFSET(0x152D1E40)
#define UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D1DF0)
#define UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152D2000)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelTextSettings_TypeDefinitionIndex = 49253;

	class PanelTextSettings : public ::UnityEngine::TextCore::Text::TextSettings
	{
	public:
		static ::UnityEngine::UIElements::PanelTextSettings** StaticGet_s_DefaultPanelTextSettings()
		{
			return (::UnityEngine::UIElements::PanelTextSettings**)Il2CppClass::FromTypeDefinitionIndex(PanelTextSettings_TypeDefinitionIndex)->GetStaticField(0x2B918, 2);
		}
		static ::System::String** StaticGet_s_DefaultEditorPanelTextSettingPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PanelTextSettings_TypeDefinitionIndex)->GetStaticField(0x2B920, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS__CTOR_OFFSET))(this);
		}

		::UnityEngine::TextCore::Text::FontAsset* GetCachedFontAsset(::UnityEngine::Font* BB30386B485BE7C3)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS_GETCACHEDFONTASSET_OFFSET))(this, BB30386B485BE7C3);
		}

		static ::UnityEngine::UIElements::PanelTextSettings* get_defaultPanelTextSettings()
		{
			return ((::UnityEngine::UIElements::PanelTextSettings*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELTEXTSETTINGS_GET_DEFAULTPANELTEXTSETTINGS_OFFSET))();
		}
	};
}
