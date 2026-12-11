#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_INCOMINGFRAGMENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x838E0B0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetPeer_IncomingFragments_TypeDefinitionIndex = 45865;

	class NetPeer_IncomingFragments : public ::System::Object
	{
	public:
		::Il2CppArray<::FlyingWormConsole3::LiteNetLib::NetPacket*>* Fragments; // 0x10
		::System::Int32 TotalSize; // 0x18
		::System::Int32 ReceivedCount; // 0x1C
		::System::Byte ChannelId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPEER_INCOMINGFRAGMENTS__CTOR_OFFSET))(this);
		}
	};
}
