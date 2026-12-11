#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace System::Net { class SocketAddress; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_FROMDATA_OFFSET UNITYSDK_OFFSET(0x82E7DE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_GETPROTOCOLID_OFFSET UNITYSDK_OFFSET(0x82E7AE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_MAKE_OFFSET UNITYSDK_OFFSET(0x82E7B40)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET__CTOR_OFFSET UNITYSDK_OFFSET(0x82E7DC0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetConnectRequestPacket_TypeDefinitionIndex = 45609;

	class NetConnectRequestPacket : public ::System::Object
	{
	public:
		// static const ::System::Int32 HeaderSize = 0xE; // 0x0
		::Il2CppArray<::System::Byte>* TargetAddress; // 0x10
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* Data; // 0x18
		::System::Byte ConnectionNumber; // 0x20
		::System::Byte _padding0[0x7];
		::System::Int64 ConnectionTime; // 0x28

		::System::Void _ctor(::System::Int64 F52714CDD0A92599, ::System::Byte A0B66A3D32464898, ::Il2CppArray<::System::Byte>* B889DFFD8D22CBFE, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Byte, ::Il2CppArray<::System::Byte>*, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET__CTOR_OFFSET))(this, F52714CDD0A92599, A0B66A3D32464898, B889DFFD8D22CBFE, AB86B43DFE29D347);
		}

		static ::System::Int32 GetProtocolId(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Int32(*)(::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_GETPROTOCOLID_OFFSET))(B6CE35BBFE411141);
		}

		static ::FlyingWormConsole3::LiteNetLib::NetPacket* Make(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* A5980A39E1130F9D, ::System::Net::SocketAddress* B05A06BE89149AE3, ::System::Int64 B0D78CB5E4DC9DBE)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*, ::System::Net::SocketAddress*, ::System::Int64))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_MAKE_OFFSET))(A5980A39E1130F9D, B05A06BE89149AE3, B0D78CB5E4DC9DBE);
		}

		static ::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket* FromData(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket*(*)(::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETCONNECTREQUESTPACKET_FROMDATA_OFFSET))(B6CE35BBFE411141);
		}
	};
}
