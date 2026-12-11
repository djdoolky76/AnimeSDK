#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationRootMotionCurveType_TypeDefinitionIndex = 3304;

	enum class DOAnimationRootMotionCurveType : ::System::Int32
	{
		PositionX = 0,
		PositionY = 1,
		PositionZ = 2,
		RotaionX = 3,
		RotationY = 4,
		RotationZ = 5,
		RotationW = 6,
	};
}
