#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EcologyRegionRuleType_TypeDefinitionIndex = 37334;

	enum class EcologyRegionRuleType : ::System::Int32
	{
		None = 0,
		Height = 1,
		OffShoreDistance = 2,
		SameHeightTypeRect = 3,
		WaterFallUp = 4,
		WaterFallDown = 5,
		SeaOffShoreDistance = 6,
	};
}
