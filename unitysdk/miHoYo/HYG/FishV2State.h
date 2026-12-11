#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishV2State_TypeDefinitionIndex = 9802;

	enum class FishV2State : ::System::Int32
	{
		Cruise = 0,
		Accel = 1,
		Curve = 2,
		Hover = 3,
		Schooling = 4,
		Performance = 5,
	};
}
