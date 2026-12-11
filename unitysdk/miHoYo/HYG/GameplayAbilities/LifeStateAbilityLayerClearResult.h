#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LifeStateAbilityLayerClearResult_TypeDefinitionIndex = 24964;

	enum class LifeStateAbilityLayerClearResult : ::System::Byte
	{
		Succeeded = 0,
		Aborted = 1,
	};
}
