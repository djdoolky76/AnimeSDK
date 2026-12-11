#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int GameplayInteractTouchSlot_TypeDefinitionIndex = 6161;

	enum class GameplayInteractTouchSlot : ::System::Int32
	{
		ActionBtn1 = 10,
		ActionBtn2 = 11,
		ToolWheelBtn = 14,
		MainActionBtn = 15,
		ActionBtn4 = 20,
	};
}
