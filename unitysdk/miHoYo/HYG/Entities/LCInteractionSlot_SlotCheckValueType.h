#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_SlotCheckValueType_TypeDefinitionIndex = 12974;

	enum class LCInteractionSlot_SlotCheckValueType : ::System::Int32
	{
		CheckEmpty = 0,
		CheckEmptyOrMine = 1,
		CheckMine = 2,
		Unchecked = 3,
	};
}
