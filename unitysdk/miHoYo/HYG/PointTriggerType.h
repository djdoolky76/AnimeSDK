#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointTriggerType_TypeDefinitionIndex = 21926;

	enum class PointTriggerType : ::System::Int32
	{
		PointerDown = 2,
		PointerUp = 3,
		PointerClick = 4,
	};
}
