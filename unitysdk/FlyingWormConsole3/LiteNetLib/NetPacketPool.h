#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/PacketProperty.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETPACKET_OFFSET UNITYSDK_OFFSET(0x8548BD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHDATA_OFFSET UNITYSDK_OFFSET(0x8549070)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x8548F60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHPROPERTY_OFFSET UNITYSDK_OFFSET(0x8548E20)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_RECYCLE_OFFSET UNITYSDK_OFFSET(0x8548A60)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8548E00)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetPacketPool_TypeDefinitionIndex = 47108;

	class NetPacketPool : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetPacket* _head; // 0x10
		::System::Object* _lock; // 0x18
		::System::Int32 _count; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL__CTOR_OFFSET))(this);
		}

		::System::Void Recycle(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_RECYCLE_OFFSET))(this, B6CE35BBFE411141);
		}

		::FlyingWormConsole3::LiteNetLib::NetPacket* GetPacket(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETPACKET_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::FlyingWormConsole3::LiteNetLib::NetPacket* GetWithProperty(::FlyingWormConsole3::LiteNetLib::PacketProperty E4A14B299BA7D990, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::PacketProperty, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHPROPERTY_OFFSET))(this, E4A14B299BA7D990, F0C4195D45FF4AC5);
		}

		::FlyingWormConsole3::LiteNetLib::NetPacket* GetWithProperty_1(::FlyingWormConsole3::LiteNetLib::PacketProperty E4A14B299BA7D990)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::PacketProperty))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHPROPERTY_1_OFFSET))(this, E4A14B299BA7D990);
		}

		::FlyingWormConsole3::LiteNetLib::NetPacket* GetWithData(::FlyingWormConsole3::LiteNetLib::PacketProperty E4A14B299BA7D990, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPacket*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::PacketProperty, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETPOOL_GETWITHDATA_OFFSET))(this, E4A14B299BA7D990, AB86B43DFE29D347, BE821AEA28752116, A766843D968F3F74);
		}
	};
}
