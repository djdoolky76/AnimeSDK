#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORSERVERTOCLOSECONNECTIONASYNC_D__63_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14619330)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORSERVERTOCLOSECONNECTIONASYNC_D__63_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14619DE0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__WaitForServerToCloseConnectionAsync_d__63_TypeDefinitionIndex = 49624;

	struct alignas(8) ManagedWebSocket__WaitForServerToCloseConnectionAsync_d__63
	{
		::System::Threading::CancellationTokenSource* _finalCts_5__2; // 0x10
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationTokenRegistration __7__wrap2; // 0x30
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x50
		::System::Int32 __1__state; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORSERVERTOCLOSECONNECTIONASYNC_D__63_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__WAITFORSERVERTOCLOSECONNECTIONASYNC_D__63_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
