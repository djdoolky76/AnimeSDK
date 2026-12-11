#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net::Security { class SslStream; }
namespace System::Net::WebSockets { class ClientWebSocketOptions; }
namespace System::Net::WebSockets { class WebSocketHandle; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTASYNCCORE_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1460BF30)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTASYNCCORE_D__26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1460D420)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle__ConnectAsyncCore_d__26_TypeDefinitionIndex = 49593;

	struct alignas(8) WebSocketHandle__ConnectAsyncCore_d__26
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Net::Security::SslStream* _sslStream_5__5; // 0x28
		::System::Net::WebSockets::ClientWebSocketOptions* options; // 0x30
		::System::Threading::CancellationTokenRegistration _registration_5__2; // 0x38
		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> _secKeyAndSecWebSocketAccept_5__4; // 0x50
		::System::Byte _padding1[0x8];
		::System::Uri* uri; // 0x60
		::System::IO::Stream* _stream_5__3; // 0x68
		::System::Net::WebSockets::WebSocketHandle* __4__this; // 0x70
		::System::Object* __u__3; // 0x78
		::System::Byte _padding2[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x88
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0xA0
		::System::Int32 __1__state; // 0xB0

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTASYNCCORE_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CONNECTASYNCCORE_D__26_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
