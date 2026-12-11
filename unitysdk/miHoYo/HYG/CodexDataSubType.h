#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexDataSubType_TypeDefinitionIndex = 10151;

	enum class CodexDataSubType : ::System::Int32
	{
		None = 0,
		CreatureFish = 101,
		CreatureInsect = 102,
		CreatureSeaFood = 103,
		FurniturePackage = 201,
		PlantCrop = 301,
		PlantFlower = 302,
		PlantGreen = 303,
		PlantCollect = 304,
		FoodMain = 401,
		ClothPackage = 500,
		ItemProp = 602,
	};
}
