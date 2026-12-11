#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int CarController_Gears_TypeDefinitionIndex = 24520;

	enum class CarController_Gears : ::System::Int32
	{
		forward = 0,
		reverse = 1,
	};
}
