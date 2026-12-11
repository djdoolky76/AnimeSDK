#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeRefreshMode.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentSystemManager_ProbeRefreshOverride_TypeDefinitionIndex = 24771;

	struct alignas(4) EnvironmentSystemManager_ProbeRefreshOverride
	{
		::UnityEngine::Rendering::ReflectionProbeRefreshMode OriginalMode; // 0x10
		::System::Int32 RefCount; // 0x14
	};
}
