#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Uri; }
namespace System::Net { class ICredentials; }

#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GETPROXY_OFFSET UNITYSDK_OFFSET(0x14A2C620)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A2C5C0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14A2C580)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0x14A2C650)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A2C5F0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A2C690)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x14A2C680)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ClientWebSocket_DefaultWebProxy_TypeDefinitionIndex = 50011;

	class ClientWebSocket_DefaultWebProxy : public ::System::Object
	{
	public:
		static ::System::Net::WebSockets::ClientWebSocket_DefaultWebProxy** StaticGet__Instance_k__BackingField()
		{
			return (::System::Net::WebSockets::ClientWebSocket_DefaultWebProxy**)Il2CppClass::FromTypeDefinitionIndex(ClientWebSocket_DefaultWebProxy_TypeDefinitionIndex)->GetStaticField(0x272A8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY__CCTOR_OFFSET))();
		}

		static ::System::Net::WebSockets::ClientWebSocket_DefaultWebProxy* get_Instance()
		{
			return ((::System::Net::WebSockets::ClientWebSocket_DefaultWebProxy*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GET_INSTANCE_OFFSET))();
		}

		::System::Net::ICredentials* get_Credentials()
		{
			return ((::System::Net::ICredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void set_Credentials(::System::Net::ICredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* GetProxy(::System::Uri* A5EC181AC2EC5E6E)
		{
			return ((::System::Uri*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_GETPROXY_OFFSET))(this, A5EC181AC2EC5E6E);
		}

		::System::Boolean IsBypassed(::System::Uri* A7E857C37D346160)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKET_DEFAULTWEBPROXY_ISBYPASSED_OFFSET))(this, A7E857C37D346160);
		}
	};
}
