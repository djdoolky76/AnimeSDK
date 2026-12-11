#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class String; }

#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_CLEAR_OFFSET UNITYSDK_OFFSET(0x83BF520)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_INIT_OFFSET UNITYSDK_OFFSET(0x83BFC70)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x83BFD00)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_TRYSEND_OFFSET UNITYSDK_OFFSET(0x83BFC80)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ReliableChannel_PendingPacket_TypeDefinitionIndex = 46016;

	struct alignas(8) ReliableChannel_PendingPacket
	{
		::FlyingWormConsole3::LiteNetLib::NetPacket* _packet; // 0x10
		::System::Int64 _timeStamp; // 0x18
		::System::Boolean _isSent; // 0x20

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_TOSTRING_OFFSET))(this);
		}

		::System::Void Init(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_INIT_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void TrySend(::System::Int64 BB0113F08CD152D0, ::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Boolean& B727057B11024494)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Boolean&))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_TRYSEND_OFFSET))(this, BB0113F08CD152D0, AC2FE028EFB2BB2C, B727057B11024494);
		}

		::System::Boolean Clear(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PENDINGPACKET_CLEAR_OFFSET))(this, AC2FE028EFB2BB2C);
		}
	};
}
