#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherModeType_TypeDefinitionIndex = 33612;

	enum class WeatherModeType : ::System::Int32
	{
		None = 0,
		Common = 1,
		Fine = 2,
		Cloud = 3,
		Rain = 4,
		Finecloud = 5,
		Cloudfine = 6,
		Finerain = 7,
		Cloudrain = 8,
		Raincloud = 9,
		EventDay = 10,
		Snow = 11,
		FixClear = 100,
		FixCloudy = 101,
		FixSunny = 102,
		FixRainCloudy = 103,
		FixLightRain = 104,
		FixHeavyRain = 105,
		FixLightSnow = 106,
		FixHeavySnow = 107,
		FixMidRain = 108,
	};
}
