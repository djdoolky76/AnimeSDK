#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorToolAnimationPolicy_TypeDefinitionIndex = 2393;

	enum class InteractorToolAnimationPolicy : ::System::Byte
	{
		SkipAnimation = 0,
		PlayAnimation = 1,
	};
}
