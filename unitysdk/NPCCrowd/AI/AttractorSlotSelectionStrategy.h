#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorSlotSelectionStrategy_TypeDefinitionIndex = 95282;

	enum class AttractorSlotSelectionStrategy : ::System::Int32
	{
		Random = 3,
		LeastDistant = 0,
		HighestPriority = 2,
		MostDistant = 1,
	};
}
