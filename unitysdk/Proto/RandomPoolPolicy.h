#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RandomPoolPolicy_TypeDefinitionIndex = 33220;

	enum class RandomPoolPolicy : ::System::Int32
	{
		None = 0,
		Independent = 1,
		Weighted = 2,
		WeightedCoverage = 3,
	};
}
