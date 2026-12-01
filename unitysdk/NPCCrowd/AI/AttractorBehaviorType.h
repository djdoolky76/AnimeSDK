#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorBehaviorType_TypeDefinitionIndex = 77468;

	enum class AttractorBehaviorType : ::System::Int32
	{
		AIAction = 0,
		Graph = 1,
		StateTree = 2,
	};
}
