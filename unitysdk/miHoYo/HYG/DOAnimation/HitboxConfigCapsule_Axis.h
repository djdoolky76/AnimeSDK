#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitboxConfigCapsule_Axis_TypeDefinitionIndex = 1051;

	enum class HitboxConfigCapsule_Axis : ::System::Byte
	{
		X = 0,
		Y = 1,
		Z = 2,
	};
}
