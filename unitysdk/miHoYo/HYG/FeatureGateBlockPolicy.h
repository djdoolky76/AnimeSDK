#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FeatureGateBlockPolicy_TypeDefinitionIndex = 11942;

	enum class FeatureGateBlockPolicy : ::System::Int32
	{
		Silent = 0,
		Tip = 1,
	};
}
