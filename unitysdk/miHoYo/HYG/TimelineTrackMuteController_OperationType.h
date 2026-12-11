#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimelineTrackMuteController_OperationType_TypeDefinitionIndex = 25748;

	enum class TimelineTrackMuteController_OperationType : ::System::Int32
	{
		Equal = 0,
		NotEqual = 1,
		GreaterThan = 2,
		LessThan = 3,
		GreaterThanOrEqual = 4,
		LessThanOrEqual = 5,
	};
}
