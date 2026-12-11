#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/DebugDisplaySettingsPanel.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Flags.h"

namespace UnityEngine::Rendering { class DebugFrameTiming; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_STATSPANEL_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x14E649C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_STATSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E64890)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplayStats_StatsPanel_TypeDefinitionIndex = 48063;

	class DebugDisplayStats_StatsPanel : public ::UnityEngine::Rendering::DebugDisplaySettingsPanel
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::DebugFrameTiming* A0050DB78FE1CCF5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugFrameTiming*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_STATSPANEL__CTOR_OFFSET))(this, A0050DB78FE1CCF5);
		}

		::UnityEngine::Rendering::DebugUI_Flags get_Flags()
		{
			return ((::UnityEngine::Rendering::DebugUI_Flags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_STATSPANEL_GET_FLAGS_OFFSET))(this);
		}
	};
}
