#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorGraphState_TypeDefinitionIndex = 89400;

	enum class AttractorGraphState : ::System::Int32
	{
		Failed = 4,
		Running = 1,
		Cancelled = 3,
		Idle = 0,
		Completed = 2,
	};
}
