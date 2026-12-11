#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WallPosition_TypeDefinitionIndex = 22618;

	enum class WallPosition : ::System::Int32
	{
		ForwardLeft = 0,
		ForwardRight = 1,
		BackLeft = 2,
		BackRight = 3,
		RightFront = 4,
		RightBack = 5,
		LeftFront = 6,
		LeftBack = 7,
	};
}
