#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractableTakeSlotPolicy_TypeDefinitionIndex = 19653;

	enum class InteractableTakeSlotPolicy : ::System::Byte
	{
		DoNotTake = 0,
		Take = 1,
	};
}
