#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityTaskState_TypeDefinitionIndex = 15359;

	enum class ActivityTaskState : ::System::Int32
	{
		Locked = 0,
		Ongoing = 1,
		Finished = 2,
		Claimed = 3,
	};
}
