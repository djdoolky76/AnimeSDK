#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ConnectionState_TypeDefinitionIndex = 46701;

	enum class ConnectionState : ::System::Byte
	{
		Outgoing = 2,
		Connected = 4,
		ShutdownRequested = 8,
		Disconnected = 16,
		Any = 14,
	};
}
