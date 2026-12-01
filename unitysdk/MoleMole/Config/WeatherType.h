#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int WeatherType_TypeDefinitionIndex = 67460;

	enum class WeatherType : ::System::Int32
	{
		ThickCloudy = 6,
		None = -1,
		Cloudy = 2,
		ThickFog = 5,
		Fog = 1,
		Thunder = 4,
		SunShine = 0,
		Rain = 3,
	};
}
