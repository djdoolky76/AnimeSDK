#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowJumpDispatchResult_TypeDefinitionIndex = 7527;

	enum class FollowJumpDispatchResult : ::System::Byte
	{
		Rejected = 0,
		Waiting = 1,
		Accepted = 2,
	};
}
