#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropPlantGrowCycleType_TypeDefinitionIndex = 40331;

	enum class CropPlantGrowCycleType : ::System::Int32
	{
		CropPlantCrowCycleNone = 0,
		CropPlantCrowCycleDaily = 1,
		CropPlantCrowCycleByHour = 2,
	};
}
