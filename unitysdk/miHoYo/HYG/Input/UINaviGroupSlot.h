#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviGroupSlot_TypeDefinitionIndex = 13472;

	enum class UINaviGroupSlot : ::System::Int32
	{
		MoveUp = 0,
		MoveDown = 1,
		MoveLeft = 2,
		MoveRight = 3,
		Submit = 4,
	};
}
