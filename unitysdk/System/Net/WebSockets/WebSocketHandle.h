#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketMessageType.h"
#include "unitysdk/System/Net/WebSockets/WebSocketState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ArraySegment_1.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::WebSockets { class ClientWebSocketOptions; }
namespace System::Net::WebSockets { class WebSocket; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }
namespace System::Text { class Encoding; }
namespace System::Text { class StringBuilder; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_ABORT_OFFSET UNITYSDK_OFFSET(0x1460BAB0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_BUILDREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x1460AB40)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CHECKPLATFORMSUPPORT_OFFSET UNITYSDK_OFFSET(0x1460B6A0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CLOSEASYNC_OFFSET UNITYSDK_OFFSET(0x1460B6B0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CLOSEOUTPUTASYNC_OFFSET UNITYSDK_OFFSET(0x1460BA80)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CONNECTASYNCCORE_OFFSET UNITYSDK_OFFSET(0x1460B710)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CONNECTSOCKETASYNC_OFFSET UNITYSDK_OFFSET(0x1460B840)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CREATESECKEYANDSECWEBSOCKETACCEPT_OFFSET UNITYSDK_OFFSET(0x1460B3A0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CREATE_OFFSET UNITYSDK_OFFSET(0x1460AA60)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1460AB10)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1460B6E0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x1460B690)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_PARSEANDVALIDATECONNECTRESPONSEASYNC_OFFSET UNITYSDK_OFFSET(0x1460BB40)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_READRESPONSEHEADERLINEASYNC_OFFSET UNITYSDK_OFFSET(0x1460BC70)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_RECEIVEASYNC_OFFSET UNITYSDK_OFFSET(0x1460BB00)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x1460B7F0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_VALIDATEANDTRACKHEADER_OFFSET UNITYSDK_OFFSET(0x1460B960)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1460B380)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1460AAD0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle_TypeDefinitionIndex = 49598;

	class WebSocketHandle : public ::System::Object
	{
	public:
		static ::System::Text::Encoding** StaticGet_s_defaultHttpEncoding()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle_TypeDefinitionIndex)->GetStaticField(0x26DB0, 2);
		}
		static ::System::Text::StringBuilder** StaticGet_t_cachedStringBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Net::WebSockets::WebSocket* _webSocket; // 0x10
		::System::Threading::CancellationTokenSource* _abortSource; // 0x18
		::System::Net::WebSockets::WebSocketState _state; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE__CTOR_OFFSET))(this);
		}

		static ::System::Net::WebSockets::WebSocketHandle* Create()
		{
			return ((::System::Net::WebSockets::WebSocketHandle*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CREATE_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_DISPOSE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* BuildRequestHeader(::System::Uri* A5C4E8F89092F484, ::System::Net::WebSockets::ClientWebSocketOptions* ACC27FDF5E202582, ::System::String* E587529A6339D914)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Uri*, ::System::Net::WebSockets::ClientWebSocketOptions*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_BUILDREQUESTHEADER_OFFSET))(A5C4E8F89092F484, ACC27FDF5E202582, E587529A6339D914);
		}

		static ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> CreateSecKeyAndSecWebSocketAccept()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CREATESECKEYANDSECWEBSOCKETACCEPT_OFFSET))();
		}

		static ::System::Boolean IsValid(::System::Net::WebSockets::WebSocketHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::System::Net::WebSockets::WebSocketHandle*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_ISVALID_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Void CheckPlatformSupport()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CHECKPLATFORMSUPPORT_OFFSET))();
		}

		::System::Threading::Tasks::Task* CloseAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CLOSEASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		::System::Net::WebSockets::WebSocketState get_State()
		{
			return ((::System::Net::WebSockets::WebSocketState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_GET_STATE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ConnectAsyncCore(::System::Uri* A5C4E8F89092F484, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Net::WebSockets::ClientWebSocketOptions* ACC27FDF5E202582)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Uri*, ::System::Threading::CancellationToken, ::System::Net::WebSockets::ClientWebSocketOptions*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CONNECTASYNCCORE_OFFSET))(this, A5C4E8F89092F484, F1DBA2B15F6F3AC5, ACC27FDF5E202582);
		}

		::System::Threading::Tasks::Task* SendAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_SENDASYNC_OFFSET))(this, BB05D173188559F3, E513B9D8AA9B046A, BDF32656F6E63804, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Sockets::Socket*>* ConnectSocketAsync(::System::String* A7E857C37D346160, ::System::Int32 A8E875D4327C2026, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Sockets::Socket*>*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CONNECTSOCKETASYNC_OFFSET))(this, A7E857C37D346160, A8E875D4327C2026, F1DBA2B15F6F3AC5);
		}

		static ::System::Void ValidateAndTrackHeader(::System::String* AB08264512AA2424, ::System::String* F1C9D8A612C0B90E, ::System::String* FF094DE8ED9996C9, ::System::String* A8130A0C6247B2DE, ::System::Boolean& EB05EF70F05407D8)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_VALIDATEANDTRACKHEADER_OFFSET))(AB08264512AA2424, F1C9D8A612C0B90E, FF094DE8ED9996C9, A8130A0C6247B2DE, EB05EF70F05407D8);
		}

		::System::Threading::Tasks::Task* CloseOutputAsync(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_CLOSEOUTPUTASYNC_OFFSET))(this, E63DE9D3972931F8, B4F44C3A4F26B2CD, F1DBA2B15F6F3AC5);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_ABORT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>* ReceiveAsync(::System::ArraySegment_1<::System::Byte> BB05D173188559F3, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebSockets::WebSocketReceiveResult*>*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_RECEIVEASYNC_OFFSET))(this, BB05D173188559F3, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* ParseAndValidateConnectResponseAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::WebSockets::ClientWebSocketOptions* ACC27FDF5E202582, ::System::String* F7318A9DEB9FA780, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::WebSockets::ClientWebSocketOptions*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_PARSEANDVALIDATECONNECTRESPONSEASYNC_OFFSET))(this, EB30153A0677D6FC, ACC27FDF5E202582, F7318A9DEB9FA780, F1DBA2B15F6F3AC5);
		}

		static ::System::Threading::Tasks::Task_1<::System::String*>* ReadResponseHeaderLineAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE_READRESPONSEHEADERLINEASYNC_OFFSET))(EB30153A0677D6FC, F1DBA2B15F6F3AC5);
		}
	};
}
