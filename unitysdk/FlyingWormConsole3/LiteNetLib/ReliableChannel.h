#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/BaseChannel.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/DeliveryMethod.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PROCESSACK_OFFSET UNITYSDK_OFFSET(0x83BF100)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PROCESSPACKET_OFFSET UNITYSDK_OFFSET(0x83BEA10)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_SENDNEXTPACKETS_OFFSET UNITYSDK_OFFSET(0x83BF560)
#define FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x838B900)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ReliableChannel_TypeDefinitionIndex = 46017;

	class ReliableChannel : public ::FlyingWormConsole3::LiteNetLib::BaseChannel
	{
	public:
		// static const ::System::Int32 BitsInByte = 0x8; // 0x0
		::Il2CppArray<::System::Boolean>* _earlyReceived; // 0x28
		::FlyingWormConsole3::LiteNetLib::NetPacket* _outgoingAcks; // 0x30
		::Il2CppArray<::System::Object*>* _pendingPackets; // 0x38
		::Il2CppArray<::FlyingWormConsole3::LiteNetLib::NetPacket*>* _receivedPackets; // 0x40
		::System::Boolean _mustSendAcks; // 0x48
		::System::Boolean _ordered; // 0x49
		::System::Byte _id; // 0x4A
		::FlyingWormConsole3::LiteNetLib::DeliveryMethod _deliveryMethod; // 0x4B
		::System::Int32 _remoteWindowStart; // 0x4C
		::System::Int32 _windowSize; // 0x50
		::System::Int32 _remoteSequence; // 0x54
		::System::Int32 _localWindowStart; // 0x58
		::System::Int32 _localSeqence; // 0x5C

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Boolean B96E8062BA28FEA3, ::System::Byte F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL__CTOR_OFFSET))(this, AC2FE028EFB2BB2C, B96E8062BA28FEA3, F91819856C862CCF);
		}

		::System::Boolean ProcessPacket(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PROCESSPACKET_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void ProcessAck(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_PROCESSACK_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Boolean SendNextPackets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_RELIABLECHANNEL_SENDNEXTPACKETS_OFFSET))(this);
		}
	};
}
