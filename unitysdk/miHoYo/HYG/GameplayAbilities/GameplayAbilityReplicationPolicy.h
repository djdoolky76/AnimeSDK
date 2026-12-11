#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbilityReplicationPolicy_TypeDefinitionIndex = 1599;

	enum class GameplayAbilityReplicationPolicy : ::System::Byte
	{
		DoNotReplicate = 0,
		Replicate = 1,
	};
}
