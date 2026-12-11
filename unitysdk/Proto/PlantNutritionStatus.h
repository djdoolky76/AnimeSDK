#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlantNutritionStatus_TypeDefinitionIndex = 29587;

	enum class PlantNutritionStatus : ::System::Int32
	{
		PlantNutritionNormal = 0,
		PlantNutritionDeficient = 1,
	};
}
