#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TimerTickPhase_TypeDefinitionIndex = 23525;

	enum class TimerTickPhase : ::System::Int32
	{
		UpdateCoroutine = 0,
		UpdateBehavior = 1,
		LateUpdateBehavior = 2,
	};
}
