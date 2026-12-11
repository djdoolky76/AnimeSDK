#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlantFertilizationStatus_TypeDefinitionIndex = 35997;

	enum class PlantFertilizationStatus : ::System::Int32
	{
		PlantNotFertilized = 0,
		PlantFertilizedProlific = 1,
		PlantFertilizedSuperior = 2,
		PlantFertilizedFaster = 3,
		PlantFertilizedFasterDone = 4,
		PlAntFertilized = 5,
	};
}
