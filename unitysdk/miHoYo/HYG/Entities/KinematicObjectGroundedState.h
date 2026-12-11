#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicObjectGroundedState_TypeDefinitionIndex = 23670;

	enum class KinematicObjectGroundedState : ::System::Byte
	{
		Airborne = 0,
		Stable = 1,
		Unstable = 2,
	};
}
