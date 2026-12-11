#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellDirection8_TypeDefinitionIndex = 37624;

	enum class PlaneCellDirection8 : ::System::Int32
	{
		Forward = 0,
		ForwardRight = 1,
		Right = 2,
		BackwradRight = 3,
		Backward = 4,
		BackwardLeft = 5,
		Left = 6,
		ForwardLeft = 7,
		Count = 8,
	};
}
