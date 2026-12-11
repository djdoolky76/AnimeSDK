#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityServerDataProcessingState_TypeDefinitionIndex = 9641;

	enum class EntityServerDataProcessingState : ::System::Int32
	{
		NotStarted = 0,
		Processing = 1,
		Processed = 2,
	};
}
