#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LifeStateAbilityStopPolicy_TypeDefinitionIndex = 1547;

	enum class LifeStateAbilityStopPolicy : ::System::Byte
	{
		WaitForEnding = 0,
		EndImmediately = 1,
		ActivateAbilityByEvent = 2,
		ActivateAbilityByName = 3,
		Custom = 255,
	};
}
