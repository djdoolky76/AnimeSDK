#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class DebugFrameTiming; }
namespace UnityEngine::Rendering { class IDebugDisplaySettingsPanelDisposable; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0x14E64860)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_AREANYSETTINGSACTIVE_OFFSET UNITYSDK_OFFSET(0x14E64840)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_ISLIGHTINGACTIVE_OFFSET UNITYSDK_OFFSET(0x14E64800)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_ISPOSTPROCESSINGALLOWED_OFFSET UNITYSDK_OFFSET(0x14E647F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_TRYGETSCREENCLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14E64850)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_UPDATEFRAMETIMING_OFFSET UNITYSDK_OFFSET(0x14E647D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E64810)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplayStats_TypeDefinitionIndex = 48064;

	class DebugDisplayStats : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DebugFrameTiming* m_DebugFrameTiming; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS__CTOR_OFFSET))(this);
		}

		::System::Void UpdateFrameTiming()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_UPDATEFRAMETIMING_OFFSET))(this);
		}

		::System::Boolean get_IsPostProcessingAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_ISPOSTPROCESSINGALLOWED_OFFSET))(this);
		}

		::System::Boolean get_IsLightingActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_ISLIGHTINGACTIVE_OFFSET))(this);
		}

		::System::Boolean get_AreAnySettingsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_GET_AREANYSETTINGSACTIVE_OFFSET))(this);
		}

		::System::Boolean TryGetScreenClearColor(::UnityEngine::Color& FFBE49A82BA1ACC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_TRYGETSCREENCLEARCOLOR_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable* CreatePanel()
		{
			return ((::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSTATS_CREATEPANEL_OFFSET))(this);
		}
	};
}
