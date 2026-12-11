#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskEndReason_TypeDefinitionIndex = 4637;

	enum class MoveTaskEndReason : ::System::Int32
	{
		None = 0,
		Completed = 1,
		TaskFailed = 2,
		TimedOut = 3,
		Stopped = 4,
		Interrupted = 5,
		ForcedCleanup = 6,
	};
}
