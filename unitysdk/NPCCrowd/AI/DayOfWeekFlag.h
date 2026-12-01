#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int DayOfWeekFlag_TypeDefinitionIndex = 82534;

	enum class DayOfWeekFlag : ::System::Int32
	{
		Sunday = 1,
		Monday = 2,
		Saturday = 64,
		Wednesday = 8,
		Friday = 32,
		Tuesday = 4,
		Thursday = 16,
	};
}
