#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallSlotState_TypeDefinitionIndex = 34192;

	enum class StallSlotState : ::System::Int32
	{
		Empty = 0,
		WaitForSale = 1,
		WaitForMoneyCollecting = 2,
		Sold = 3,
	};
}
