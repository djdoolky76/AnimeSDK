#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CLOSEASYNCPRIVATE_D__68_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1461A930)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CLOSEASYNCPRIVATE_D__68_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1461B200)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__CloseAsyncPrivate_d__68_TypeDefinitionIndex = 49627;

	struct alignas(8) ManagedWebSocket__CloseAsyncPrivate_d__68
	{
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::String* statusDescription; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x40
		::Il2CppArray<::System::Byte>* _closeBuffer_5__2; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Net::WebSockets::WebSocketCloseStatus closeStatus; // 0x5C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CLOSEASYNCPRIVATE_D__68_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__CLOSEASYNCPRIVATE_D__68_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
