#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1460BD90)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTASYNCCORE_B__26_0_OFFSET UNITYSDK_OFFSET(0x1460BDE0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTSOCKETASYNC_B__27_0_OFFSET UNITYSDK_OFFSET(0x1460BE70)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTSOCKETASYNC_B__27_1_OFFSET UNITYSDK_OFFSET(0x1460BED0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1460BDD0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketHandle___c_TypeDefinitionIndex = 49592;

	class WebSocketHandle___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle___c_TypeDefinitionIndex)->GetStaticField(0x26DB8, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__26_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle___c_TypeDefinitionIndex)->GetStaticField(0x26DC0, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__27_1()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle___c_TypeDefinitionIndex)->GetStaticField(0x26DC8, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__27_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WebSocketHandle___c_TypeDefinitionIndex)->GetStaticField(0x26DD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CTOR_OFFSET))(this);
		}

		::System::Void _ConnectAsyncCore_b__26_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTASYNCCORE_B__26_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _ConnectSocketAsync_b__27_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTSOCKETASYNC_B__27_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _ConnectSocketAsync_b__27_1(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETHANDLE___C__CONNECTSOCKETASYNC_B__27_1_OFFSET))(this, F26414C46C419C55);
		}
	};
}
