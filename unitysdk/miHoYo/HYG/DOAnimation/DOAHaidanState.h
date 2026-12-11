#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAHaidanState_TypeDefinitionIndex = 876;

	enum class DOAHaidanState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Move = 2,
		Flee = 3,
	};
}
