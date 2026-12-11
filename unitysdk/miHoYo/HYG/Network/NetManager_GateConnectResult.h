#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_GateConnectResult_TypeDefinitionIndex = 6023;

	enum class NetManager_GateConnectResult : ::System::Int32
	{
		Idle = 0,
		Pending = 1,
		Succeeded = 2,
		Failed = 3,
		Cancelled = 4,
	};
}
