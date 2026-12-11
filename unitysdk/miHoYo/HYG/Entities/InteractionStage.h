#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionStage_TypeDefinitionIndex = 16093;

	enum class InteractionStage : ::System::Byte
	{
		Uninitialized = 0,
		Initialized = 1,
		Begin = 2,
		Execution = 3,
		BeforeEnd = 4,
		End = 5,
	};
}
