#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int WorldIncidentTriggerType_TypeDefinitionIndex = 37571;

	enum class WorldIncidentTriggerType : ::System::Int32
	{
		None = 0,
		Interval = 1,
		Time = 2,
		Event = 3,
		NpcNormal = 4,
	};
}
