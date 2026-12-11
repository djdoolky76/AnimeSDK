#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuickFarmingSlotType_TypeDefinitionIndex = 18383;

	enum class QuickFarmingSlotType : ::System::Int32
	{
		None = 0,
		ShovelSlot = 1,
		SeedBagSlot = 2,
		WaterPotSlot = 3,
		OnlyShovel = 4,
		OnlyWater = 5,
	};
}
