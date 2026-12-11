#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Mono::Net::Security { class MonoTlsStream; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net { class NetworkCredential; }
namespace System::Net { class ServicePoint; }
namespace System::Net { class WebConnectionTunnel; }
namespace System::Net { class WebException; }
namespace System::Net { class WebOperation; }
namespace System::Net { class WebRequestStream; }
namespace System::Net::Sockets { class Socket; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBCONNECTION_CANREUSECONNECTION_OFFSET UNITYSDK_OFFSET(0x14A89680)
#define SYSTEM_NET_WEBCONNECTION_CANREUSE_OFFSET UNITYSDK_OFFSET(0x14A88090)
#define SYSTEM_NET_WEBCONNECTION_CHECKREUSABLE_OFFSET UNITYSDK_OFFSET(0x14A87FD0)
#define SYSTEM_NET_WEBCONNECTION_CLOSESOCKET_OFFSET UNITYSDK_OFFSET(0x14A88240)
#define SYSTEM_NET_WEBCONNECTION_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A880D0)
#define SYSTEM_NET_WEBCONNECTION_CONNECT_OFFSET UNITYSDK_OFFSET(0x14A890D0)
#define SYSTEM_NET_WEBCONNECTION_CONTINUE_OFFSET UNITYSDK_OFFSET(0x14A88A50)
#define SYSTEM_NET_WEBCONNECTION_CREATESTREAM_OFFSET UNITYSDK_OFFSET(0x14A891B0)
#define SYSTEM_NET_WEBCONNECTION_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14A89550)
#define SYSTEM_NET_WEBCONNECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A890A0)
#define SYSTEM_NET_WEBCONNECTION_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A887C0)
#define SYSTEM_NET_WEBCONNECTION_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x14A88C60)
#define SYSTEM_NET_WEBCONNECTION_GET_IDLESINCE_OFFSET UNITYSDK_OFFSET(0x14A890C0)
#define SYSTEM_NET_WEBCONNECTION_GET_NTLMAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x14A89670)
#define SYSTEM_NET_WEBCONNECTION_GET_NTLMCREDENTIAL_OFFSET UNITYSDK_OFFSET(0x14A887B0)
#define SYSTEM_NET_WEBCONNECTION_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x14A89660)
#define SYSTEM_NET_WEBCONNECTION_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET UNITYSDK_OFFSET(0x14A880C0)
#define SYSTEM_NET_WEBCONNECTION_INITCONNECTION_OFFSET UNITYSDK_OFFSET(0x14A88670)
#define SYSTEM_NET_WEBCONNECTION_PREPARESHARINGNTLM_OFFSET UNITYSDK_OFFSET(0x14A88C70)
#define SYSTEM_NET_WEBCONNECTION_READLINE_OFFSET UNITYSDK_OFFSET(0x14A72D50)
#define SYSTEM_NET_WEBCONNECTION_RESETNTLM_OFFSET UNITYSDK_OFFSET(0x14A89570)
#define SYSTEM_NET_WEBCONNECTION_RESET_OFFSET UNITYSDK_OFFSET(0x14A885A0)
#define SYSTEM_NET_WEBCONNECTION_SET_NTLMAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x14A891A0)
#define SYSTEM_NET_WEBCONNECTION_SET_NTLMCREDENTIAL_OFFSET UNITYSDK_OFFSET(0x14A887A0)
#define SYSTEM_NET_WEBCONNECTION_SET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET UNITYSDK_OFFSET(0x14A88A40)
#define SYSTEM_NET_WEBCONNECTION_STARTOPERATION_OFFSET UNITYSDK_OFFSET(0x14A89280)
#define SYSTEM_NET_WEBCONNECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A89090)

namespace System::Net
{
	inline static constexpr unsigned int WebConnection_TypeDefinitionIndex = 50308;

	class WebConnection : public ::System::Object
	{
	public:
		::System::Net::Sockets::Socket* socket; // 0x10
		::System::IO::Stream* networkStream; // 0x18
		::System::Net::NetworkCredential* ntlm_credentials; // 0x20
		::System::Net::ServicePoint* _ServicePoint_k__BackingField; // 0x28
		::Mono::Net::Security::MonoTlsStream* monoTlsStream; // 0x30
		::System::Net::WebOperation* currentOperation; // 0x38
		::System::Net::WebConnectionTunnel* tunnel; // 0x40
		::System::Boolean unsafe_sharing; // 0x48
		::System::Boolean ntlm_authenticated; // 0x49
		::System::Byte _padding0[0x6];
		::System::DateTime idleSince; // 0x50
		::System::Int32 disposed; // 0x58
		::System::Int32 ID; // 0x5C

