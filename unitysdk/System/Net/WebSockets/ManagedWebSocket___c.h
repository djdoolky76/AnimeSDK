#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Threading { class TimerCallback; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14616C60)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14616CA0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__SENDFRAMEFALLBACKASYNC_B__56_0_OFFSET UNITYSDK_OFFSET(0x14616E30)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__SENDKEEPALIVEFRAMEASYNC_B__58_0_OFFSET UNITYSDK_OFFSET(0x14616EA0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__WAITFORSERVERTOCLOSECONNECTIONASYNC_B__63_0_OFFSET UNITYSDK_OFFSET(0x14616ED0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C___CTOR_B__36_0_OFFSET UNITYSDK_OFFSET(0x14616CB0)
#define SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C___CTOR_B__36_1_OFFSET UNITYSDK_OFFSET(0x14616DD0)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ManagedWebSocket___c_TypeDefinitionIndex = 49618;

	class ManagedWebSocket___c : public ::System::Object
	{
	public:
		static ::System::Threading::TimerCallback** StaticGet___9__36_1()
		{
			return (::System::Threading::TimerCallback**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26D80, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__56_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26D88, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__36_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26D90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26D98, 2);
		}
		static ::System::Action_1<::System::Threading::Tasks::Task*>** StaticGet___9__58_0()
		{
			return (::System::Action_1<::System::Threading::Tasks::Task*>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26DA0, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__63_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ManagedWebSocket___c_TypeDefinitionIndex)->GetStaticField(0x26DA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__36_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C___CTOR_B__36_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __ctor_b__36_1(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C___CTOR_B__36_1_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _SendFrameFallbackAsync_b__56_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__SENDFRAMEFALLBACKASYNC_B__56_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _SendKeepAliveFrameAsync_b__58_0(::System::Threading::Tasks::Task* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::Tasks::Task*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__SENDKEEPALIVEFRAMEASYNC_B__58_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void _WaitForServerToCloseConnectionAsync_b__63_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_MANAGEDWEBSOCKET___C__WAITFORSERVERTOCLOSECONNECTIONASYNC_B__63_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
