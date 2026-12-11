#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NoiseLevel_TypeDefinitionIndex = 13352;

	enum class NoiseLevel : ::System::Int32
	{
		NoNoise = 0,
		ExtremelyLow = 1,
		Low = 2,
		Medium = 3,
		High = 4,
		ExtremelyHigh = 5,
		Omega = 6,
	};
}
