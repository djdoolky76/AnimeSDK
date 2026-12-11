#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherBgmFeature.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherFeatureEntry_TypeDefinitionIndex = 11443;

	struct alignas(4) WeatherFeatureEntry
	{
		::miHoYo::HYG::EWeather weather; // 0x10
		::miHoYo::HYG::Audio::Config::WeatherBgmFeature feature; // 0x14
	};
}
