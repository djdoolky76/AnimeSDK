#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int EConditionType_TypeDefinitionIndex = 43840;

	enum class EConditionType : ::System::Int32
	{
		Activity = 8,
		Default = 3,
		Group = 5,
		Not = 6,
		Entity = 4,
		None = 0,
		Compare = 2,
		SectionOrScene = 7,
		Time = 1,
	};
}
