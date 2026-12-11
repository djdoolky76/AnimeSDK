#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System { class Version; }
namespace System::Net { class BindIPEndPoint; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class IPHostEntry; }
namespace System::Net { class ServicePointManager_SPKey; }
namespace System::Net { class ServicePointScheduler; }
namespace System::Net { class WebOperation; }
namespace System::Net::Sockets { class Socket; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define SYSTEM_NET_SERVICEPOINT_CALLENDPOINTDELEGATE_OFFSET UNITYSDK_OFFSET(0x14648360)
#define SYSTEM_NET_SERVICEPOINT_CLOSECONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x14647940)
#define SYSTEM_NET_SERVICEPOINT_FREESERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x146478C0)
#define SYSTEM_NET_SERVICEPOINT_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x146485E0)
#define SYSTEM_NET_SERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x146481A0)
#define SYSTEM_NET_SERVICEPOINT_GET_HASTIMEDOUT_OFFSET UNITYSDK_OFFSET(0x14647A20)
#define SYSTEM_NET_SERVICEPOINT_GET_HOSTENTRY_OFFSET UNITYSDK_OFFSET(0x14647B90)
#define SYSTEM_NET_SERVICEPOINT_GET_KEY_OFFSET UNITYSDK_OFFSET(0x146478D0)
#define SYSTEM_NET_SERVICEPOINT_GET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x146481B0)
#define SYSTEM_NET_SERVICEPOINT_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x14647930)
#define SYSTEM_NET_SERVICEPOINT_GET_SENDCONTINUE_OFFSET UNITYSDK_OFFSET(0x14648130)
#define SYSTEM_NET_SERVICEPOINT_GET_USECONNECT_OFFSET UNITYSDK_OFFSET(0x146481C0)
#define SYSTEM_NET_SERVICEPOINT_GET_USENAGLEALGORITHM_OFFSET UNITYSDK_OFFSET(0x146477F0)
#define SYSTEM_NET_SERVICEPOINT_GET_USESPROXY_OFFSET UNITYSDK_OFFSET(0x146478B0)
#define SYSTEM_NET_SERVICEPOINT_KEEPALIVESETUP_OFFSET UNITYSDK_OFFSET(0x146487B0)
#define SYSTEM_NET_SERVICEPOINT_PUTBYTES_OFFSET UNITYSDK_OFFSET(0x14647800)
#define SYSTEM_NET_SERVICEPOINT_SENDREQUEST_OFFSET UNITYSDK_OFFSET(0x14648600)
#define SYSTEM_NET_SERVICEPOINT_SETTCPKEEPALIVE_OFFSET UNITYSDK_OFFSET(0x14648270)
#define SYSTEM_NET_SERVICEPOINT_SETVERSION_OFFSET UNITYSDK_OFFSET(0x146478A0)
#define SYSTEM_NET_SERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x14648540)
#define SYSTEM_NET_SERVICEPOINT_SET_EXPECT100CONTINUE_OFFSET UNITYSDK_OFFSET(0x14647920)
#define SYSTEM_NET_SERVICEPOINT_SET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x146485F0)
#define SYSTEM_NET_SERVICEPOINT_SET_SENDCONTINUE_OFFSET UNITYSDK_OFFSET(0x146487A0)
#define SYSTEM_NET_SERVICEPOINT_SET_USECONNECT_OFFSET UNITYSDK_OFFSET(0x14648120)
#define SYSTEM_NET_SERVICEPOINT_SET_USENAGLEALGORITHM_OFFSET UNITYSDK_OFFSET(0x14648110)
#define SYSTEM_NET_SERVICEPOINT_SET_USESPROXY_OFFSET UNITYSDK_OFFSET(0x14648100)
#define SYSTEM_NET_SERVICEPOINT_UPDATECLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x146485A0)
#define SYSTEM_NET_SERVICEPOINT_UPDATESERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x146478E0)
#define SYSTEM_NET_SERVICEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x146481D0)

namespace System::Net
{
	inline static constexpr unsigned int ServicePoint_TypeDefinitionIndex = 49714;

	class ServicePoint : public ::System::Object
	{
	public:
		::System::Net::ServicePointScheduler* _Scheduler_k__BackingField; // 0x10
		::System::Net::IPHostEntry* host; // 0x18
		::System::Version* protocolVersion; // 0x20
		::System::Uri* uri; // 0x28
		::System::Object* m_ServerCertificateOrBytes; // 0x30
		::System::Net::BindIPEndPoint* endPointCallback; // 0x38
		::System::Object* m_ClientCertificateOrBytes; // 0x40
		::System::Net::ServicePointManager_SPKey* _Key_k__BackingField; // 0x48
		::System::Object* hostE; // 0x50
		::System::Int32 maxIdleTime; // 0x58
		::System::Boolean usesProxy; // 0x5C
		::System::Boolean disposed; // 0x5D
		::System::Byte _padding0[0x2];
		::System::DateTime lastDnsResolve; // 0x60
		::System::Boolean useNagle; // 0x68
		::System::Boolean tcp_keepalive; // 0x69
		::System::Boolean useConnect; // 0x6A
		::System::Boolean sendContinue; // 0x6B
		::System::Int32 tcp_keepalive_interval; // 0x6C
		::System::Int32 connectionLimit; // 0x70
		::System::Int32 receiveBufferSize; // 0x74
		::System::Int32 tcp_keepalive_time; // 0x78
		::System::Int32 connectionLeaseTimeout; // 0x7C

