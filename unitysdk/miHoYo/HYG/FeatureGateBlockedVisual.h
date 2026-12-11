#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FeatureGateBlockedVisual_TypeDefinitionIndex = 6886;

	enum class FeatureGateBlockedVisual : ::System::Int32
	{
		None = 0,
		Disable = 1,
		Hide = 2,
	};
}
