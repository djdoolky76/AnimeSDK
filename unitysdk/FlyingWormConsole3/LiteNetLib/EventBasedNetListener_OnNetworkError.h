#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/SocketError.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x85468C0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8546940)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_INVOKE_OFFSET UNITYSDK_OFFSET(0x85468B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR__CTOR_OFFSET UNITYSDK_OFFSET(0x8546790)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int EventBasedNetListener_OnNetworkError_TypeDefinitionIndex = 47090;

	class EventBasedNetListener_OnNetworkError : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::System::Net::Sockets::SocketError FEEEE0C11A2A5B25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::Sockets::SocketError))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_INVOKE_OFFSET))(this, AABE2BB0F0155BBA, FEEEE0C11A2A5B25);
		}

		::System::IAsyncResult* BeginInvoke(::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::System::Net::Sockets::SocketError FEEEE0C11A2A5B25, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Net::IPEndPoint*, ::System::Net::Sockets::SocketError, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_BEGININVOKE_OFFSET))(this, AABE2BB0F0155BBA, FEEEE0C11A2A5B25, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_EVENTBASEDNETLISTENER_ONNETWORKERROR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
