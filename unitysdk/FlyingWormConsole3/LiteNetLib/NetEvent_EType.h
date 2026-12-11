#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetEvent_EType_TypeDefinitionIndex = 46371;

	enum class NetEvent_EType : ::System::Int32
	{
		Connect = 0,
		Disconnect = 1,
		Receive = 2,
		ReceiveUnconnected = 3,
		Error = 4,
		ConnectionLatencyUpdated = 5,
		Broadcast = 6,
		ConnectionRequest = 7,
		MessageDelivered = 8,
	};
}
