#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsCommon; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering; }
namespace UnityEngine::Rendering::Universal { class DebugDisplayStats; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_COMMONSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5630)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_DISPLAYSTATS_OFFSET UNITYSDK_OFFSET(0x14DB5660)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_ISPOSTPROCESSINGALLOWED_OFFSET UNITYSDK_OFFSET(0x14DB5440)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_LIGHTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5120)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_MATERIALSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5430)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_RENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5650)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_VOLUMESETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5190)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_RESET_OFFSET UNITYSDK_OFFSET(0x14DB51B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_COMMONSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5420)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_DISPLAYSTATS_OFFSET UNITYSDK_OFFSET(0x14DB5670)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_LIGHTINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB53D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_MATERIALSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5640)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_RENDERINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB5410)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_VOLUMESETTINGS_OFFSET UNITYSDK_OFFSET(0x14DB51A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_UPDATEFRAMETIMING_OFFSET UNITYSDK_OFFSET(0x14DB53E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB5130)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipelineDebugDisplaySettings_TypeDefinitionIndex = 47649;

	class UniversalRenderPipelineDebugDisplaySettings
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* _materialSettings_k__BackingField; // 0x18
		::UnityEngine::Rendering::Universal::DebugDisplayStats* _displayStats_k__BackingField; // 0x20
		::UnityEngine::Rendering::DebugDisplaySettingsVolume* _volumeSettings_k__BackingField; // 0x28
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* _renderingSettings_k__BackingField; // 0x30
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsCommon* _commonSettings_k__BackingField; // 0x38
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* _lightingSettings_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* get_lightingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_LIGHTINGSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::DebugDisplaySettingsVolume* get_volumeSettings()
		{
			return ((::UnityEngine::Rendering::DebugDisplaySettingsVolume*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_VOLUMESETTINGS_OFFSET))(this);
		}

		::System::Void set_volumeSettings(::UnityEngine::Rendering::DebugDisplaySettingsVolume* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugDisplaySettingsVolume*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_VOLUMESETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_RESET_OFFSET))(this);
		}

		::System::Void set_lightingSettings(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_LIGHTINGSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateFrameTiming()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_UPDATEFRAMETIMING_OFFSET))(this);
		}

		::System::Void set_renderingSettings(::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_RENDERINGSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_commonSettings(::UnityEngine::Rendering::Universal::DebugDisplaySettingsCommon* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsCommon*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_COMMONSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* get_materialSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_MATERIALSETTINGS_OFFSET))(this);
		}

		::System::Boolean get_IsPostProcessingAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_ISPOSTPROCESSINGALLOWED_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsCommon* get_commonSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsCommon*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_COMMONSETTINGS_OFFSET))(this);
		}

		::System::Void set_materialSettings(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_MATERIALSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering* get_renderingSettings()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_RENDERINGSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DebugDisplayStats* get_displayStats()
		{
			return ((::UnityEngine::Rendering::Universal::DebugDisplayStats*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_GET_DISPLAYSTATS_OFFSET))(this);
		}

		::System::Void set_displayStats(::UnityEngine::Rendering::Universal::DebugDisplayStats* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DebugDisplayStats*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINEDEBUGDISPLAYSETTINGS_SET_DISPLAYSTATS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
