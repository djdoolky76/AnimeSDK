#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SouvenirSlotDisplayState_TypeDefinitionIndex = 3315;

	enum class SouvenirSlotDisplayState : ::System::Int32
	{
		Locked = 0,
		Available = 1,
		Purchased = 2,
		LockedButVisible = 3,
	};
}
