#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridEntityNearbyModelAdaptivePattern_ConnectionDireciton_TypeDefinitionIndex = 3741;

	enum class GridEntityNearbyModelAdaptivePattern_ConnectionDireciton : ::System::Int32
	{
		LeftFront = 0,
		Front = 1,
		RightFront = 2,
		Right = 3,
		RightBack = 4,
		Back = 5,
		LeftBack = 6,
		Left = 7,
		Count = 8,
	};
}
