#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }
namespace System::IO { class Stream; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKET_CREATECLIENTWEBSOCKET_OFFSET UNITYSDK_OFFSET(0x14AAF270)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKET_GET_DEFAULTKEEPALIVEINTERVAL_OFFSET UNITYSDK_OFFSET(0x14AAF550)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAF260)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocket_TypeDefinitionIndex = 50424;

	class WebSocket : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKET__CTOR_OFFSET))(this);
		}

		static ::System::Net::WebSockets::WebSocket* CreateClientWebSocket(::System::IO::Stream* A3E079D65E44F451, ::System::String* BF980F60EE21CBDD, ::System::Int32 AC52ED7DA70C6F63, ::System::Int32 F467E14A32B93DAF, ::System::TimeSpan B9D3BC912D8A8A6B, ::System::Boolean B425AD79EFF11680, ::System::ArraySegment_1<::System::Byte> E6FBFD93101A8334)
		{
			return ((::System::Net::WebSockets::WebSocket*(*)(::System::IO::Stream*, ::System::String*, ::System::Int32, ::System::Int32, ::System::TimeSpan, ::System::Boolean, ::System::ArraySegment_1<::System::Byte>))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKET_CREATECLIENTWEBSOCKET_OFFSET))(A3E079D65E44F451, BF980F60EE21CBDD, AC52ED7DA70C6F63, F467E14A32B93DAF, B9D3BC912D8A8A6B, B425AD79EFF11680, E6FBFD93101A8334);
		}

		static ::System::TimeSpan get_DefaultKeepAliveInterval()
		{
			return ((::System::TimeSpan(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKET_GET_DEFAULTKEEPALIVEINTERVAL_OFFSET))();
		}
	};
}
