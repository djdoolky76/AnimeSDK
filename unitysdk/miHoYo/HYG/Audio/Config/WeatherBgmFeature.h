#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WeatherBgmFeature_TypeDefinitionIndex = 14705;

	enum class WeatherBgmFeature : ::System::Int32
	{
		Default = 0,
		Rain = 1,
		Snow = 2,
	};
}
