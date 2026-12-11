#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnchorPointRangeType_TypeDefinitionIndex = 10421;

	enum class AnchorPointRangeType : ::System::Int32
	{
		Undefined = 0,
		Ring = 1,
		Rect = 2,
		Circle = 3,
	};
}
