#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int KinematicObjectCollisionBehavior_TypeDefinitionIndex = 18190;

	enum class KinematicObjectCollisionBehavior : ::System::Byte
	{
		Stop = 0,
		Slide = 1,
		Bounce = 2,
	};
}
