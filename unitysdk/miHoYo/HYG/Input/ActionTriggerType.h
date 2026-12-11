#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionTriggerType_TypeDefinitionIndex = 24668;

	enum class ActionTriggerType : ::System::Int32
	{
		ButtonPressed = 1,
		ButtonReleased = 2,
		ButtonPressing = 3,
		ButtonLongPressed = 4,
		InProgress = 6,
	};
}
