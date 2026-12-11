#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FurnitureEdit::AutoPlace
{
	inline static constexpr unsigned int CellState_TypeDefinitionIndex = 61261;

	enum class CellState : ::System::Int32
	{
		OutOfBounds = 0,
		Wall = 1,
		Empty = 2,
		OccupiedByFurniture = 3,
	};
}
