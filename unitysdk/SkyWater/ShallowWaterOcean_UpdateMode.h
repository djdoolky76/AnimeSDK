#pragma once
#include "unitysdk/unitysdk.h"

namespace SkyWater
{
	inline static constexpr unsigned int ShallowWaterOcean_UpdateMode_TypeDefinitionIndex = 2546;

	enum class ShallowWaterOcean_UpdateMode : ::System::Int32
	{
		Update = 0,
		FixedUpdate = 1,
		RTUpdate = 2,
	};
}
