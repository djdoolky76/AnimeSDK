#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskCancelResult_TypeDefinitionIndex = 12802;

	enum class MoveTaskCancelResult : ::System::Int32
	{
		InvalidHandle = 0,
		PendingCancelled = 1,
		RunningCancelled = 2,
		AlreadyEnded = 3,
		StaleHandle = 4,
	};
}
