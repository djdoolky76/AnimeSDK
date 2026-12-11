#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int Status_TypeDefinitionIndex = 19602;

	enum class Status : ::System::Int32
	{
		Uninitialized = 0,
		Validated = 1,
		Executing = 2,
		Completed = 3,
		Interrupted = 4,
	};
}
