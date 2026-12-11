#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Furniture_FurniturePlacementType_TypeDefinitionIndex = 22131;

	enum class GameplayUtilities_Furniture_FurniturePlacementType : ::System::Int32
	{
		Unknown = 0,
		Ground = 1,
		Wall = 2,
		Ceiling = 3,
		Carpet = 4,
	};
}
