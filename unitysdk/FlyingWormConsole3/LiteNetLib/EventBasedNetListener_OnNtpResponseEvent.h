#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib::Utils { class NtpPacket; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x85472E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8547300)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0x85472D0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x85471B0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnNtpResponseEvent_TypeDefinitionIndex = 47096;

	class EventBasedNetListener_OnNtpResponseEvent : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_INVOKE_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket* B6CE35BBFE411141, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NtpPacket*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_BEGININVOKE_OFFSET))(this, B6CE35BBFE411141, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNTPRESPONSEEVENT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
