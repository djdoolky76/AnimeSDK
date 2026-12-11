#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_TimeLimitType_TypeDefinitionIndex = 8253;

	enum class BroadcastModule_TimeLimitType : ::System::Int32
	{
		None = 0,
		BroadcastLimit = 1,
		CheckPassLimit = 2,
	};
}
