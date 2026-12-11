#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget_NameAndTooltip.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_STRINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E26830)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex = 47894;

	class DebugDisplaySettingsMaterial_Strings : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_AlbedoCustomColor()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x295F8, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_MaterialOverride()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29608, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_MetallicMinValue()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29618, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_AlbedoSaturationTolerance()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29628, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_MetallicMaxValue()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29638, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_ValidationPreset()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29648, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_AlbedoMaxLuminance()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29658, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_AlbedoMinLuminance()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29668, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_AlbedoHueTolerance()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29678, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_VertexAttribute()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29688, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_MaterialValidationMode()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsMaterial_Strings_TypeDefinitionIndex)->GetStaticField(0x29698, 2);
		}
		// static const ::System::String* AlbedoSettingsContainerName; // 0x0
		// static const ::System::String* MetallicSettingsContainerName; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_STRINGS__CCTOR_OFFSET))();
		}
	};
}
