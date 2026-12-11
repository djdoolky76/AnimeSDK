#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TimeUtil_TimePeriod_TypeDefinitionIndex = 27708;

	enum class TimeUtil_TimePeriod : ::System::Int32
	{
		None = 0,
		Day = 1,
		Night = 2,
		Afternoon = 3,
	};
}
