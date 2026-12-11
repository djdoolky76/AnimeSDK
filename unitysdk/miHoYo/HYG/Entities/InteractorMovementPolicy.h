#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorMovementPolicy_TypeDefinitionIndex = 3201;

	enum class InteractorMovementPolicy : ::System::Byte
	{
		NoRestriction = 0,
		DisableInput = 1,
		LetAbilityDecide = 2,
	};
}
