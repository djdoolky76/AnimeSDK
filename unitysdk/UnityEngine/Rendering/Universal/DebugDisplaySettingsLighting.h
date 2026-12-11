#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugLightingFeatureFlags.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DebugLightingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRDebugMode.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering { class IDebugDisplaySettingsPanelDisposable; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_AREANYSETTINGSACTIVE_OFFSET UNITYSDK_OFFSET(0x14E2EF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_HDRDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2EEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_ISLIGHTINGACTIVE_OFFSET UNITYSDK_OFFSET(0x14E2EEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_ISPOSTPROCESSINGALLOWED_OFFSET UNITYSDK_OFFSET(0x14E2EED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_LIGHTINGDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2EF40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_LIGHTINGFEATUREFLAGS_OFFSET UNITYSDK_OFFSET(0x14E2EF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_HDRDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2EF50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_LIGHTINGDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2EEF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_LIGHTINGFEATUREFLAGS_OFFSET UNITYSDK_OFFSET(0x14E2ED50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_TRYGETSCREENCLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14E2EEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_UNITYENGINE_RENDERING_IDEBUGDISPLAYSETTINGSDATA_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0x14E2ED60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2EF00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsLighting_TypeDefinitionIndex = 47934;

	class DebugDisplaySettingsLighting : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugLightingMode _lightingDebugMode_k__BackingField; // 0x10
		::UnityEngine::Rendering::Universal::DebugLightingFeatureFlags _lightingFeatureFlags_k__BackingField; // 0x14
		::UnityEngine::Rendering::Universal::HDRDebugMode _hdrDebugMode_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING__CTOR_OFFSET))(this);
		}

		::System::Void set_lightingFeatureFlags(::UnityEngine::Rendering::Universal::DebugLightingFeatureFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugLightingFeatureFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_LIGHTINGFEATUREFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable* UnityEngine_Rendering_IDebugDisplaySettingsData_CreatePanel()
		{
			return ((::UnityEngine::Rendering::IDebugDisplaySettingsPanelDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_UNITYENGINE_RENDERING_IDEBUGDISPLAYSETTINGSDATA_CREATEPANEL_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::HDRDebugMode get_hdrDebugMode()
		{
			return ((::UnityEngine::Rendering::Universal::HDRDebugMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_HDRDEBUGMODE_OFFSET))(this);
		}

		::System::Boolean get_IsLightingActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_ISLIGHTINGACTIVE_OFFSET))(this);
		}

		::System::Boolean get_IsPostProcessingAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_ISPOSTPROCESSINGALLOWED_OFFSET))(this);
		}

		::System::Boolean TryGetScreenClearColor(::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_TRYGETSCREENCLEARCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void set_lightingDebugMode(::UnityEngine::Rendering::Universal::DebugLightingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugLightingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_LIGHTINGDEBUGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::DebugLightingFeatureFlags get_lightingFeatureFlags()
		{
			return ((::UnityEngine::Rendering::Universal::DebugLightingFeatureFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_LIGHTINGFEATUREFLAGS_OFFSET))(this);
		}

		::System::Boolean get_AreAnySettingsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_AREANYSETTINGSACTIVE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugLightingMode get_lightingDebugMode()
		{
			return ((::UnityEngine::Rendering::Universal::DebugLightingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_GET_LIGHTINGDEBUGMODE_OFFSET))(this);
		}

		::System::Void set_hdrDebugMode(::UnityEngine::Rendering::Universal::HDRDebugMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::HDRDebugMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_SET_HDRDEBUGMODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
