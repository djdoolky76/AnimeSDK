#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridEntityNearbyModelAdaptivePattern_RuntimeInitMode_TypeDefinitionIndex = 3742;

	enum class GridEntityNearbyModelAdaptivePattern_RuntimeInitMode : ::System::Int32
	{
		RotateBy90Degree4Times = 0,
		RotateBy90Degree2Times = 1,
		None = 2,
	};
}
