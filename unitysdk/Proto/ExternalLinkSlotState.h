#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExternalLinkSlotState_TypeDefinitionIndex = 31194;

	enum class ExternalLinkSlotState : ::System::Int32
	{
		ExternalLinkSlotLocked = 0,
		ExternalLinkSlotUnlocked = 1,
		ExternalLinkSlotClaimed = 2,
	};
}
