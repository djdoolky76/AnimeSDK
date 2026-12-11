#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityDeactivationResponse_TypeDefinitionIndex = 15618;

	enum class GameplayAbilityDeactivationResponse : ::System::Byte
	{
		Ok = 0,
		InvalidAbilityState = 1,
		AlreadyInactive = 2,
		HasPendingDeactivation = 3,
	};
}
