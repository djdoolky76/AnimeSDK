#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EWeather_TypeDefinitionIndex = 18804;

	enum class EWeather : ::System::Int32
	{
		Invalid = 0,
		Clear = 1,
		Sunny = 10,
		Cloudy = 20,
		RainCloudy = 21,
		LightRain = 30,
		MiddleRain = 31,
		HeavyRain = 32,
		LightSnow = 40,
		HeavySnow = 41,
		MeteorShower = 100,
		MajorMeteorShower = 101,
		SurfaceSnow = 102,
		SurfaceFrost = 103,
		Aurora = 104,
		Iridescence = 105,
	};
}
