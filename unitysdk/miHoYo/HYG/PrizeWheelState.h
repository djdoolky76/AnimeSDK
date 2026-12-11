#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrizeWheelState_TypeDefinitionIndex = 14777;

	enum class PrizeWheelState : ::System::Int32
	{
		Waiting = 0,
		Idle = 1,
		Founding = 2,
		Running = 3,
	};
}
