#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/Utils/NetDataReader.h"

namespace FlyingWormConsole3::LiteNetLib { class NetEvent; }
namespace FlyingWormConsole3::LiteNetLib { class NetManager; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_RECYCLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x84AD8C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x84AD800)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_SETSOURCE_OFFSET UNITYSDK_OFFSET(0x84AD7E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x84AD930)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetPacketReader_TypeDefinitionIndex = 46659;

	class NetPacketReader : public ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader
	{
	public:
		::FlyingWormConsole3::LiteNetLib::NetEvent* _evt; // 0x28
		::FlyingWormConsole3::LiteNetLib::NetManager* _manager; // 0x30
		::FlyingWormConsole3::LiteNetLib::NetPacket* _packet; // 0x38

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetManager* E2A7541B53137C75, ::FlyingWormConsole3::LiteNetLib::NetEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetManager*, ::FlyingWormConsole3::LiteNetLib::NetEvent*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER__CTOR_OFFSET))(this, E2A7541B53137C75, E69733F733EB6B08);
		}

		::System::Void SetSource(::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141, ::System::Int32 AF5FE50C38F7C9F8)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPacket*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_SETSOURCE_OFFSET))(this, B6CE35BBFE411141, AF5FE50C38F7C9F8);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_RECYCLE_OFFSET))(this);
		}

		::System::Void RecycleInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETPACKETREADER_RECYCLEINTERNAL_OFFSET))(this);
		}
	};
}
