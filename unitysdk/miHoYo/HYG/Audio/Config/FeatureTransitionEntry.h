#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/WeatherBgmFeaturePair.h"

namespace miHoYo::HYG::Audio::Config { class BGMTransitionCurve; }

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int FeatureTransitionEntry_TypeDefinitionIndex = 20209;

	struct alignas(8) FeatureTransitionEntry
	{
		::miHoYo::HYG::Audio::Config::WeatherBgmFeaturePair pair; // 0x10
		::miHoYo::HYG::Audio::Config::BGMTransitionCurve* curve; // 0x18
	};
}
