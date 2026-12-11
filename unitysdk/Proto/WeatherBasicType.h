#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherBasicType_TypeDefinitionIndex = 33002;

	enum class WeatherBasicType : ::System::Int32
	{
		None = 0,
		Clear = 1,
		Sunny = 2,
		Cloudy = 3,
		RainCloudy = 4,
		LightRain = 5,
		HeavyRain = 6,
		LightSnow = 7,
		HeavySnow = 8,
		MidRain = 9,
	};
}
