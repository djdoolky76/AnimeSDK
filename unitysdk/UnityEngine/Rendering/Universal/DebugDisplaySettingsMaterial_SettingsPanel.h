#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_SETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E262A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_SettingsPanel_TypeDefinitionIndex = 47909;

	class DebugDisplaySettingsMaterial_SettingsPanel
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_SETTINGSPANEL__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
