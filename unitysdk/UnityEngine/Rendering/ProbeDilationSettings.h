#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings_SettingsVersion.h"

#define UNITYENGINE_RENDERING_PROBEDILATIONSETTINGS_SETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x14CBBBE0)
#define UNITYENGINE_RENDERING_PROBEDILATIONSETTINGS_UPGRADEFROMTO_OFFSET UNITYSDK_OFFSET(0x14CBBC00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeDilationSettings_TypeDefinitionIndex = 54358;

	struct alignas(4) ProbeDilationSettings
	{
		::System::Boolean enableDilation; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single dilationDistance; // 0x14
		::System::Single dilationValidityThreshold; // 0x18
		::System::Int32 dilationIterations; // 0x1C
		::System::Boolean squaredDistWeighting; // 0x20

		::System::Void SetDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEDILATIONSETTINGS_SETDEFAULTS_OFFSET))(this);
		}

		::System::Void UpgradeFromTo(::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion F4191CE07968336A, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEDILATIONSETTINGS_UPGRADEFROMTO_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
