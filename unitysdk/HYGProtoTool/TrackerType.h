#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int TrackerType_TypeDefinitionIndex = 28803;

	enum class TrackerType : ::System::Int32
	{
		None = 0,
		Global = 1,
		Achievement = 2,
		TimeNotebook = 3,
		Codex = 4,
		DailyTask = 5,
		Activity = 6,
		ActivityTrackerReward = 7,
	};
}
