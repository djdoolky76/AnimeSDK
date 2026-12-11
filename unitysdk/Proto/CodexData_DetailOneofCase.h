#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CodexData_DetailOneofCase_TypeDefinitionIndex = 38752;

	enum class CodexData_DetailOneofCase : ::System::Int32
	{
		None = 0,
		Creature = 1000,
		Furniture = 1001,
		Suite = 1002,
		Cloth = 1003,
		FoodByCook = 1004,
		CropPlant = 1005,
		FlowerItem = 1006,
		MatureTree = 1007,
		Gatherable = 1008,
		Material = 1009,
	};
}
