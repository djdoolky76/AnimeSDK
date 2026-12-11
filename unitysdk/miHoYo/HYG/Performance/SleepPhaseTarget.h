#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SleepPhaseTarget_TypeDefinitionIndex = 3211;

	enum class SleepPhaseTarget : ::System::Int32
	{
		Sleepy = 0,
		Sleeping = 1,
		WakeUp = 2,
		WakeUpSuddenly = 3,
	};
}
