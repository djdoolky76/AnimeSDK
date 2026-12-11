#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class IDebugDisplaySettingsPanelDisposable; }
namespace UnityEngine::Rendering { class IVolumeDebugSettings2; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0x14C80DE0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_AREANYSETTINGSACTIVE_OFFSET UNITYSDK_OFFSET(0x14C80D90)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_ISLIGHTINGACTIVE_OFFSET UNITYSDK_OFFSET(0x14C80DD0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_ISPOSTPROCESSINGALLOWED_OFFSET UNITYSDK_OFFSET(0x14C80DA0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_VOLUMEDEBUGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14C80DC0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_TRYGETSCREENCLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14C80D80)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80DB0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_TypeDefinitionIndex = 54164;

	class DebugDisplaySettingsVolume : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::IVolumeDebugSettings2* _volumeDebugSettings_k__BackingField; // 0x10
		::System::Int32 volumeComponentEnumIndex; // 0x18

		::System::Void _ctor(::UnityEngine::Rendering::IVolumeDebugSettings2* E3C2A1836F0577E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::IVolumeDebugSettings2*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME__CTOR_OFFSET))(this, E3C2A1836F0577E8);
		}

		::System::Boolean TryGetScreenClearColor(::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_TRYGETSCREENCLEARCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Boolean get_AreAnySettingsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_AREANYSETTINGSACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsPostProcessingAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_ISPOSTPROCESSINGALLOWED_OFFSET))(this);
		}

		::UnityEngine::Rendering::IVolumeDebugSettings2* get_volumeDebugSettings()
		{
			return ((::UnityEngine::Rendering::IVolumeDebugSettings2*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_VOLUMEDEBUGSETTINGS_OFFSET))(this);
		}

		::System::Boolean get_IsLightingActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_GET_ISLIGHTINGACTIVE_OFFSET))(this);
		}

		::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable* CreatePanel()
		{
			return ((::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_CREATEPANEL_OFFSET))(this);
		}
	};
}
