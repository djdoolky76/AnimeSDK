#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ESceneObjectProxyType_TypeDefinitionIndex = 26982;

	enum class ESceneObjectProxyType : ::System::Int32
	{
		EmissionIntensityTrigger = 3,
		WeatherTrigger = 1,
		LightIntensityTrigger = 2,
		LightTrigger = 0,
		PlatformTrigger = 4,
	};
}
