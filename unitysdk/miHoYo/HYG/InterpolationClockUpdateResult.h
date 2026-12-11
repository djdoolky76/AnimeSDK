#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InterpolationClockUpdateResult_TypeDefinitionIndex = 20948;

	enum class InterpolationClockUpdateResult : ::System::Byte
	{
		Normal = 0,
		Initialized = 1,
		HardResync = 2,
	};
}
