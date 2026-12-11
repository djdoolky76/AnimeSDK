#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatWaterDirection_TypeDefinitionIndex = 17848;

	enum class HabitatWaterDirection : ::System::Int32
	{
		None = 0,
		Forward = 1,
		Back = 2,
		Left = 3,
		Right = 4,
	};
}
