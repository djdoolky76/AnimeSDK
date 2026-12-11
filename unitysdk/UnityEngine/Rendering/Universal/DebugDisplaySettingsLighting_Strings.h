#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget_NameAndTooltip.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_STRINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E2EF60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsLighting_Strings_TypeDefinitionIndex = 47928;

	class DebugDisplaySettingsLighting_Strings : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_LightingDebugMode()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsLighting_Strings_TypeDefinitionIndex)->GetStaticField(0x29888, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_LightingFeatures()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsLighting_Strings_TypeDefinitionIndex)->GetStaticField(0x29898, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_HDRDebugMode()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsLighting_Strings_TypeDefinitionIndex)->GetStaticField(0x298A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_STRINGS__CCTOR_OFFSET))();
		}
	};
}
