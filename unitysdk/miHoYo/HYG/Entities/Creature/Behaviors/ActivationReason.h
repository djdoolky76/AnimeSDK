#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Creature::Behaviors
{
	inline static constexpr unsigned int ActivationReason_TypeDefinitionIndex = 15578;

	enum class ActivationReason : ::System::Int32
	{
		Manual = 0,
		Automatic = 1,
		Transition = 2,
		External = 3,
	};
}
