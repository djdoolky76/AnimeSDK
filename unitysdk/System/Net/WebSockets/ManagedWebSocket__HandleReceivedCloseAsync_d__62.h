#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageHeader.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDCLOSEASYNC_D__62_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x146183D0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDCLOSEASYNC_D__62_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x146192D0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__HandleReceivedCloseAsync_d__62_TypeDefinitionIndex = 49623;

	struct alignas(8) ManagedWebSocket__HandleReceivedCloseAsync_d__62
	{
		::System::String* _closeStatusDescription_5__3; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Net::WebSockets::WebSocketCloseStatus _closeStatus_5__2; // 0x54
		::System::Net::WebSockets::ManagedWebSocket_MessageHeader header; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDCLOSEASYNC_D__62_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDCLOSEASYNC_D__62_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
