#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScroller_Movement_TypeDefinitionIndex = 11064;

	enum class GridScroller_Movement : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
	};
}
