#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ENPCInteraction_TypeDefinitionIndex = 15910;

	enum class ENPCInteraction : ::System::Int16
	{
		OnAddInteract = 3,
		EnumCount = 5,
		OnEnd = 1,
		OnInteract = 2,
		OnStart = 0,
		OnRemoveInteract = 4,
	};
}
