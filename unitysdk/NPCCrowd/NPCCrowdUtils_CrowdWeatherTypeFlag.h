#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdUtils_CrowdWeatherTypeFlag_TypeDefinitionIndex = 52105;

	enum class NPCCrowdUtils_CrowdWeatherTypeFlag : ::System::Int32
	{
		ThickFog = 64,
		SunShine = 2,
		Cloudy = 8,
		Thunder = 32,
		None = 1,
		ThickCloudy = 128,
		Fog = 4,
		Any = 0,
		Rain = 16,
	};
}
