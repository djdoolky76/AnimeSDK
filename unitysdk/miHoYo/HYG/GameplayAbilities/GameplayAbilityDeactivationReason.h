#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityDeactivationReason_TypeDefinitionIndex = 9747;

	enum class GameplayAbilityDeactivationReason : ::System::Byte
	{
		Ended = 0,
		Canceled = 1,
		Removed = 2,
		Retrigger = 3,
	};
}
