#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityUninitializationResponse_TypeDefinitionIndex = 3644;

	enum class GameplayAbilityUninitializationResponse : ::System::Byte
	{
		Ok = 0,
		NeedDeactivating = 1,
		InvalidAbilityState = 2,
		AlreadyUninitialized = 3,
		IsUninitializing = 4,
	};
}
