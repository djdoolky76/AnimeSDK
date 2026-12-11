#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_UtilityAI_CharacterRelativeDirection_TypeDefinitionIndex = 22095;

	enum class GameplayUtilities_UtilityAI_CharacterRelativeDirection : ::System::Int32
	{
		Up = 0,
		Down = 1,
		Left = 2,
		Right = 3,
		Forward = 4,
		Backward = 5,
	};
}
