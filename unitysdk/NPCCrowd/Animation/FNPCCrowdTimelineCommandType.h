#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int FNPCCrowdTimelineCommandType_TypeDefinitionIndex = 85706;

	enum class FNPCCrowdTimelineCommandType : ::System::Int32
	{
		Event = 0,
		ZoneExit = 3,
		ZoneUpdate = 2,
		ZoneEnter = 1,
	};
}
