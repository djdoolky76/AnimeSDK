#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x83CF2B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x83CF2F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_INVOKE_OFFSET UNITYSDK_OFFSET(0x83CF290)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x83CF170)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNatPunchListener_OnNatIntroductionRequest_TypeDefinitionIndex = 46044;

	class EventBasedNatPunchListener_OnNatIntroductionRequest : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Net::IPEndPoint* F2DB87FF77C96C84, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_INVOKE_OFFSET))(this, F2DB87FF77C96C84, FA448239975F1B3E, A4C19CAA06F8B520);
		}

		::System::IAsyncResult* BeginInvoke(::System::Net::IPEndPoint* F2DB87FF77C96C84, ::System::Net::IPEndPoint* FA448239975F1B3E, ::System::String* A4C19CAA06F8B520, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::IPEndPoint*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_BEGININVOKE_OFFSET))(this, F2DB87FF77C96C84, FA448239975F1B3E, A4C19CAA06F8B520, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNATPUNCHLISTENER_ONNATINTRODUCTIONREQUEST_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