		::System::Void _ctor(::System::Net::ServicePointManager_SPKey* A4976DFCF4542F84, ::System::Uri* A5C4E8F89092F484, ::System::Int32 AF14A7F749C26C46, ::System::Int32 AD9A0350EB3EA618)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePointManager_SPKey*, ::System::Uri*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT__CTOR_OFFSET))(this, A4976DFCF4542F84, A5C4E8F89092F484, AF14A7F749C26C46, AD9A0350EB3EA618);
		}

		::System::Boolean get_UseNagleAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_USENAGLEALGORITHM_OFFSET))(this);
		}

		static ::System::Void PutBytes(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::UInt32 EA22924C70403BEB, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_PUTBYTES_OFFSET))(E3FEC88589E9A39C, EA22924C70403BEB, A9B543FB0CE9D405);
		}

		::System::Void SetVersion(::System::Version* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SETVERSION_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::Boolean get_UsesProxy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_USESPROXY_OFFSET))(this);
		}

		::System::Void FreeServicePoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_FREESERVICEPOINT_OFFSET))(this);
		}

		::System::Net::ServicePointManager_SPKey* get_Key()
		{
			return ((::System::Net::ServicePointManager_SPKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_KEY_OFFSET))(this);
		}

		::System::Void UpdateServerCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_UPDATESERVERCERTIFICATE_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Void set_Expect100Continue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_EXPECT100CONTINUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::ServicePointScheduler* get_Scheduler()
		{
			return ((::System::Net::ServicePointScheduler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_SCHEDULER_OFFSET))(this);
		}

		::System::Boolean CloseConnectionGroup(::System::String* F1F02EFC2854AA7F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_CLOSECONNECTIONGROUP_OFFSET))(this, F1F02EFC2854AA7F);
		}

		::System::Boolean get_HasTimedOut()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_HASTIMEDOUT_OFFSET))(this);
		}

		::System::Net::IPHostEntry* get_HostEntry()
		{
			return ((::System::Net::IPHostEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_HOSTENTRY_OFFSET))(this);
		}

		::System::Void set_UsesProxy(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_USESPROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseNagleAlgorithm(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_USENAGLEALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseConnect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_USECONNECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SendContinue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_SENDCONTINUE_OFFSET))(this);
		}

		::System::Int32 get_ConnectionLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_CONNECTIONLIMIT_OFFSET))(this);
		}

		::System::Version* get_ProtocolVersion()
		{
			return ((::System::Version*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_PROTOCOLVERSION_OFFSET))(this);
		}

		::System::Boolean get_UseConnect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_USECONNECT_OFFSET))(this);
		}

		::System::Void SetTcpKeepAlive(::System::Boolean A22745965382A559, ::System::Int32 ABEC040EF3DC1E4A, ::System::Int32 B9D3BC912D8A8A6B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SETTCPKEEPALIVE_OFFSET))(this, A22745965382A559, ABEC040EF3DC1E4A, B9D3BC912D8A8A6B);
		}

		::System::Boolean CallEndPointDelegate(::System::Net::Sockets::Socket* AE279AE1FFEBCFB9, ::System::Net::IPEndPoint* B8C967021D0BED27)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Sockets::Socket*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_CALLENDPOINTDELEGATE_OFFSET))(this, AE279AE1FFEBCFB9, B8C967021D0BED27);
		}

		::System::Void set_ConnectionLimit(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_CONNECTIONLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateClientCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_UPDATECLIENTCERTIFICATE_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Uri* get_Address()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_GET_ADDRESS_OFFSET))(this);
		}

		::System::Void set_Scheduler(::System::Net::ServicePointScheduler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ServicePointScheduler*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_SCHEDULER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendRequest(::System::Net::WebOperation* AB15D141AA907F63, ::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebOperation*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SENDREQUEST_OFFSET))(this, AB15D141AA907F63, B997DA9B9A046EE9);
		}

		::System::Void set_SendContinue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_SET_SENDCONTINUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void KeepAliveSetup(::System::Net::Sockets::Socket* F08C350449F3D966)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINT_KEEPALIVESETUP_OFFSET))(this, F08C350449F3D966);
		}
	};
}
