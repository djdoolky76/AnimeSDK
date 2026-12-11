#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Creature_CheckType_TypeDefinitionIndex = 22125;

	enum class GameplayUtilities_Creature_CheckType : ::System::Int32
	{
		Around = 1,
		Front = 2,
		Behind = 3,
		Right = 4,
		left = 5,
	};
}
