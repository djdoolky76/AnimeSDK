#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VisualEnvironmentE_TimeOfDay_TypeDefinitionIndex = 28011;

	enum class VisualEnvironmentE_TimeOfDay : ::System::Int32
	{
		SunSet = 2,
		Noon = 1,
		InNight = 3,
		OutNight = 5,
		Count = 6,
		Night = 4,
		Morning = 0,
	};
}
