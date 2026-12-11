#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerActionConstant_TypeDefinitionIndex = 33225;

	enum class PlayerActionConstant : ::System::Int32
	{
		PlayerActionNone = 0,
		PlayerActionFishing = 1,
		PlayerActionLogging = 2,
		PlayerActionShake = 3,
		PlayerActionMining = 4,
		PlayerActionBeachcomb = 5,
		PlayerActionNetting = 6,
		PlayerActionTvShop = 7,
		PlayerActionNpcShop = 8,
		PlayerActionOpenTreasureBox = 9,
		PlayerActionDig = 10,
		PlayerActionWaterPlant = 11,
		PlayerActionDrinkCoffee = 12,
		PlayerActionPaintGrid = 13,
		PlayerActionFertilizePlant = 14,
		PlayerActionLoggingTree = 15,
		PlayerActionPlantFlower = 16,
		PlayerActionCrossbreedFlower = 17,
		PlayerActionDegenerateFlower = 18,
		PlayerActionBuildSnowman = 19,
	};
}
