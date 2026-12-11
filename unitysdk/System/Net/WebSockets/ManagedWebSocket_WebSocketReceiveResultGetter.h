#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketMessageType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WEBSOCKETRECEIVERESULTGETTER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x14616BC0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket_WebSocketReceiveResultGetter_TypeDefinitionIndex = 49617;

	struct alignas(4) ManagedWebSocket_WebSocketReceiveResultGetter
	{
		::System::Net::WebSockets::WebSocketReceiveResult* GetResult(::System::Int32 A8641AFB2F850245, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus> E63DE9D3972931F8, ::System::String* A22776A7EF5FD0E0)
		{
			return ((::System::Net::WebSockets::WebSocketReceiveResult*(*)(::PVOID, ::System::Int32, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus>, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET_WEBSOCKETRECEIVERESULTGETTER_GETRESULT_OFFSET))(this, A8641AFB2F850245, E513B9D8AA9B046A, BDF32656F6E63804, E63DE9D3972931F8, A22776A7EF5FD0E0);
		}
	};
}
