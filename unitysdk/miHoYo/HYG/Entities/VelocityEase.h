#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int VelocityEase_TypeDefinitionIndex = 10315;

	enum class VelocityEase : ::System::Byte
	{
		Linear = 0,
		EaseIn = 1,
		EaseOut = 2,
		EaseInOut = 3,
	};
}
