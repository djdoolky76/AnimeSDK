#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int LogNetworkFilterFlags_TypeDefinitionIndex = 29843;

	enum class LogNetworkFilterFlags : ::System::Int32
	{
		None = 0,
		Heartbeat = 1,
		Normal = 2,
		MoveSync = 4,
		Snapshot = 8,
		NPCSync = 16,
		ActionInvokeEntry = 32,
		GameplayHighFreq = 64,
	};
}
