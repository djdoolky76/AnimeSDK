#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketMessageType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1460A960)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_ENDOFMESSAGE_OFFSET UNITYSDK_OFFSET(0x1460A9F0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x1460A9E0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1460AA00)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x1460A970)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketReceiveResult_TypeDefinitionIndex = 49590;

	class WebSocketReceiveResult : public ::System::Object
	{
	public:
		::System::String* _CloseStatusDescription_k__BackingField; // 0x10
		::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus> _CloseStatus_k__BackingField; // 0x18
		::System::Int32 _Count_k__BackingField; // 0x20
		::System::Boolean _EndOfMessage_k__BackingField; // 0x24
		::System::Byte _padding0[0x3];
		::System::Net::WebSockets::WebSocketMessageType _MessageType_k__BackingField; // 0x28

		::System::Void _ctor(::System::Int32 A8641AFB2F850245, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804, ::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus> E63DE9D3972931F8, ::System::String* B99D23E720C24460)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean, ::System::Nullable_1<::System::Net::WebSockets::WebSocketCloseStatus>, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT__CTOR_OFFSET))(this, A8641AFB2F850245, E513B9D8AA9B046A, BDF32656F6E63804, E63DE9D3972931F8, B99D23E720C24460);
		}

		::System::Void _ctor_1(::System::Int32 A8641AFB2F850245, ::System::Net::WebSockets::WebSocketMessageType E513B9D8AA9B046A, ::System::Boolean BDF32656F6E63804)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Net::WebSockets::WebSocketMessageType, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT__CTOR_1_OFFSET))(this, A8641AFB2F850245, E513B9D8AA9B046A, BDF32656F6E63804);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_COUNT_OFFSET))(this);
		}

		::System::Net::WebSockets::WebSocketMessageType get_MessageType()
		{
			return ((::System::Net::WebSockets::WebSocketMessageType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Boolean get_EndOfMessage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETRECEIVERESULT_GET_ENDOFMESSAGE_OFFSET))(this);
		}
	};
}
