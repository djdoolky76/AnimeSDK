#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAThinkState_TypeDefinitionIndex = 9736;

	enum class DOAThinkState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Walk = 2,
	};
}
