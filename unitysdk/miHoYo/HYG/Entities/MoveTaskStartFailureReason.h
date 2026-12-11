#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskStartFailureReason_TypeDefinitionIndex = 18646;

	enum class MoveTaskStartFailureReason : ::System::Int32
	{
		None = 0,
		InvalidOwner = 1,
		InvalidRequest = 2,
		ActiveTaskNotInterruptible = 3,
		StartFailed = 4,
		NotAllowedInLocomotionMode = 5,
		SupersededByReentrantStart = 6,
	};
}