		::System::Void _ctor(::System::Net::ServicePoint* FDE75F6C766B9636)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION__CTOR_OFFSET))(this, FDE75F6C766B9636);
		}

		::System::Boolean CheckReusable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CHECKREUSABLE_OFFSET))(this);
		}

		::System::Boolean get_UnsafeAuthenticatedConnectionSharing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET))(this);
		}

		::System::Void Close(::System::Boolean F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CLOSE_OFFSET))(this, F872C0FC2BE7DE40);
		}

		::System::Threading::Tasks::Task_1<::System::Net::WebRequestStream*>* InitConnection(::System::Net::WebOperation* AB15D141AA907F63, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::WebRequestStream*>*(*)(::PVOID, ::System::Net::WebOperation*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_INITCONNECTION_OFFSET))(this, AB15D141AA907F63, F1DBA2B15F6F3AC5);
		}

		::System::Void set_NtlmCredential(::System::Net::NetworkCredential* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkCredential*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_SET_NTLMCREDENTIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::NetworkCredential* get_NtlmCredential()
		{
			return ((::System::Net::NetworkCredential*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_NTLMCREDENTIAL_OFFSET))(this);
		}

		static ::System::Boolean ReadLine(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& BE821AEA28752116, ::System::Int32 BE5CF0C79E86B7E6, ::System::String*& F846B53F2831829D)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_READLINE_OFFSET))(BB05D173188559F3, BE821AEA28752116, BE5CF0C79E86B7E6, F846B53F2831829D);
		}

		static ::System::Net::WebException* GetException(::System::Net::WebExceptionStatus B2712A33F3B58580, ::System::Exception* BF2D9C596B514F72)
		{
			return ((::System::Net::WebException*(*)(::System::Net::WebExceptionStatus, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GETEXCEPTION_OFFSET))(B2712A33F3B58580, BF2D9C596B514F72);
		}

		::System::Void set_UnsafeAuthenticatedConnectionSharing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_SET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Continue(::System::Net::WebOperation* FB114E0661DF0A10)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CONTINUE_OFFSET))(this, FB114E0661DF0A10);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::DateTime get_IdleSince()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_IDLESINCE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* Connect(::System::Net::WebOperation* AB15D141AA907F63, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::WebOperation*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CONNECT_OFFSET))(this, AB15D141AA907F63, F1DBA2B15F6F3AC5);
		}

		::System::Void set_NtlmAuthenticated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_SET_NTLMAUTHENTICATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean PrepareSharingNtlm(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_PREPARESHARINGNTLM_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* CreateStream(::System::Net::WebOperation* AB15D141AA907F63, ::System::Boolean FAB74ADE937D192D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::System::Net::WebOperation*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CREATESTREAM_OFFSET))(this, AB15D141AA907F63, FAB74ADE937D192D, F1DBA2B15F6F3AC5);
		}

		::System::Boolean CanReuse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CANREUSE_OFFSET))(this);
		}

		::System::Boolean StartOperation(::System::Net::WebOperation* AB15D141AA907F63, ::System::Boolean FAB74ADE937D192D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::WebOperation*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_STARTOPERATION_OFFSET))(this, AB15D141AA907F63, FAB74ADE937D192D);
		}

		::System::Boolean get_Closed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_CLOSED_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_DISPOSE_1_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_RESET_OFFSET))(this);
		}

		::System::Void CloseSocket()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CLOSESOCKET_OFFSET))(this);
		}

		::System::Net::ServicePoint* get_ServicePoint()
		{
			return ((::System::Net::ServicePoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_SERVICEPOINT_OFFSET))(this);
		}

		::System::Boolean get_NtlmAuthenticated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_GET_NTLMAUTHENTICATED_OFFSET))(this);
		}

		::System::Void ResetNtlm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_RESETNTLM_OFFSET))(this);
		}

		::System::Boolean CanReuseConnection(::System::Net::WebOperation* AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::WebOperation*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTION_CANREUSECONNECTION_OFFSET))(this, AB15D141AA907F63);
		}
	};
}
