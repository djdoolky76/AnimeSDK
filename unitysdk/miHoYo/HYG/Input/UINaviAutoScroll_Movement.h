#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviAutoScroll_Movement_TypeDefinitionIndex = 6648;

	enum class UINaviAutoScroll_Movement : ::System::Int32
	{
		Horizontal = 0,
		Vertical = 1,
	};
}
