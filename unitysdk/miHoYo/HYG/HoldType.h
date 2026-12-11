#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HoldType_TypeDefinitionIndex = 37187;

	enum class HoldType : ::System::Int32
	{
		LeftSide = 1,
		Mid = 2,
		RightSide = 3,
	};
}
