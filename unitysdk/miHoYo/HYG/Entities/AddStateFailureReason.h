#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AddStateFailureReason_TypeDefinitionIndex = 8061;

	enum class AddStateFailureReason : ::System::Byte
	{
		None = 0,
		InvalidState = 1,
		ExplicitlyBlocked = 2,
		MissingRequiredStates = 4,
		BlockedByOtherStates = 8,
	};
}
