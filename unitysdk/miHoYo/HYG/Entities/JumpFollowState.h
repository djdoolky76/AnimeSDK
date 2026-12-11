#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int JumpFollowState_TypeDefinitionIndex = 17906;

	enum class JumpFollowState : ::System::Byte
	{
		GroundFollow = 0,
		ApproachTakeoff = 1,
		Jumping = 2,
		WaitingLanding = 3,
	};
}
