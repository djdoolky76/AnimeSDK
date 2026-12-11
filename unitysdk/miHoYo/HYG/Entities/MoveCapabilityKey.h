#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveCapabilityKey_TypeDefinitionIndex = 12116;

	enum class MoveCapabilityKey : ::System::Int32
	{
		Enable = 0,
		StaticPush = 1,
		Penetration = 2,
		CanBePushed = 3,
		Gravity = 4,
		GroundCollision = 5,
		CollisionMode = 6,
	};
}
