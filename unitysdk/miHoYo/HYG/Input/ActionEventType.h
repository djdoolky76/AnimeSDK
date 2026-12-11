#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionEventType_TypeDefinitionIndex = 6823;

	enum class ActionEventType : ::System::Int32
	{
		Any = 0,
		ButtonPressed = 1,
		ButtonReleased = 2,
		ButtonPressing = 3,
		ButtonLongPressed = 4,
		ButtonRepeating = 5,
		InProgress = 6,
	};
}
