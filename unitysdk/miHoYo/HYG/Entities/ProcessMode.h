#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ProcessMode_TypeDefinitionIndex = 3349;

	enum class ProcessMode : ::System::Byte
	{
		IfDirtyThenDelta = 0,
		StraightDelta = 1,
	};
}
