#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScroller_Corner_TypeDefinitionIndex = 11065;

	enum class GridScroller_Corner : ::System::Int32
	{
		UpperLeft = 0,
		UpperRight = 1,
		LowerLeft = 2,
		LowerRight = 3,
	};
}
