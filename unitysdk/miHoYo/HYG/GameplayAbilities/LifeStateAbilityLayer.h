#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LifeStateAbilityLayer_TypeDefinitionIndex = 5745;

	enum class LifeStateAbilityLayer : ::System::Byte
	{
		Posture = 0,
		Behavior = 1,
		ToolIdle = 2,
	};
}
