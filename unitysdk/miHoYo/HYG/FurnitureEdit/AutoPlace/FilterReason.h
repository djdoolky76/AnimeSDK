#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FurnitureEdit::AutoPlace
{
	inline static constexpr unsigned int FilterReason_TypeDefinitionIndex = 61253;

	enum class FilterReason : ::System::Int32
	{
		None = 0,
		OverlapOccupied = 1,
		OverlapWall = 2,
		OutOfBounds = 3,
		OnDoorCell = 4,
		OnBirthdayClearCell = 5,
		FrontNotClear = 6,
		FrontAgainstWall = 7,
	};
}
