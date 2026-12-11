#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffDurationPolicy_TypeDefinitionIndex = 25408;

	enum class BuffDurationPolicy : ::System::Byte
	{
		HasDuration = 0,
		Instant = 1,
		Infinite = 2,
	};
}
