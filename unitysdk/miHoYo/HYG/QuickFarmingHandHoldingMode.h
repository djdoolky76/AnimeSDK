#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuickFarmingHandHoldingMode_TypeDefinitionIndex = 3240;

	enum class QuickFarmingHandHoldingMode : ::System::Int32
	{
		None = 0,
		Shovel = 1,
		SeedBag = 2,
		WaterPot = 3,
	};
}
