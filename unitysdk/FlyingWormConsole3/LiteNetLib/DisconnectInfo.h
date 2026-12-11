#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectReason.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/ValueType.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacketReader; }

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int DisconnectInfo_TypeDefinitionIndex = 46795;

	struct alignas(8) DisconnectInfo
	{
		::FlyingWormConsole3::LiteNetLib::DisconnectReason Reason; // 0x10
		::System::Net::Sockets::SocketError SocketErrorCode; // 0x14
		::FlyingWormConsole3::LiteNetLib::NetPacketReader* AdditionalData; // 0x18
	};
}
