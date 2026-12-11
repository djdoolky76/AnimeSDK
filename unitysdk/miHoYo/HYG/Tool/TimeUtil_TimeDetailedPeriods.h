#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TimeUtil_TimeDetailedPeriods_TypeDefinitionIndex = 27709;

	enum class TimeUtil_TimeDetailedPeriods : ::System::Int32
	{
		None = 0,
		Morning = 1,
		Noon = 2,
		Afternoon = 4,
		LateAfternoon = 8,
		Dusk = 16,
		Evening = 32,
		LateNight = 64,
		Midnight = 128,
		Dawn = 256,
		Day = 512,
		Night = 1024,
	};
}
