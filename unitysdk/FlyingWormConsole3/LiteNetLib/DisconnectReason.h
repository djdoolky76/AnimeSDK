#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int DisconnectReason_TypeDefinitionIndex = 46867;

	enum class DisconnectReason : ::System::Int32
	{
		ConnectionFailed = 0,
		Timeout = 1,
		HostUnreachable = 2,
		NetworkUnreachable = 3,
		RemoteConnectionClose = 4,
		DisconnectPeerCalled = 5,
		ConnectionRejected = 6,
		InvalidProtocol = 7,
		UnknownHost = 8,
		Reconnect = 9,
		PeerToPeerConnection = 10,
	};
}
