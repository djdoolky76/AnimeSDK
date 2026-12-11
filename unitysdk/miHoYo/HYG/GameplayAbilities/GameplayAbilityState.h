#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityState_TypeDefinitionIndex = 3875;

	enum class GameplayAbilityState : ::System::Byte
	{
		Uninitialized = 0,
		Initializing = 1,
		Inactive = 2,
		Activating = 3,
		Active = 4,
		Deactivating = 5,
		Uninitializing = 6,
	};
}
