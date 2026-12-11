#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DropdownExSlot_TypeDefinitionIndex = 4235;

	enum class DropdownExSlot : ::System::Int32
	{
		Open = 0,
		Close = 1,
		MoveUp = 2,
		MoveDown = 3,
		Confirm = 4,
	};
}
