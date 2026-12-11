#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/BaseChannel.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }

#define FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL_PROCESSPACKET_OFFSET UNITYSDK_OFFSET(0x83948D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL_SENDNEXTPACKETS_OFFSET UNITYSDK_OFFSET(0x8394470)
#define FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x838BAF0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int SequencedChannel_TypeDefinitionIndex = 45899;

	class SequencedChannel : public ::FlyingWormConsole3::LiteNetLib::BaseChannel
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetPacket* _lastPacket; // 0x28
		::FlyingWormConsole3::LiteNetLib::NetPacket* _ackPacket; // 0x30
		::System::Int32 _localSequence; // 0x38
		::System::UInt16 _remoteSequence; // 0x3C
		::System::Boolean _reliable; // 0x3E
		::System::Byte _id; // 0x3F
		::System::Boolean _mustSendAck; // 0x40
		::System::Byte _padding0[0x7];
		::System::Int64 _lastPacketSendTime; // 0x48

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Boolean AAF7AAEF22E76E5B, ::System::Byte F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL__CTOR_OFFSET))(this, AC2FE028EFB2BB2C, AAF7AAEF22E76E5B, F91819856C862CCF);
		}

		::System::Boolean SendNextPackets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL_SENDNEXTPACKETS_OFFSET))(this);
		}

		::System::Boolean ProcessPacket(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_SEQUENCEDCHANNEL_PROCESSPACKET_OFFSET))(this, B6CE35BBFE411141);
		}
	};
}
