#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net::WebSockets { class ManagedWebSocket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__ENSUREBUFFERCONTAINSASYNC_D__71_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1461C060)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__ENSUREBUFFERCONTAINSASYNC_D__71_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1461C5A0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__EnsureBufferContainsAsync_d__71_TypeDefinitionIndex = 49629;

	struct alignas(8) ManagedWebSocket__EnsureBufferContainsAsync_d__71
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x38
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Boolean throwOnPrematureClosure; // 0x48
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x4C
		::System::Int32 minimumRequiredBytes; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__ENSUREBUFFERCONTAINSASYNC_D__71_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET__ENSUREBUFFERCONTAINSASYNC_D__71_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
