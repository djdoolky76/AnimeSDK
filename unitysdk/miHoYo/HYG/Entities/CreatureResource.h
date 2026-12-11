#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureResource_TypeDefinitionIndex = 4174;

	enum class CreatureResource : ::System::Byte
	{
		None = 0,
		Movement = 1,
		Orientation = 2,
		Animation = 4,
		MovementAndOrientation = 3,
		All = 255,
	};
}
