#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ETriggerBoxInteraction_TypeDefinitionIndex = 11924;

	enum class ETriggerBoxInteraction : ::System::Int16
	{
		OnEnter = 0,
		EnumCount = 5,
		OnRemoveInteract = 4,
		OnAddInteract = 3,
		OnExit = 2,
		OnUpdate = 1,
	};
}
