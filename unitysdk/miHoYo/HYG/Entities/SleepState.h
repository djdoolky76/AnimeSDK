#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SleepState_TypeDefinitionIndex = 17670;

	enum class SleepState : ::System::Int32
	{
		None = -1,
		Sleepy = 0,
		Sleeping = 1,
		WakeUp = 2,
		WakeUpSuddenly = 3,
	};
}
