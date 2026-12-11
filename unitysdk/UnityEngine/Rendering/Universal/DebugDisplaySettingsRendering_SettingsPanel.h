#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_SETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6680)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_SettingsPanel_TypeDefinitionIndex = 48294;

	class DebugDisplaySettingsRendering_SettingsPanel
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_SETTINGSPANEL__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
