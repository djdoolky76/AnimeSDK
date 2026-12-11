#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NatAddressType.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class EventBasedNatPunchListener_OnNatIntroductionRequest; }
namespace FlyingWormConsole3::LiteNetLib { class EventBasedNatPunchListener_OnNatIntroductionSuccess; }
namespace System { class String; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ADD_NATINTRODUCTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x83CF080)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ADD_NATINTRODUCTIONSUCCESS_OFFSET UNITYSDK_OFFSET(0x83CF0F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x83CEF40)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INATPUNCHLISTENER_ONNATINTRODUCTIONSUCCESS_OFFSET UNITYSDK_OFFSET(0x83CEFE0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_REMOVE_NATINTRODUCTIONREQUEST_OFFSET UNITYSDK_OFFSET(0x83CF010)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_REMOVE_NATINTRODUCTIONSUCCESS_OFFSET UNITYSDK_OFFSET(0x83CEF70)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x83CF160)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNatPunchListener_TypeDefinitionIndex = 46046;

	class EventBasedNatPunchListener : public ::System::Object
	{
	public:
		::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionSuccess* NatIntroductionSuccess; // 0x10
		::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionRequest* NatIntroductionRequest; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER__CTOR_OFFSET))(this);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INatPunchListener_OnNatIntroductionRequest(::System::Net::IPEndPoint* F2DB87FF77C96C84, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_OFFSET))(this, F2DB87FF77C96C84, FA448239975F1B3E, A4C19CAA06F8B520);
		}

		::System::Void remove_NatIntroductionSuccess(::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionSuccess* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionSuccess*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_REMOVE_NATINTRODUCTIONSUCCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlyingWormConsole3_LiteNetLib_INatPunchListener_OnNatIntroductionSuccess(::System::Net::IPEndPoint* F0F284FDB0177BC4, ::FlyingWormConsole3::LiteNetLib::NatAddressType F001312809ED3B48, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NatAddressType, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_FLYINGWORMCONSOLE3_LITENETLIB_INATPUNCHLISTENER_ONNATINTRODUCTIONSUCCESS_OFFSET))(this, F0F284FDB0177BC4, F001312809ED3B48, A4C19CAA06F8B520);
		}

		::System::Void remove_NatIntroductionRequest(::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_REMOVE_NATINTRODUCTIONREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NatIntroductionRequest(::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ADD_NATINTRODUCTIONREQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_NatIntroductionSuccess(::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionSuccess* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::EventBasedNatPunchListener_OnNatIntroductionSuccess*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ADD_NATINTRODUCTIONSUCCESS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
