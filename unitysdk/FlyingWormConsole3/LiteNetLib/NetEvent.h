#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DisconnectReason.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NetEvent_EType.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class ConnectionRequest; }
namespace FlyingWormConsole3::LiteNetLib { class NetManager; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacketReader; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x842F510)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetEvent_TypeDefinitionIndex = 46372;

	class NetEvent : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetPacketReader* DataReader; // 0x10
		::System::Object* UserData; // 0x18
		::System::Net::IPEndPoint* RemoteEndPoint; // 0x20
		::FlyingWormConsole3::LiteNetLib::ConnectionRequest* ConnectionRequest; // 0x28
		::FlyingWormConsole3::LiteNetLib::NetEvent* Next; // 0x30
		::FlyingWormConsole3::LiteNetLib::NetPeer* Peer; // 0x38
		::System::Net::Sockets::SocketError ErrorCode; // 0x40
		::FlyingWormConsole3::LiteNetLib::NetEvent_EType Type; // 0x44
		::FlyingWormConsole3::LiteNetLib::DisconnectReason DisconnectReason; // 0x48
		::System::Int32 Latency; // 0x4C
		::FlyingWormConsole3::LiteNetLib::DeliveryMethod DeliveryMethod; // 0x50

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETEVENT__CTOR_OFFSET))(this, E2A7541B53137C75);
		}
	};
}
