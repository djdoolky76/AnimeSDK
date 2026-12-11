#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityScheduleStatus_TypeDefinitionIndex = 29657;

	enum class SceneActivityScheduleStatus : ::System::Int32
	{
		SceneActivityStatusNone = 0,
		SceneActivityStatusIdle = 1,
		SceneActivityStatusOpen = 2,
		SceneActivityStatusPrepare = 3,
		SceneActivityStatusRunning = 4,
		SceneActivityStatusSettle = 5,
		SceneActivityStatusShowcase = 6,
		SceneActivityStatusEnd = 7,
	};
}
