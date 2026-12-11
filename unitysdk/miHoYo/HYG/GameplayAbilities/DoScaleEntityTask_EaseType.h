#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int DoScaleEntityTask_EaseType_TypeDefinitionIndex = 14084;

	enum class DoScaleEntityTask_EaseType : ::System::Int32
	{
		Linear = 0,
		EaseInOut = 1,
		EaseIn = 2,
		EaseOut = 3,
		Bounce = 4,
		Elastic = 5,
	};
}
