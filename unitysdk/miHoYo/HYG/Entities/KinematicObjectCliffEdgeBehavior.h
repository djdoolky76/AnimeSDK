#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicObjectCliffEdgeBehavior_TypeDefinitionIndex = 4572;

	enum class KinematicObjectCliffEdgeBehavior : ::System::Int32
	{
		Stop = 0,
		FlyOff = 1,
	};
}
