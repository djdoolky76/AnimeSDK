#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiQueueKickReason_TypeDefinitionIndex = 34326;

	enum class AiQueueKickReason : ::System::Int32
	{
		None = 0,
		Timeout = 1,
		Conflict = 2,
		Offline = 3,
		CircuitBreaker = 4,
		LeaveScene = 5,
		Forbidden = 6,
	};
}
