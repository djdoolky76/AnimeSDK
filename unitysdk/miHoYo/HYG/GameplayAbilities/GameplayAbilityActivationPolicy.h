#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityActivationPolicy_TypeDefinitionIndex = 1600;

	enum class GameplayAbilityActivationPolicy : ::System::Byte
	{
		OnTriggered = 0,
		OnAdded = 1,
	};
}
