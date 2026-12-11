#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameCardBackground_TypeDefinitionIndex = 21706;

	enum class NpcMiniGameCardBackground : ::System::Int32
	{
		NumberFront = 0,
		NumberBack = 1,
		WildNumber = 2,
		FunctionFront = 3,
		FunctionBack = 4,
	};
}
