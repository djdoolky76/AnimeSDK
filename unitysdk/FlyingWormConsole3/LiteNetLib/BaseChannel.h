#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_ADDTOPEERCHANNELSENDQUEUE_OFFSET UNITYSDK_OFFSET(0x8543A80)
#define FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_ADDTOQUEUE_OFFSET UNITYSDK_OFFSET(0x8543AE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_GET_PACKETSINQUEUE_OFFSET UNITYSDK_OFFSET(0x8543AC0)
#define FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_SENDANDCHECKQUEUE_OFFSET UNITYSDK_OFFSET(0x85439D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x8543A00)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int BaseChannel_TypeDefinitionIndex = 47077;

	class BaseChannel : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetPeer* Peer; // 0x10
		::System::Collections::Generic::Queue_1<::FlyingWormConsole3::LiteNetLib::NetPacket*>* OutgoingQueue; // 0x18
		::System::Int32 _isAddedToPeerChannelSendQueue; // 0x20

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL__CTOR_OFFSET))(this, AC2FE028EFB2BB2C);
		}

		::System::Boolean SendAndCheckQueue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_SENDANDCHECKQUEUE_OFFSET))(this);
		}

		::System::Void AddToPeerChannelSendQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_ADDTOPEERCHANNELSENDQUEUE_OFFSET))(this);
		}

		::System::Int32 get_PacketsInQueue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_GET_PACKETSINQUEUE_OFFSET))(this);
		}

		::System::Void AddToQueue(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_BASECHANNEL_ADDTOQUEUE_OFFSET))(this, B6CE35BBFE411141);
		}
	};
}
