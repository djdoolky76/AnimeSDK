#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainFollowerJumpDispatchResult_TypeDefinitionIndex = 15002;

	enum class TrainFollowerJumpDispatchResult : ::System::Byte
	{
		Rejected = 0,
		Waiting = 1,
		Accepted = 2,
	};
}
