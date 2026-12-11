#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityActivationResponse_TypeDefinitionIndex = 15147;

	enum class GameplayAbilityActivationResponse : ::System::Byte
	{
		Ok = 0,
		NeedRetriggering = 1,
		InvalidAbilityState = 2,
		AlreadyActive = 3,
		ConditionFailed = 4,
	};
}
