#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings_SettingsVersion.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_RENDERING_VIRTUALOFFSETSETTINGS_SETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x14CAC3C0)
#define UNITYENGINE_RENDERING_VIRTUALOFFSETSETTINGS_UPGRADEFROMTO_OFFSET UNITYSDK_OFFSET(0x14CAC3E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VirtualOffsetSettings_TypeDefinitionIndex = 54280;

	struct alignas(4) VirtualOffsetSettings
	{
		::System::Boolean useVirtualOffset; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single outOfGeoOffset; // 0x14
		::System::Single searchMultiplier; // 0x18
		::System::Single rayOriginBias; // 0x1C
		::System::Int32 maxHitsPerRay; // 0x20
		::UnityEngine::LayerMask collisionMask; // 0x24

		::System::Void SetDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VIRTUALOFFSETSETTINGS_SETDEFAULTS_OFFSET))(this);
		}

		::System::Void UpgradeFromTo(::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion F4191CE07968336A, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VIRTUALOFFSETSETTINGS_UPGRADEFROMTO_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
