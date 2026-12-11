#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOABeileiState_TypeDefinitionIndex = 8891;

	enum class DOABeileiState : ::System::Int32
	{
		None = 0,
		Idle = 1,
		HideStart = 2,
		HideLoop = 3,
		HideEnd = 4,
		Flee = 5,
	};
}
