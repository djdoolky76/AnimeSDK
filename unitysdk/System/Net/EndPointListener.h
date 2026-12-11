#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net { class HttpConnection; }
namespace System::Net { class HttpListener; }
namespace System::Net { class HttpListenerContext; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class ListenerPrefix; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::Sockets { class SocketAsyncEventArgs; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define SYSTEM_NET_ENDPOINTLISTENER_ACCEPT_OFFSET UNITYSDK_OFFSET(0x146579F0)
#define SYSTEM_NET_ENDPOINTLISTENER_ADDPREFIX_OFFSET UNITYSDK_OFFSET(0x14656F20)
#define SYSTEM_NET_ENDPOINTLISTENER_ADDSPECIAL_OFFSET UNITYSDK_OFFSET(0x14657300)
#define SYSTEM_NET_ENDPOINTLISTENER_BINDCONTEXT_OFFSET UNITYSDK_OFFSET(0x14608680)
#define SYSTEM_NET_ENDPOINTLISTENER_CHECKIFREMOVE_OFFSET UNITYSDK_OFFSET(0x14658030)
#define SYSTEM_NET_ENDPOINTLISTENER_CLOSE_OFFSET UNITYSDK_OFFSET(0x14658410)
#define SYSTEM_NET_ENDPOINTLISTENER_GET_LISTENER_OFFSET UNITYSDK_OFFSET(0x14657B70)
#define SYSTEM_NET_ENDPOINTLISTENER_MATCHFROMLIST_OFFSET UNITYSDK_OFFSET(0x14656BE0)
#define SYSTEM_NET_ENDPOINTLISTENER_ONACCEPT_OFFSET UNITYSDK_OFFSET(0x146580F0)
#define SYSTEM_NET_ENDPOINTLISTENER_PROCESSACCEPT_OFFSET UNITYSDK_OFFSET(0x14658100)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVECONNECTION_OFFSET UNITYSDK_OFFSET(0x14606A40)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVEPREFIX_OFFSET UNITYSDK_OFFSET(0x14657D00)
#define SYSTEM_NET_ENDPOINTLISTENER_REMOVESPECIAL_OFFSET UNITYSDK_OFFSET(0x14657B80)
#define SYSTEM_NET_ENDPOINTLISTENER_SEARCHLISTENER_OFFSET UNITYSDK_OFFSET(0x14656370)
#define SYSTEM_NET_ENDPOINTLISTENER_UNBINDCONTEXT_OFFSET UNITYSDK_OFFSET(0x14606770)
#define SYSTEM_NET_ENDPOINTLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x14657730)

namespace System::Net
{
	inline static constexpr unsigned int EndPointListener_TypeDefinitionIndex = 49748;

	class EndPointListener : public ::System::Object
	{
	public:
		::System::Net::HttpListener* listener; // 0x10
		::System::Collections::ArrayList* all; // 0x18
		::System::Net::Sockets::Socket* sock; // 0x20
		::System::Collections::ArrayList* unhandled; // 0x28
		::System::Security::Cryptography::X509Certificates::X509Certificate* cert; // 0x30
		::System::Collections::Hashtable* prefixes; // 0x38
		::System::Net::IPEndPoint* endpoint; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Net::HttpConnection*, ::System::Net::HttpConnection*>* unregistered; // 0x48
		::System::Boolean secure; // 0x50

		::System::Void _ctor(::System::Net::HttpListener* FB271D0D56DBF84B, ::System::Net::IPAddress* A5FDA2FC44BA26D5, ::System::Int32 A8E875D4327C2026, ::System::Boolean B4C59B08E0E781F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpListener*, ::System::Net::IPAddress*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER__CTOR_OFFSET))(this, FB271D0D56DBF84B, A5FDA2FC44BA26D5, A8E875D4327C2026, B4C59B08E0E781F2);
		}

		::System::Boolean BindContext(::System::Net::HttpListenerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::HttpListenerContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_BINDCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Net::HttpListener* SearchListener(::System::Uri* A5C4E8F89092F484, ::System::Net::ListenerPrefix*& EBD30E67C619EA94)
		{
			return ((::System::Net::HttpListener*(*)(::PVOID, ::System::Uri*, ::System::Net::ListenerPrefix*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_SEARCHLISTENER_OFFSET))(this, A5C4E8F89092F484, EBD30E67C619EA94);
		}

		::System::Net::HttpListener* MatchFromList(::System::String* A7E857C37D346160, ::System::String* F3750C4E81B54C2E, ::System::Collections::ArrayList* E35136D3F9C59332, ::System::Net::ListenerPrefix*& EBD30E67C619EA94)
		{
			return ((::System::Net::HttpListener*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_MATCHFROMLIST_OFFSET))(this, A7E857C37D346160, F3750C4E81B54C2E, E35136D3F9C59332, EBD30E67C619EA94);
		}

		::System::Void AddPrefix(::System::Net::ListenerPrefix* EBD30E67C619EA94, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_ADDPREFIX_OFFSET))(this, EBD30E67C619EA94, FB271D0D56DBF84B);
		}

		::System::Void RemoveConnection(::System::Net::HttpConnection* B8C6EB24428D8042)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpConnection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_REMOVECONNECTION_OFFSET))(this, B8C6EB24428D8042);
		}

		::System::Net::HttpListener* get_Listener()
		{
			return ((::System::Net::HttpListener*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_GET_LISTENER_OFFSET))(this);
		}

		::System::Boolean RemoveSpecial(::System::Collections::ArrayList* EB653EBAC8F8AADA, ::System::Net::ListenerPrefix* EBD30E67C619EA94)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_REMOVESPECIAL_OFFSET))(this, EB653EBAC8F8AADA, EBD30E67C619EA94);
		}

		::System::Void RemovePrefix(::System::Net::ListenerPrefix* EBD30E67C619EA94, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ListenerPrefix*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_REMOVEPREFIX_OFFSET))(this, EBD30E67C619EA94, FB271D0D56DBF84B);
		}

		::System::Void CheckIfRemove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_CHECKIFREMOVE_OFFSET))(this);
		}

		::System::Void UnbindContext(::System::Net::HttpListenerContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpListenerContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_UNBINDCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void OnAccept(::System::Object* E2BC5F5CB3DD818F, ::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_ONACCEPT_OFFSET))(E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		static ::System::Void ProcessAccept(::System::Net::Sockets::SocketAsyncEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::Net::Sockets::SocketAsyncEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_PROCESSACCEPT_OFFSET))(B16B01AD73B7A9C7);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_CLOSE_OFFSET))(this);
		}

		::System::Void AddSpecial(::System::Collections::ArrayList* EB653EBAC8F8AADA, ::System::Net::ListenerPrefix* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Net::ListenerPrefix*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_ADDSPECIAL_OFFSET))(this, EB653EBAC8F8AADA, EBD30E67C619EA94);
		}

		static ::System::Void Accept(::System::Net::Sockets::Socket* F08C350449F3D966, ::System::Net::Sockets::SocketAsyncEventArgs* E0AE31CDB5AC59D6, ::System::Net::Sockets::Socket*& F038054FC2F41050)
		{
			return ((::System::Void(*)(::System::Net::Sockets::Socket*, ::System::Net::Sockets::SocketAsyncEventArgs*, ::System::Net::Sockets::Socket*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTLISTENER_ACCEPT_OFFSET))(F08C350449F3D966, E0AE31CDB5AC59D6, F038054FC2F41050);
		}
	};
}
