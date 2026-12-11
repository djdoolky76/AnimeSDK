#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WaterState_TypeDefinitionIndex = 2337;

	enum class WaterState : ::System::Int32
	{
		Invalid = 0,
		DryUp = 51,
		SeaCatchingArea = 52,
		CantMoveInButNoFish = 53,
		FishingArea = 54,
	};
}
