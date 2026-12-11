#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TimelineLoadFrequency_TypeDefinitionIndex = 12951;

	enum class TimelineLoadFrequency : ::System::Int32
	{
		LowFrequency = 0,
		HighFrequency = 1,
	};
}
