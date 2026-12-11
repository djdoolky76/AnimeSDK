#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET_FROMDATA_OFFSET UNITYSDK_OFFSET(0x82FA550)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET_MAKE_OFFSET UNITYSDK_OFFSET(0x82FF4A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET__CTOR_OFFSET UNITYSDK_OFFSET(0x82FF490)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetConnectAcceptPacket_TypeDefinitionIndex = 45651;

	class NetConnectAcceptPacket : public ::System::Object
	{
	public:
		// static const ::System::Int32 Size = 0xB; // 0x0
		::System::Byte ConnectionNumber; // 0x10
		::System::Boolean IsReusedPeer; // 0x11
		::System::Byte _padding0[0x6];
		::System::Int64 ConnectionId; // 0x18

		::System::Void _ctor(::System::Int64 A442573F5A7D3D99, ::System::Byte A0B66A3D32464898, ::System::Boolean A337E9901155EE54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET__CTOR_OFFSET))(this, A442573F5A7D3D99, A0B66A3D32464898, A337E9901155EE54);
		}

		static ::FlyingWormConsole3::LiteNetLib::NetPacket* Make(::System::Int64 B0D78CB5E4DC9DBE, ::System::Byte E9A547CF715423C9, ::System::Boolean B9A0E8ECE1911B43)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::System::Int64, ::System::Byte, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET_MAKE_OFFSET))(B0D78CB5E4DC9DBE, E9A547CF715423C9, B9A0E8ECE1911B43);
		}

		static ::FlyingWormConsole3::LiteNetLib::NetConnectAcceptPacket* FromData(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetConnectAcceptPacket*(*)(::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTACCEPTPACKET_FROMDATA_OFFSET))(B6CE35BBFE411141);
		}
	};
}
