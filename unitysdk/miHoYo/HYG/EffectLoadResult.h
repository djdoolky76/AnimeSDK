#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectLoadResult_TypeDefinitionIndex = 12590;

	enum class EffectLoadResult : ::System::Byte
	{
		Success = 0,
		Failed = 1,
		Cancelled = 2,
	};
}
