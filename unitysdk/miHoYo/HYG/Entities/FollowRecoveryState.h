#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRecoveryState_TypeDefinitionIndex = 20988;

	enum class FollowRecoveryState : ::System::Byte
	{
		Idle = 0,
		Recovering = 1,
	};
}
