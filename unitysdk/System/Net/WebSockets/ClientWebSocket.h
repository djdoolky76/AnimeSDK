#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocket.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketMessageType.h"
#include "unitysdk/System/Net/WebSockets/WebSocketState.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ArraySegment_1.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Net::WebSockets { class ClientWebSocketOptions; }
namespace System::Net::WebSockets { class WebSocketHandle; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_ABORT_OFFSET UNITYSDK_OFFSET(0x14A2BA00)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CLOSEASYNC_OFFSET UNITYSDK_OFFSET(0x14A2BF50)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CLOSEOUTPUTASYNC_OFFSET UNITYSDK_OFFSET(0x14A2BC00)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CONNECTASYNCCORE_OFFSET UNITYSDK_OFFSET(0x14A2BC60)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CONNECTASYNC_OFFSET UNITYSDK_OFFSET(0x14A2C190)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A2C0F0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x14A2BFB0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_GET_STATE_OFFSET UNITYSDK_OFFSET(0x14A2C040)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_RECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x14A2BAD0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x14A2BFC0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_THROWIFNOTCONNECTED_OFFSET UNITYSDK_OFFSET(0x14A2BB30)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x14A2BD30)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ClientWebSocket_TypeDefinitionIndex = 50013;

	class ClientWebSocket : public ::System::Net::WebSockets::WebSocket
	{
	public:
		::System::Net::WebSockets::ClientWebSocketOptions* _options; // 0x10
		::System::Net::WebSockets::WebSocketHandle* _innerWebSocket; // 0x18
		::System::Int32 _state; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET__CTOR_OFFSET))(this);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_ABORT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>* ReceiveAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_RECEIVEASYNC_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Void ThrowIfNotConnected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_THROWIFNOTCONNECTED_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* CloseOutputAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CLOSEOUTPUTASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* ConnectAsyncCore(::System::Uri* A5C4E8F89092F484, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Uri*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CONNECTASYNCCORE_OFFSET))(this, A5C4E8F89092F484, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* CloseAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CLOSEASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		::System::Net::WebSockets::ClientWebSocketOptions* get_Options()
		{
			return ((::System::Net::WebSockets::ClientWebSocketOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_GET_OPTIONS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SendAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_SENDASYNC_OFFSET))(this, BB05D173188559F3, E513B9D8AA9B046A, BDF32656F6E63804, F1DBA2B15F6F3AC5);
		}

		::System::Net::WebSockets::WebSocketState get_State()
		{
			return ((::System::Net::WebSockets::WebSocketState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_GET_STATE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DISPOSE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ConnectAsync(::System::Uri* A5C4E8F89092F484, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Uri*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_CONNECTASYNC_OFFSET))(this, A5C4E8F89092F484, F1DBA2B15F6F3AC5);
		}
	};
}
