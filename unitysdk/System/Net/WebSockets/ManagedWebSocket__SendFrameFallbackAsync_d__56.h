#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageOpcode.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ReadOnlyMemory_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__SENDFRAMEFALLBACKASYNC_D__56_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14617780)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__SENDFRAMEFALLBACKASYNC_D__56_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14618370)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__SendFrameFallbackAsync_d__56_TypeDefinitionIndex = 49620;

	struct alignas(8) ManagedWebSocket__SendFrameFallbackAsync_d__56
	{
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__2; // 0x10
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x20
		::System::ReadOnlyMemory_1<::System::Byte> payloadBuffer; // 0x28
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Threading::CancellationTokenRegistration __7__wrap1; // 0x58
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x70
		::System::Boolean endOfMessage; // 0x80
		::System::Net::WebSockets::ManagedWebSocket_MessageOpcode opcode; // 0x81
		::System::Int32 __1__state; // 0x84

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__SENDFRAMEFALLBACKASYNC_D__56_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__SENDFRAMEFALLBACKASYNC_D__56_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
