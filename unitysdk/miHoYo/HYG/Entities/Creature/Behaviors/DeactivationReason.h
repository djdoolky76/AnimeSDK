#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Creature::Behaviors
{
	inline static constexpr unsigned int DeactivationReason_TypeDefinitionIndex = 25532;

	enum class DeactivationReason : ::System::Int32
	{
		Completed = 0,
		Interrupted = 1,
		Manual = 2,
		Timeout = 3,
		Error = 4,
		OwnerCleanup = 5,
	};
}
