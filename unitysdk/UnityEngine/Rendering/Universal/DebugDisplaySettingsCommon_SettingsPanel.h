#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugDisplaySettingsPanel.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Flags.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x14E185A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E18140)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsCommon_SettingsPanel_TypeDefinitionIndex = 47859;

	class DebugDisplaySettingsCommon_SettingsPanel : public ::UnityEngine::Rendering::DebugDisplaySettingsPanel
	{
	public:
		// static const ::System::String* k_GoToSectionString; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::DebugUI_Flags get_Flags()
		{
			return ((::UnityEngine::Rendering::DebugUI_Flags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL_GET_FLAGS_OFFSET))(this);
		}
	};
}
