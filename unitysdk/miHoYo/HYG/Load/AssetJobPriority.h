#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int AssetJobPriority_TypeDefinitionIndex = 29804;

	enum class AssetJobPriority : ::System::Int32
	{
		Lowest = 0,
		Lower = 1000,
		Low = 2000,
		Medium = 3000,
		High = 4000,
		Entity = 5000,
		Higher = 6000,
		Highest = 7000,
	};
}
