#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsSslError.h"
#include "unitysdk/Mono/Net/Security/MobileTlsContext.h"
#include "unitysdk/Mono/Security/Interface/TlsProtocolCode.h"
#include "unitysdk/Mono/Security/Interface/TlsProtocols.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Mono::Btls { class MonoBtlsBio; }
namespace Mono::Btls { class MonoBtlsSsl; }
namespace Mono::Btls { class MonoBtlsSslCtx; }
namespace Mono::Btls { class MonoBtlsX509StoreCtx; }
namespace Mono::Btls { class X509CertificateImplBtls; }
namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace Mono::Net::Security { class MonoSslAuthenticationOptions; }
namespace Mono::Security::Interface { class MonoTlsConnectionInfo; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define MONO_BTLS_MONOBTLSCONTEXT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14A5DA80)
#define MONO_BTLS_MONOBTLSCONTEXT_DOPROCESSHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A5D9A0)
#define MONO_BTLS_MONOBTLSCONTEXT_FINISHHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A5EA30)
#define MONO_BTLS_MONOBTLSCONTEXT_FLUSH_OFFSET UNITYSDK_OFFSET(0x14A5C080)
#define MONO_BTLS_MONOBTLSCONTEXT_GETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14A5D510)
#define MONO_BTLS_MONOBTLSCONTEXT_GETPEERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A5E1B0)
#define MONO_BTLS_MONOBTLSCONTEXT_GETPRIVATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A5E330)
#define MONO_BTLS_MONOBTLSCONTEXT_GETPROTOCOL_OFFSET UNITYSDK_OFFSET(0x14A5ED90)
#define MONO_BTLS_MONOBTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x14A5CC60)
#define MONO_BTLS_MONOBTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A5D990)
#define MONO_BTLS_MONOBTLSCONTEXT_GET_REMOTECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A5EE40)
#define MONO_BTLS_MONOBTLSCONTEXT_INITIALIZECONNECTION_OFFSET UNITYSDK_OFFSET(0x14A5C240)
#define MONO_BTLS_MONOBTLSCONTEXT_INITIALIZESESSION_OFFSET UNITYSDK_OFFSET(0x14A5EA50)
#define MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_CLOSE_OFFSET UNITYSDK_OFFSET(0x14A5F360)
#define MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_FLUSH_OFFSET UNITYSDK_OFFSET(0x14A5E9F0)
#define MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_READ_OFFSET UNITYSDK_OFFSET(0x14A5E850)
#define MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_WRITE_OFFSET UNITYSDK_OFFSET(0x14A5DD80)
#define MONO_BTLS_MONOBTLSCONTEXT_PENDINGRENEGOTIATION_OFFSET UNITYSDK_OFFSET(0x14A5F310)
#define MONO_BTLS_MONOBTLSCONTEXT_PROCESSHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A5E680)
#define MONO_BTLS_MONOBTLSCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0x14A5DBC0)
#define MONO_BTLS_MONOBTLSCONTEXT_RENEGOTIATE_OFFSET UNITYSDK_OFFSET(0x14A5F330)
#define MONO_BTLS_MONOBTLSCONTEXT_SELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A5E0F0)
#define MONO_BTLS_MONOBTLSCONTEXT_SERVERNAMECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A5EDE0)
#define MONO_BTLS_MONOBTLSCONTEXT_SETPRIVATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A5C700)
#define MONO_BTLS_MONOBTLSCONTEXT_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14A5D930)
#define MONO_BTLS_MONOBTLSCONTEXT_STARTHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A5C0B0)
#define MONO_BTLS_MONOBTLSCONTEXT_VERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A5CC70)
#define MONO_BTLS_MONOBTLSCONTEXT_WRITE_OFFSET UNITYSDK_OFFSET(0x14A5EBC0)
#define MONO_BTLS_MONOBTLSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5EA00)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsContext_TypeDefinitionIndex = 50159;

	class MonoBtlsContext : public ::Mono::Net::Security::MobileTlsContext
	{
	public:
		::Mono::Btls::X509CertificateImplBtls* nativeClientCertificate; // 0x50
		::Mono::Security::Interface::MonoTlsConnectionInfo* connectionInfo; // 0x58
		::Mono::Btls::MonoBtlsSsl* ssl; // 0x60
		::System::Security::Cryptography::X509Certificates::X509Certificate* clientCertificate; // 0x68
		::Mono::Btls::MonoBtlsBio* errbio; // 0x70
		::Mono::Btls::MonoBtlsBio* bio; // 0x78
		::Mono::Btls::X509CertificateImplBtls* nativeServerCertificate; // 0x80
		::System::Security::Cryptography::X509Certificates::X509Certificate2* remoteCertificate; // 0x88
		::Mono::Btls::MonoBtlsSslCtx* ctx; // 0x90
		::System::Boolean connected; // 0x98
		::System::Boolean isAuthenticated; // 0x99
		::System::Boolean certificateValidated; // 0x9A

		::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* EF161BAA3C9EB0E2, ::Mono::Net::Security::MonoSslAuthenticationOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::Security::MobileAuthenticatedStream*, ::Mono::Net::Security::MonoSslAuthenticationOptions*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, ACC27FDF5E202582);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_FLUSH_OFFSET))(this);
		}

		::System::Void StartHandshake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_STARTHANDSHAKE_OFFSET))(this);
		}

		::System::Boolean get_IsAuthenticated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET))(this);
		}

		::System::Int32 VerifyCallback(::Mono::Btls::MonoBtlsX509StoreCtx* BFDA261652853213)
		{
			return ((::System::Int32(*)(::PVOID, ::Mono::Btls::MonoBtlsX509StoreCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_VERIFYCALLBACK_OFFSET))(this, BFDA261652853213);
		}

		static ::System::Exception* GetException(::Mono::Btls::MonoBtlsSslError B2712A33F3B58580)
		{
			return ((::System::Exception*(*)(::Mono::Btls::MonoBtlsSslError))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GETEXCEPTION_OFFSET))(B2712A33F3B58580);
		}

		::System::Void Shutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_SHUTDOWN_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* get_LocalClientCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET))(this);
		}

		::Mono::Btls::MonoBtlsSslError DoProcessHandshake()
		{
			return ((::Mono::Btls::MonoBtlsSslError(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_DOPROCESSHANDSHAKE_OFFSET))(this);
		}

		::System::Void SetPrivateCertificate(::Mono::Btls::X509CertificateImplBtls* A5BF3715CD375ED5)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::X509CertificateImplBtls*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_SETPRIVATECERTIFICATE_OFFSET))(this, A5BF3715CD375ED5);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Boolean> Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Boolean>(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Boolean Mono_Btls_IMonoBtlsBioMono_Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Int32 SelectCallback(::Il2CppArray<::System::String*>* AA243B9123E6E678)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_SELECTCALLBACK_OFFSET))(this, AA243B9123E6E678);
		}

		::System::Boolean ProcessHandshake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_PROCESSHANDSHAKE_OFFSET))(this);
		}

		::System::Int32 Mono_Btls_IMonoBtlsBioMono_Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Boolean& F294FB953D092741)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, F294FB953D092741);
		}

		::System::Void Mono_Btls_IMonoBtlsBioMono_Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_FLUSH_OFFSET))(this);
		}

		::System::Void GetPeerCertificate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GETPEERCERTIFICATE_OFFSET))(this);
		}

		::System::Void FinishHandshake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_FINISHHANDSHAKE_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Boolean> Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Boolean>(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		static ::Mono::Security::Interface::TlsProtocols GetProtocol(::Mono::Security::Interface::TlsProtocolCode E94D663BF180555F)
		{
			return ((::Mono::Security::Interface::TlsProtocols(*)(::Mono::Security::Interface::TlsProtocolCode))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GETPROTOCOL_OFFSET))(E94D663BF180555F);
		}

		::System::Void InitializeConnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_INITIALIZECONNECTION_OFFSET))(this);
		}

		::System::Int32 ServerNameCallback()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_SERVERNAMECALLBACK_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2* get_RemoteCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GET_REMOTECERTIFICATE_OFFSET))(this);
		}

		static ::Mono::Btls::X509CertificateImplBtls* GetPrivateCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B)
		{
			return ((::Mono::Btls::X509CertificateImplBtls*(*)(::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_GETPRIVATECERTIFICATE_OFFSET))(BBBFE611F1BE079B);
		}

		::System::Boolean PendingRenegotiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_PENDINGRENEGOTIATION_OFFSET))(this);
		}

		::System::Void InitializeSession()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_INITIALIZESESSION_OFFSET))(this);
		}

		::System::Void Renegotiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_RENEGOTIATE_OFFSET))(this);
		}

		::System::Void Mono_Btls_IMonoBtlsBioMono_Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSCONTEXT_MONO_BTLS_IMONOBTLSBIOMONO_CLOSE_OFFSET))(this);
		}
	};
}
