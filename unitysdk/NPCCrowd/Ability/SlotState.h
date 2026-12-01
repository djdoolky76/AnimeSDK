#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int SlotState_TypeDefinitionIndex = 63474;

	enum class SlotState : ::System::Int32
	{
		Occupied = 2,
		Released = 0,
		Occupying = 1,
		Releasing = 3,
	};
}
