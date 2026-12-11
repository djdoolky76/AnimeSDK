#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_HTTP_HTTPUTILITIES_ISSECUREWEBSOCKETSCHEME_OFFSET UNITYSDK_OFFSET(0x147BE8A0)
#define SYSTEM_NET_HTTP_HTTPUTILITIES_ISSUPPORTEDSECURESCHEME_OFFSET UNITYSDK_OFFSET(0x147BA980)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpUtilities_TypeDefinitionIndex = 59770;

	class HttpUtilities : public ::System::Object
	{
	public:
		static ::System::Boolean IsSupportedSecureScheme(::System::String* BAF36548B016C114)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPUTILITIES_ISSUPPORTEDSECURESCHEME_OFFSET))(BAF36548B016C114);
		}

		static ::System::Boolean IsSecureWebSocketScheme(::System::String* BAF36548B016C114)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPUTILITIES_ISSECUREWEBSOCKETSCHEME_OFFSET))(BAF36548B016C114);
		}
	};
}
