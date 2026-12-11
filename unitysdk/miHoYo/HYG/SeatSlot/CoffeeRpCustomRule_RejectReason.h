#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int CoffeeRpCustomRule_RejectReason_TypeDefinitionIndex = 14793;

	enum class CoffeeRpCustomRule_RejectReason : ::System::Int32
	{
		None = 0,
		ChairOccupiedByOrder = 1,
		PlayerHasOrder = 2,
	};
}
