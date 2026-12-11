#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/Tasks/ValueTask.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORWRITETASKASYNC_D__55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14616F40)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORWRITETASKASYNC_D__55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14617720)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__WaitForWriteTaskAsync_d__55_TypeDefinitionIndex = 49619;

	struct alignas(8) ManagedWebSocket__WaitForWriteTaskAsync_d__55
	{
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x10
		::System::Threading::Tasks::ValueTask writeTask; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__1; // 0x40
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORWRITETASKASYNC_D__55_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORWRITETASKASYNC_D__55_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
