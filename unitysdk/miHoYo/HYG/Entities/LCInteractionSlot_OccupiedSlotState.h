#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_OccupiedSlotState_TypeDefinitionIndex = 12972;

	enum class LCInteractionSlot_OccupiedSlotState : ::System::Int32
	{
		None = 0,
		Taking = 1,
		Taken = 2,
		Releasing = 3,
	};
}
