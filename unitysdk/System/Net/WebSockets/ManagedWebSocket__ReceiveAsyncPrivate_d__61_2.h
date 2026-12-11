#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/ManagedWebSocket_MessageHeader.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncValueTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net::WebSockets { class ManagedWebSocket; }

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket__ReceiveAsyncPrivate_d__61_2_TypeDefinitionIndex = 49622;

	template <typename T1, typename T2>
	struct alignas(8) ManagedWebSocket__ReceiveAsyncPrivate_d__61_2
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::System::Threading::CancellationToken cancellationToken; // 0x0
		::System::Net::WebSockets::ManagedWebSocket* __4__this; // 0x0
		T1 resultGetter; // 0x0
		::System::Memory_1<::System::Byte> payloadBuffer; // 0x0
		::System::Threading::CancellationTokenRegistration _registration_5__2; // 0x0
		::System::Net::WebSockets::ManagedWebSocket_MessageHeader _header_5__3; // 0x0
		::System::Int32 _totalBytesReceived_5__4; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x0
		::System::Object* __u__2; // 0x0
	};
}
