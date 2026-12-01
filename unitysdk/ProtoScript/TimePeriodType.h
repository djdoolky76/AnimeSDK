#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoScript
{
	inline static constexpr unsigned int TimePeriodType_TypeDefinitionIndex = 26298;

	enum class TimePeriodType : ::System::Int32
	{
		EVENING = 3,
		TIME_PERIOD_TYPE_NONE = 0,
		MORNING = 1,
		NIGHT = 4,
		AFTERNOON = 2,
		NOW = 99,
	};
}
