#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcInteractionTriggerType_TypeDefinitionIndex = 39437;

	enum class NpcInteractionTriggerType : ::System::Int32
	{
		NpcInteractionTriggerNone = 0,
		NpcInteractionTriggerLogin = 1,
		NpcInteractionTriggerWaitForPlayerStepIntoRange = 2,
		NpcInteractionTriggerActivelyInteract = 3,
	};
}
