#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RepeaterMode_TypeDefinitionIndex = 4844;

	enum class RepeaterMode : ::System::Int32
	{
		RedoOnSuccessUntilUpToTimes = 0,
		RepeatUntil = 1,
		RepeatForever = 2,
		RepeatUntilSuccessTimes = 3,
		NaiveRepeatTimes = 4,
	};
}
