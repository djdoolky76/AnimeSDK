#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Furniture_FeastPrepareFailureReason_TypeDefinitionIndex = 22132;

	enum class GameplayUtilities_Furniture_FeastPrepareFailureReason : ::System::Int32
	{
		None = 0,
		ChairNotAdjacentToTable = 1,
		ChairNotFacingOrCannotSit = 2,
		ChairsSplitAcrossTables = 3,
		FoodNotOnTable = 4,
	};
}
