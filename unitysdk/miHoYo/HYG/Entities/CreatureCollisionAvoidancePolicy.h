#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureCollisionAvoidancePolicy_TypeDefinitionIndex = 25677;

	enum class CreatureCollisionAvoidancePolicy : ::System::Int32
	{
		Default = 0,
		Ignore = 1,
		Override = 2,
	};
}
