#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebSockets/WebSocketCloseStatus.h"
#include "unitysdk/System/Net/WebSockets/WebSocketState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ArraySegment_1.h"

namespace System { class String; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_THROWIFINVALIDSTATE_OFFSET UNITYSDK_OFFSET(0x14ADAFC0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATEARRAYSEGMENT_OFFSET UNITYSDK_OFFSET(0x14ADB150)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATECLOSESTATUS_OFFSET UNITYSDK_OFFSET(0x14ADB390)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATESUBPROTOCOL_OFFSET UNITYSDK_OFFSET(0x14ADB610)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketValidate_TypeDefinitionIndex = 50516;

	class WebSocketValidate : public ::System::Object
	{
	public:
		static ::System::Void ThrowIfInvalidState(::System::Net::WebSockets::WebSocketState B4373DB8008C0037, ::System::Boolean A5DFA23467C708BF, ::Il2CppArray<::System::Net::WebSockets::WebSocketState>* F17AAC39C76CD69D)
		{
			return ((::System::Void(*)(::System::Net::WebSockets::WebSocketState, ::System::Boolean, ::Il2CppArray<::System::Net::WebSockets::WebSocketState>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_THROWIFINVALIDSTATE_OFFSET))(B4373DB8008C0037, A5DFA23467C708BF, F17AAC39C76CD69D);
		}

		static ::System::Void ValidateArraySegment(::System::ArraySegment_1<::System::Byte> AFEBFDCDA429D754, ::System::String* FCBF7C20B6338A31)
		{
			return ((::System::Void(*)(::System::ArraySegment_1<::System::Byte>, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATEARRAYSEGMENT_OFFSET))(AFEBFDCDA429D754, FCBF7C20B6338A31);
		}

		static ::System::Void ValidateCloseStatus(::System::Net::WebSockets::WebSocketCloseStatus E63DE9D3972931F8, ::System::String* B4F44C3A4F26B2CD)
		{
			return ((::System::Void(*)(::System::Net::WebSockets::WebSocketCloseStatus, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATECLOSESTATUS_OFFSET))(E63DE9D3972931F8, B4F44C3A4F26B2CD);
		}

		static ::System::Void ValidateSubprotocol(::System::String* BF980F60EE21CBDD)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETVALIDATE_VALIDATESUBPROTOCOL_OFFSET))(BF980F60EE21CBDD);
		}
	};
}
