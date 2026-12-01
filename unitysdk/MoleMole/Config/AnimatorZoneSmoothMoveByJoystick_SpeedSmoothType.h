#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSmoothMoveByJoystick_SpeedSmoothType_TypeDefinitionIndex = 51423;

	enum class AnimatorZoneSmoothMoveByJoystick_SpeedSmoothType : ::System::Int32
	{
		Lerp = 3,
		SpringDamp = 4,
		Instant = 1,
		None = 0,
		Fixed = 2,
	};
}
