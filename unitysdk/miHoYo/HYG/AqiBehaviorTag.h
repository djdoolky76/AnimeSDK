#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AqiBehaviorTag_TypeDefinitionIndex = 13512;

	enum class AqiBehaviorTag : ::System::Int32
	{
		Fishing = 2,
		Beachcombing = 3,
		Chopping = 4,
		ShakingTree = 5,
		CatchingInsects = 15,
		Watering = 3000,
		Planting = 3001,
		Picking = 3002,
		Harvesting = 3003,
		Mining = 3004,
		Excavation = 3005,
		OpeningTreasureBox = 3006,
		Cooking = 3007,
		Handcrafting = 3008,
	};
}
