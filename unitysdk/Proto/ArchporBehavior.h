#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ArchporBehavior_TypeDefinitionIndex = 35984;

	enum class ArchporBehavior : ::System::Int32
	{
		AcrchporBehaviorNone = 0,
		AcrchporBehaviorFishing = 2,
		AcrchporBehaviorBeachCombing = 3,
		AcrchporBehaviorChopping = 4,
		AcrchporBehaviorShakingTree = 5,
		AcrchporBehaviorCatchingInsect = 15,
		AcrchporBehaviorWatering = 3000,
		AcrchporBehaviorPlanting = 3001,
		AcrchporBehaviorPickingMushroom = 3002,
		AcrchporBehaviorHarvesting = 3003,
		AcrchporBehaviorMining = 3004,
		AcrchporBehaviorExcavation = 3005,
		AcrchporBehaviorOpeningTreasurebox = 3006,
		AcrchporBehaviorCooking = 3007,
		AcrchporBehaviorHandCrafting = 3008,
		AcrchporBehaviorDriving = 3009,
		AcrchporBehaviorCatchingPaperairplane = 3010,
		AcrchporBehaviorDriftingBottle = 3011,
		AcrchporBehaviorBeachPicking = 3012,
		AcrchporBehaviorCropFertilizing = 3013,
		AcrchporBehaviorPickupNormalEntity = 3014,
	};
}
