#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class INatPunchListener; }
namespace FlyingWormConsole3::LiteNetLib { class NatPunchModule_NatIntroduceRequestPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NatPunchModule_NatIntroduceResponsePacket; }
namespace FlyingWormConsole3::LiteNetLib { class NatPunchModule_NatPunchPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetSocket; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetPacketProcessor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_INIT_OFFSET UNITYSDK_OFFSET(0x8548740)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATINTRODUCE_OFFSET UNITYSDK_OFFSET(0x8548480)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATINTRODUCTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x8548640)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATINTRODUCTIONRESPONSE_OFFSET UNITYSDK_OFFSET(0x8548230)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATPUNCH_OFFSET UNITYSDK_OFFSET(0x8548540)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_POLLEVENTS_OFFSET UNITYSDK_OFFSET(0x8547C50)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_PROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x8547AF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_SENDNATINTRODUCEREQUEST_1_OFFSET UNITYSDK_OFFSET(0x85480C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_SENDNATINTRODUCEREQUEST_OFFSET UNITYSDK_OFFSET(0x8548000)
#define FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8548750)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NatPunchModule_TypeDefinitionIndex = 47107;

	class NatPunchModule : public ::System::Object
	{
	public:
		// static const ::System::Int32 MaxTokenLength = 0x100; // 0x0
		::FlyingWormConsole3::LiteNetLib::INatPunchListener* _natPunchListener; // 0x10
		::System::Collections::Generic::Queue_1<::System::Object*>* _requestEvents; // 0x18
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* _cacheWriter; // 0x20
		::FlyingWormConsole3::LiteNetLib::Utils::NetPacketProcessor* _netPacketProcessor; // 0x28
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* _cacheReader; // 0x30
		::FlyingWormConsole3::LiteNetLib::NetSocket* _socket; // 0x38
		::System::Collections::Generic::Queue_1<::System::Object*>* _successEvents; // 0x40

		::System::Void _ctor(::FlyingWormConsole3::LiteNetLib::NetSocket* F08C350449F3D966)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetSocket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE__CTOR_OFFSET))(this, F08C350449F3D966);
		}

		::System::Void ProcessMessage(::System::Net::IPEndPoint* FB914425A0747F50, ::FlyingWormConsole3::LiteNetLib::NetPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_PROCESSMESSAGE_OFFSET))(this, FB914425A0747F50, B6CE35BBFE411141);
		}

		::System::Void PollEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_POLLEVENTS_OFFSET))(this);
		}

		::System::Void SendNatIntroduceRequest(::System::String* A7E857C37D346160, ::System::Int32 A8E875D4327C2026, ::System::String* ACF2F787115FA6AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_SENDNATINTRODUCEREQUEST_OFFSET))(this, A7E857C37D346160, A8E875D4327C2026, ACF2F787115FA6AA);
		}

		::System::Void OnNatIntroductionResponse(::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatIntroduceResponsePacket* E81EDDA2E9A67668)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatIntroduceResponsePacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATINTRODUCTIONRESPONSE_OFFSET))(this, E81EDDA2E9A67668);
		}

		::System::Void NatIntroduce(::System::Net::IPEndPoint* A4E29A10C19F0FE2, ::System::Net::IPEndPoint* E863D0B17B878CC7, ::System::Net::IPEndPoint* BBD0156FE63267AB, ::System::Net::IPEndPoint* A54925210E94F544, ::System::String* ACF2F787115FA6AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_NATINTRODUCE_OFFSET))(this, A4E29A10C19F0FE2, E863D0B17B878CC7, BBD0156FE63267AB, A54925210E94F544, ACF2F787115FA6AA);
		}

		::System::Void OnNatPunch(::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatPunchPacket* E81EDDA2E9A67668, ::System::Net::IPEndPoint* FB914425A0747F50)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatPunchPacket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATPUNCH_OFFSET))(this, E81EDDA2E9A67668, FB914425A0747F50);
		}

		::System::Void OnNatIntroductionRequest(::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatIntroduceRequestPacket* E81EDDA2E9A67668, ::System::Net::IPEndPoint* FB914425A0747F50)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NatPunchModule_NatIntroduceRequestPacket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_ONNATINTRODUCTIONREQUEST_OFFSET))(this, E81EDDA2E9A67668, FB914425A0747F50);
		}

		::System::Void Init(::FlyingWormConsole3::LiteNetLib::INatPunchListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::INatPunchListener*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_INIT_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Void SendNatIntroduceRequest_1(::System::Net::IPEndPoint* EC906352040BDC1B, ::System::String* ACF2F787115FA6AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NATPUNCHMODULE_SENDNATINTRODUCEREQUEST_1_OFFSET))(this, EC906352040BDC1B, ACF2F787115FA6AA);
		}
	};
}
