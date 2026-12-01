#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int TimePeriodTypeFlag_TypeDefinitionIndex = 91904;

	enum class TimePeriodTypeFlag : ::System::Int32
	{
		EVENING = 8,
		AFTERNOON = 4,
		MORNING = 2,
		NIGHT = 16,
	};
}
