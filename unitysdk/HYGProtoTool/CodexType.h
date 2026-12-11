#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int CodexType_TypeDefinitionIndex = 33763;

	enum class CodexType : ::System::Int32
	{
		None = 0,
		Creature = 1,
		Furniture = 2,
		Suite = 3,
		FoodByCook = 4,
		CropFruit = 5,
		FlowerItem = 6,
		MatureTree = 7,
		Cloth = 8,
		Gatherable = 9,
		Material = 10,
		Unsupported = 999,
	};
}
