#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ArchporChangeReason_TypeDefinitionIndex = 37526;

	enum class ArchporChangeReason : ::System::Int32
	{
		Gm = 0,
		Fishing = 2,
		BeachCombing = 3,
		Chopping = 4,
		ShakingTree = 5,
		CatchingInsect = 15,
		Watering = 3000,
		Planting = 3001,
		PickingMushroom = 3002,
		Harvesting = 3003,
		Mining = 3004,
		Excavation = 3005,
		OpeningTreasurebox = 3006,
		Cooking = 3007,
		HandCrafting = 3008,
		Driving = 3009,
		CatchingPaperairplane = 3010,
		DriftingBottle = 3011,
		BeachPicking = 3012,
		IncGrowthLevel = 10001,
		Muip = 10002,
		Effect = 10003,
		Mail = 10004,
	};
}
