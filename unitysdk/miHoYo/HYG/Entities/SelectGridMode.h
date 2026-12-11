#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SelectGridMode_TypeDefinitionIndex = 17187;

	enum class SelectGridMode : ::System::Int32
	{
		Unknown = 0,
		NormalShovel = 1,
		TpsShovel = 2,
		SeedBag = 4,
		WaterBucket = 5,
		WaterBucketWithFert = 6,
	};
}
