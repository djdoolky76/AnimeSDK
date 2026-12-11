#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScrollerCenterGap_Movement_TypeDefinitionIndex = 9957;

	enum class GridScrollerCenterGap_Movement : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
	};
}
