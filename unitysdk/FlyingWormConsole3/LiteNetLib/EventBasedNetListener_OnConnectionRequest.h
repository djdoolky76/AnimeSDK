#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace FlyingWormConsole3::LiteNetLib { class ConnectionRequest; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8547000)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8547020)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_INVOKE_OFFSET UNITYSDK_OFFSET(0x8546FF0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x8546ED0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnConnectionRequest_TypeDefinitionIndex = 47094;

	class EventBasedNetListener_OnConnectionRequest : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::FlyingWormConsole3::LiteNetLib::ConnectionRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_INVOKE_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::IAsyncResult* BeginInvoke(::FlyingWormConsole3::LiteNetLib::ConnectionRequest* F57FC2D4DBE7DE61, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionRequest*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_BEGININVOKE_OFFSET))(this, F57FC2D4DBE7DE61, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONCONNECTIONREQUEST_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
