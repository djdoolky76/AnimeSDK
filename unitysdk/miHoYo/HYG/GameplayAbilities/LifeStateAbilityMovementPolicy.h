#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LifeStateAbilityMovementPolicy_TypeDefinitionIndex = 14855;

	enum class LifeStateAbilityMovementPolicy : ::System::Byte
	{
		NoRestriction = 0,
		DisableInput = 1,
	};
}
