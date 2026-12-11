#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOActionTimeType_TypeDefinitionIndex = 14178;

	enum class DOActionTimeType : ::System::Int32
	{
		Absolute = 0,
		Relative = 1,
		FrameNumber = 2,
	};
}
