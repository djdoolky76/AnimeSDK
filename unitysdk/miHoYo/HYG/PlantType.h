#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlantType_TypeDefinitionIndex = 6441;

	enum class PlantType : ::System::Int32
	{
		Unknown = 0,
		GrowingCrop = 1,
		GrownCrop = 2,
		OffSeasonedCrop = 3,
		Tree = 4,
		Bush = 5,
		Grass = 6,
		FlowerSeedling = 7,
		FlowerBud = 8,
		FlowerBloom = 9,
	};
}
