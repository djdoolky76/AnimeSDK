#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Move_FlyBorderCheckType_TypeDefinitionIndex = 22232;

	enum class GameplayUtilities_Move_FlyBorderCheckType : ::System::Int32
	{
		Unexpected = 0,
		LowToHigh = 1,
		HighToLow = 2,
		RiverToLand = 4,
		LandToRiver = 8,
		AllValid = 15,
	};
}
