#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceStandbyState_TypeDefinitionIndex = 46;

	enum class PerformanceStandbyState : ::System::Int32
	{
		None = 0,
		Start = 1,
		Authority = 2,
		Act = 3,
		Situation = 4,
		Ready = 5,
	};
}
