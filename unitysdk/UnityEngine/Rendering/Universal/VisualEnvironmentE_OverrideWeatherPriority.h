#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VisualEnvironmentE_OverrideWeatherPriority_TypeDefinitionIndex = 28009;

	enum class VisualEnvironmentE_OverrideWeatherPriority : ::System::Int32
	{
		Timeline = 1000,
		Scene = 0,
		GamePlay = 100,
	};
}
