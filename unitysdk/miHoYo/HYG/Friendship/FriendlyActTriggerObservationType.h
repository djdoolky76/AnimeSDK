#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActTriggerObservationType_TypeDefinitionIndex = 14734;

	enum class FriendlyActTriggerObservationType : ::System::Byte
	{
		None = 0,
		Begun = 1,
		Ended = 2,
		Triggered = 3,
	};
}
