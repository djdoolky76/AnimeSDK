#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlantWaterStatus_TypeDefinitionIndex = 34479;

	enum class PlantWaterStatus : ::System::Int32
	{
		PlantWatered = 0,
		PlantUnwatered = 1,
		PlantDried = 2,
	};
}
