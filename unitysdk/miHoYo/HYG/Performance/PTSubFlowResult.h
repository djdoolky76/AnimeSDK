#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSubFlowResult_TypeDefinitionIndex = 7587;

	enum class PTSubFlowResult : ::System::Int32
	{
		None = 0,
		Completed = 1,
		EntryNotFound = 2,
		EntryNotSubFlowRoot = 3,
		NodeAlreadyRunning = 4,
		UnsupportedNode = 5,
		TimedOut = 6,
		GraphFinished = 7,
		JobStopped = 8,
	};
}
