#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorGraphCommandType_TypeDefinitionIndex = 64898;

	enum class AttractorGraphCommandType : ::System::Int32
	{
		Start = 0,
		Stop = 1,
	};
}
