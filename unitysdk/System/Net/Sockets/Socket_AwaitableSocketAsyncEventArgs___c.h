#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ContextCallback; }
namespace System::Threading { class SendOrPostCallback; }

#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A00EA0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A00EE0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__INVOKECONTINUATION_B__20_0_OFFSET UNITYSDK_OFFSET(0x14A00F70)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__ONCOMPLETED_B__14_0_OFFSET UNITYSDK_OFFSET(0x14A00EF0)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C___CCTOR_B__27_0_OFFSET UNITYSDK_OFFSET(0x14A01000)
#define SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C___CCTOR_B__27_1_OFFSET UNITYSDK_OFFSET(0x14A01060)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket_AwaitableSocketAsyncEventArgs___c_TypeDefinitionIndex = 49851;

	class Socket_AwaitableSocketAsyncEventArgs___c : public ::System::Object
	{
	public:
		static ::System::Threading::ContextCallback** StaticGet___9__14_0()
		{
			return (::System::Threading::ContextCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs___c_TypeDefinitionIndex)->GetStaticField(0x27368, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs___c_TypeDefinitionIndex)->GetStaticField(0x27370, 2);
		}
		static ::System::Threading::SendOrPostCallback** StaticGet___9__20_0()
		{
			return (::System::Threading::SendOrPostCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket_AwaitableSocketAsyncEventArgs___c_TypeDefinitionIndex)->GetStaticField(0x27378, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnCompleted_b__14_0(::System::Object* F12853FD2F8D009E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__ONCOMPLETED_B__14_0_OFFSET))(this, F12853FD2F8D009E);
		}

		::System::Void _InvokeContinuation_b__20_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C__INVOKECONTINUATION_B__20_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __cctor_b__27_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C___CCTOR_B__27_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __cctor_b__27_1(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET_AWAITABLESOCKETASYNCEVENTARGS___C___CCTOR_B__27_1_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
