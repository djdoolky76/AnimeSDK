#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Pick_PickType_TypeDefinitionIndex = 22089;

	enum class GameplayUtilities_Pick_PickType : ::System::Int32
	{
		None = 0,
		Pick = 1,
		PickAndHold = 2,
	};
}
