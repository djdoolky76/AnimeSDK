#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetPacketProcessor_SubscribeDelegate; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetSerializer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_GETCALLBACKFROMDATA_OFFSET UNITYSDK_OFFSET(0x83E50E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READALLPACKETS_1_OFFSET UNITYSDK_OFFSET(0x83E4E10)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READALLPACKETS_OFFSET UNITYSDK_OFFSET(0x83E4D50)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READPACKET_1_OFFSET UNITYSDK_OFFSET(0x83E4DC0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READPACKET_OFFSET UNITYSDK_OFFSET(0x83E4D00)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x83E4FB0)
#define FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x83E4E80)

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NetPacketProcessor_TypeDefinitionIndex = 46263;

	class NetPacketProcessor : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _callbacks; // 0x10
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* _netDataWriter; // 0x18
		::FlyingWormConsole3::LiteNetLib::Utils::NetSerializer* _netSerializer; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 F25DB3B9217B885C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR__CTOR_1_OFFSET))(this, F25DB3B9217B885C);
		}

		::System::Void ReadPacket(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READPACKET_OFFSET))(this, E7463CBF5EA2F720, E997B8BC3DC574C9);
		}

		::System::Void ReadAllPackets(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READALLPACKETS_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void ReadAllPackets_1(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READALLPACKETS_1_OFFSET))(this, E7463CBF5EA2F720, E997B8BC3DC574C9);
		}

		::System::Void ReadPacket_1(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_READPACKET_1_OFFSET))(this, E7463CBF5EA2F720);
		}

		::FlyingWormConsole3::LiteNetLib::Utils::NetPacketProcessor_SubscribeDelegate* GetCallbackFromData(::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E7463CBF5EA2F720)
		{
			return ((::FlyingWormConsole3::LiteNetLib::Utils::NetPacketProcessor_SubscribeDelegate*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_UTILS_NETPACKETPROCESSOR_GETCALLBACKFROMDATA_OFFSET))(this, E7463CBF5EA2F720);
		}
	};
}
