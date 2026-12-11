#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Pick_PickHeightType_TypeDefinitionIndex = 22090;

	enum class GameplayUtilities_Pick_PickHeightType : ::System::Int32
	{
		None = 0,
		PickLow = 1,
		PickMid = 2,
	};
}
