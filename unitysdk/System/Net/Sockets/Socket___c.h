#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class IOAsyncCallback; }
namespace System { class IOAsyncResult; }
namespace System { template <typename T> class Func_1; }
namespace System::Net::Sockets { class SocketAsyncEventArgs; }
namespace System::Net::Sockets { class Socket_AwaitableSocketAsyncEventArgs; }
namespace System::Net::Sockets { class Socket_CachedEventArgs; }

#define SYSTEM_NET_SOCKETS_SOCKET___C__BEGINSENDTO_B__310_0_OFFSET UNITYSDK_OFFSET(0x14A02270)
#define SYSTEM_NET_SOCKETS_SOCKET___C__BEGINSEND_B__297_0_OFFSET UNITYSDK_OFFSET(0x14A02220)
#define SYSTEM_NET_SOCKETS_SOCKET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A010C0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__CONNECTASYNC_B__10_0_OFFSET UNITYSDK_OFFSET(0x14A010F0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14A010E0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNCAPM_B__15_0_OFFSET UNITYSDK_OFFSET(0x14A013A0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNCAPM_B__15_1_OFFSET UNITYSDK_OFFSET(0x14A01610)
#define SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNC_B__14_0_OFFSET UNITYSDK_OFFSET(0x14A012D0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNC_B__14_1_OFFSET UNITYSDK_OFFSET(0x14A01300)
#define SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCAPM_B__23_0_OFFSET UNITYSDK_OFFSET(0x14A01B80)
#define SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCAPM_B__23_1_OFFSET UNITYSDK_OFFSET(0x14A01DF0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCFORNETWORKSTREAM_B__22_0_OFFSET UNITYSDK_OFFSET(0x14A01AB0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCFORNETWORKSTREAM_B__22_1_OFFSET UNITYSDK_OFFSET(0x14A01AE0)
#define SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNC_B__295_0_OFFSET UNITYSDK_OFFSET(0x14A021D0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_0_OFFSET UNITYSDK_OFFSET(0x14A022C0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_10_OFFSET UNITYSDK_OFFSET(0x14A03660)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_11_OFFSET UNITYSDK_OFFSET(0x14A039B0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_12_OFFSET UNITYSDK_OFFSET(0x14A03C60)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_13_OFFSET UNITYSDK_OFFSET(0x14A03E00)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_14_OFFSET UNITYSDK_OFFSET(0x14A040D0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_15_OFFSET UNITYSDK_OFFSET(0x14A042B0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_16_OFFSET UNITYSDK_OFFSET(0x14A04600)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_17_OFFSET UNITYSDK_OFFSET(0x14A047A0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_1_OFFSET UNITYSDK_OFFSET(0x14A02360)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_2_OFFSET UNITYSDK_OFFSET(0x14A023E0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_3_OFFSET UNITYSDK_OFFSET(0x14A02460)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_4_OFFSET UNITYSDK_OFFSET(0x14A027E0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_5_OFFSET UNITYSDK_OFFSET(0x14A02910)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_6_OFFSET UNITYSDK_OFFSET(0x14A02BC0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_7_OFFSET UNITYSDK_OFFSET(0x14A02E70)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_8_OFFSET UNITYSDK_OFFSET(0x14A032A0)
#define SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_9_OFFSET UNITYSDK_OFFSET(0x14A03550)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int Socket___c_TypeDefinitionIndex = 49854;

	class Socket___c : public ::System::Object
	{
	public:
		static ::System::AsyncCallback** StaticGet___9__23_1()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x271F0, 2);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__22_1()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x271F8, 2);
		}
		static ::System::IOAsyncCallback** StaticGet___9__310_0()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27200, 2);
		}
		static ::System::AsyncCallback** StaticGet___9__15_1()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27208, 2);
		}
		static ::System::AsyncCallback** StaticGet___9__10_0()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27210, 2);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__14_0()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27218, 2);
		}
		static ::System::IOAsyncCallback** StaticGet___9__297_0()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27220, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27228, 2);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__22_0()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27230, 2);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__14_1()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27238, 2);
		}
		static ::System::AsyncCallback** StaticGet___9__23_0()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27240, 2);
		}
		static ::System::IOAsyncCallback** StaticGet___9__295_0()
		{
			return (::System::IOAsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27248, 2);
		}
		static ::System::AsyncCallback** StaticGet___9__15_0()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(Socket___c_TypeDefinitionIndex)->GetStaticField(0x27250, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__CTOR_OFFSET))(this);
		}

		::System::Void _ConnectAsync_b__10_0(::System::IAsyncResult* B285ECCE610E3000)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__CONNECTASYNC_B__10_0_OFFSET))(this, B285ECCE610E3000);
		}

		::System::Net::Sockets::Socket_CachedEventArgs* _ReceiveAsync_b__14_0()
		{
			return ((::System::Net::Sockets::Socket_CachedEventArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNC_B__14_0_OFFSET))(this);
		}

		::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs* _ReceiveAsync_b__14_1()
		{
			return ((::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNC_B__14_1_OFFSET))(this);
		}

		::System::Void _ReceiveAsyncApm_b__15_0(::System::IAsyncResult* B285ECCE610E3000)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNCAPM_B__15_0_OFFSET))(this, B285ECCE610E3000);
		}

		::System::Void _ReceiveAsyncApm_b__15_1(::System::IAsyncResult* B285ECCE610E3000)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__RECEIVEASYNCAPM_B__15_1_OFFSET))(this, B285ECCE610E3000);
		}

		::System::Net::Sockets::Socket_CachedEventArgs* _SendAsyncForNetworkStream_b__22_0()
		{
			return ((::System::Net::Sockets::Socket_CachedEventArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCFORNETWORKSTREAM_B__22_0_OFFSET))(this);
		}

		::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs* _SendAsyncForNetworkStream_b__22_1()
		{
			return ((::System::Net::Sockets::Socket_AwaitableSocketAsyncEventArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCFORNETWORKSTREAM_B__22_1_OFFSET))(this);
		}

		::System::Void _SendAsyncApm_b__23_0(::System::IAsyncResult* B285ECCE610E3000)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCAPM_B__23_0_OFFSET))(this, B285ECCE610E3000);
		}

		::System::Void _SendAsyncApm_b__23_1(::System::IAsyncResult* B285ECCE610E3000)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNCAPM_B__23_1_OFFSET))(this, B285ECCE610E3000);
		}

		::System::Void _SendAsync_b__295_0(::System::IOAsyncResult* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__SENDASYNC_B__295_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _BeginSend_b__297_0(::System::IOAsyncResult* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__BEGINSEND_B__297_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void _BeginSendTo_b__310_0(::System::IOAsyncResult* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C__BEGINSENDTO_B__310_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __cctor_b__367_0(::System::Object* F26414C46C419C55, ::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_0_OFFSET))(this, F26414C46C419C55, E0AE31CDB5AC59D6);
		}

		::System::Void __cctor_b__367_1(::System::Object* F26414C46C419C55, ::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_1_OFFSET))(this, F26414C46C419C55, E0AE31CDB5AC59D6);
		}

		::System::Void __cctor_b__367_2(::System::Object* F26414C46C419C55, ::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_2_OFFSET))(this, F26414C46C419C55, E0AE31CDB5AC59D6);
		}

		::System::Void __cctor_b__367_3(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_3_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_4(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_4_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_5(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_5_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_6(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_6_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_7(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_7_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_8(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_8_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_9(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_9_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_10(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_10_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_11(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_11_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_12(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_12_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_13(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_13_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_14(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_14_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_15(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_15_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_16(::System::IOAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_16_OFFSET))(this, E926C80EBF14972B);
		}

		::System::Void __cctor_b__367_17(::System::IAsyncResult* E926C80EBF14972B)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKET___C___CCTOR_B__367_17_OFFSET))(this, E926C80EBF14972B);
		}
	};
}
