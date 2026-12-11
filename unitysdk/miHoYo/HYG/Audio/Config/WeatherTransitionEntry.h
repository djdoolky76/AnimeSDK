#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherPair.h"

namespace miHoYo::HYG::Audio::Config { class BGMTransitionCurve; }

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherTransitionEntry_TypeDefinitionIndex = 25899;

	struct alignas(8) WeatherTransitionEntry
	{
		::miHoYo::HYG::Audio::Config::WeatherPair pair; // 0x10
		::miHoYo::HYG::Audio::Config::BGMTransitionCurve* curve; // 0x18
	};
}
