#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AdvanceNoticePlayMode_TypeDefinitionIndex = 1342;

	enum class AdvanceNoticePlayMode : ::System::Int32
	{
		TimeWindow = 0,
		FixedTimes = 1,
	};
}
