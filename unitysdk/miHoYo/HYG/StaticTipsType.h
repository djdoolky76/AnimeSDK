#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StaticTipsType_TypeDefinitionIndex = 13241;

	enum class StaticTipsType : ::System::Int32
	{
		Invalid = 0,
		InsectCanCatch = 1,
		FishCanCatch = 2,
		BeachCreatureCanCatch = 3,
		FishTooFar = 4,
	};
}
