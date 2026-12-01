#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorStateFlag_TypeDefinitionIndex = 44819;

	enum class AttractorStateFlag : ::System::Int32
	{
		Claimed = 4,
		Occupied = 8,
		InValid = 1,
		Valid = 2,
	};
}
