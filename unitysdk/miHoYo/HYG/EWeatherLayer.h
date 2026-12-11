#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EWeatherLayer_TypeDefinitionIndex = 19453;

	enum class EWeatherLayer : ::System::Int32
	{
		None = 0,
		Scene = 1,
		UI = 2,
		Timeline = 3,
	};
}
