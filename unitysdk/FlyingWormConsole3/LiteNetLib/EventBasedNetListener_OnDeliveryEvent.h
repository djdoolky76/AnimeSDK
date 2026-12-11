#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8547160)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x85471A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0x8547150)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8547030)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnDeliveryEvent_TypeDefinitionIndex = 47095;

	class EventBasedNetListener_OnDeliveryEvent : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Object* E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_INVOKE_OFFSET))(this, AC2FE028EFB2BB2C, E997B8BC3DC574C9);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::NetPeer* AC2FE028EFB2BB2C, ::System::Object* E997B8BC3DC574C9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetPeer*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_BEGININVOKE_OFFSET))(this, AC2FE028EFB2BB2C, E997B8BC3DC574C9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONDELIVERYEVENT_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
