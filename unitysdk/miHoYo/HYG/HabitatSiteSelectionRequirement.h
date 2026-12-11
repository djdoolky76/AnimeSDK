#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatSiteSelectionRequirement_TypeDefinitionIndex = 15521;

	enum class HabitatSiteSelectionRequirement : ::System::Int32
	{
		None = 0,
		NoFreshWater = 1,
		NeedFreshWater = 2,
		NeedFallWater = 3,
		AllBeach = 4,
	};
}
