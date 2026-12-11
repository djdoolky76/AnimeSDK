#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Net { class IPAddress; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::WebSockets { class WebSocketHandle; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTSOCKETASYNC_D__27_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1460D480)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTSOCKETASYNC_D__27_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1460E530)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle__ConnectSocketAsync_d__27_TypeDefinitionIndex = 49594;

	struct alignas(8) WebSocketHandle__ConnectSocketAsync_d__27
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Net::Sockets::Socket*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Net::Sockets::Socket* _socket_5__4; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Threading::CancellationTokenRegistration __7__wrap5; // 0x38
		::System::Object* __u__1; // 0x50
		::System::Byte _padding1[0x8];
		::Il2CppArray<::System::Net::IPAddress*>* __7__wrap1; // 0x60
		::System::Threading::CancellationTokenRegistration __7__wrap4; // 0x68
		::System::Net::WebSockets::WebSocketHandle* __4__this; // 0x80
		::System::String* host; // 0x88
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x90
		::System::Int32 __1__state; // 0xA0
		::System::Int32 __7__wrap2; // 0xA4
		::System::Int32 port; // 0xA8

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTSOCKETASYNC_D__27_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTSOCKETASYNC_D__27_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
