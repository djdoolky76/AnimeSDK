#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageHeader.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDPINGPONGASYNC_D__64_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14619E40)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDPINGPONGASYNC_D__64_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1461A600)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__HandleReceivedPingPongAsync_d__64_TypeDefinitionIndex = 49625;

	struct alignas(8) ManagedWebSocket__HandleReceivedPingPongAsync_d__64
	{
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x20
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__2; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Int32 __1__state; // 0x58
		::System::Byte _padding0[0x4];
		::System::Net::WebSockets::ManagedWebSocket_MessageHeader header; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDPINGPONGASYNC_D__64_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__HANDLERECEIVEDPINGPONGASYNC_D__64_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
