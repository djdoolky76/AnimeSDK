#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::WebSockets { class ClientWebSocketOptions; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__PARSEANDVALIDATECONNECTRESPONSEASYNC_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1460E5C0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__PARSEANDVALIDATECONNECTRESPONSEASYNC_D__30_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1460F2E0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle__ParseAndValidateConnectResponseAsync_d__30_TypeDefinitionIndex = 49596;

	struct alignas(8) WebSocketHandle__ParseAndValidateConnectResponseAsync_d__30
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Net::WebSockets::ClientWebSocketOptions* options; // 0x18
		::System::IO::Stream* stream; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::System::String* expectedSecWebSocketAccept; // 0x40
		::System::Object* __u__1; // 0x48
		::System::Byte _padding1[0x8];
		::System::String* _subprotocol_5__5; // 0x58
		::System::Boolean _foundConnection_5__3; // 0x60
		::System::Boolean _foundSecWebSocketAccept_5__4; // 0x61
		::System::Boolean _foundUpgrade_5__2; // 0x62
		::System::Byte _padding2[0x1];
		::System::Int32 __1__state; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__PARSEANDVALIDATECONNECTRESPONSEASYNC_D__30_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__PARSEANDVALIDATECONNECTRESPONSEASYNC_D__30_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
