#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneCellDirection4_TypeDefinitionIndex = 38101;

	enum class PlaneCellDirection4 : ::System::Int32
	{
		Forward = 0,
		Right = 1,
		Backward = 2,
		Left = 3,
		Count = 4,
	};
}
