#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueGameplayType_TypeDefinitionIndex = 40376;

	enum class AiQueueGameplayType : ::System::Int32
	{
		AiQueueGameplayNone = 0,
		AiQueueGameplayCoffee = 1,
		AiQueueGameplayCoffeePrivate = 2,
		AiQueueGameplayAppraisal = 3,
		AiQueueGameplayCampfire = 4,
		AiQueueGameplayPatrol = 5,
	};
}
