#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2ED90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsLighting_SettingsPanel_TypeDefinitionIndex = 47933;

	class DebugDisplaySettingsLighting_SettingsPanel
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SETTINGSPANEL__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
