#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActType_TypeDefinitionIndex = 10399;

	enum class ActType : ::System::Int32
	{
		GoStanding = 0,
		GoSitting = 1,
		GoLying = 2,
		Transport = 3,
		StandUp = 4,
	};
}
