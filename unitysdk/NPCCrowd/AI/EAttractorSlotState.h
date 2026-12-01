#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int EAttractorSlotState_TypeDefinitionIndex = 44593;

	enum class EAttractorSlotState : ::System::Int32
	{
		Occupied = 3,
		Valid = 1,
		Claimed = 2,
		InValid = 0,
	};
}
