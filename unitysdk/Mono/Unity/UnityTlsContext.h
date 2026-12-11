#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/MobileTlsContext.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509verify_result.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509list_ref.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace Mono::Net::Security { class MonoSslAuthenticationOptions; }
namespace Mono::Security::Interface { class MonoTlsConnectionInfo; }
namespace Mono::Unity { class UnityTls_unitytls_tlsctx_certificate_callback; }
namespace Mono::Unity { class UnityTls_unitytls_tlsctx_read_callback; }
namespace Mono::Unity { class UnityTls_unitytls_tlsctx_write_callback; }
namespace Mono::Unity { class UnityTls_unitytls_tlsctx_x509verify_callback; }
namespace System { class Exception; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_1_OFFSET UNITYSDK_OFFSET(0x14A779E0)
#define MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A78B60)
#define MONO_UNITY_UNITYTLSCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A79EC0)
#define MONO_UNITY_UNITYTLSCONTEXT_EXTRACTNATIVEKEYANDCHAINFROMMANAGEDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A77F70)
#define MONO_UNITY_UNITYTLSCONTEXT_FINISHHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A79BD0)
#define MONO_UNITY_UNITYTLSCONTEXT_FLUSH_OFFSET UNITYSDK_OFFSET(0x14A78EB0)
#define MONO_UNITY_UNITYTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x14A79A50)
#define MONO_UNITY_UNITYTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A798D0)
#define MONO_UNITY_UNITYTLSCONTEXT_GET_REMOTECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A79BC0)
#define MONO_UNITY_UNITYTLSCONTEXT_PENDINGRENEGOTIATION_OFFSET UNITYSDK_OFFSET(0x14A79A40)
#define MONO_UNITY_UNITYTLSCONTEXT_PROCESSHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A77DC0)
#define MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x14A77B90)
#define MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A77850)
#define MONO_UNITY_UNITYTLSCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0x14A79A60)
#define MONO_UNITY_UNITYTLSCONTEXT_RENEGOTIATE_OFFSET UNITYSDK_OFFSET(0x14A79FF0)
#define MONO_UNITY_UNITYTLSCONTEXT_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14A782C0)
#define MONO_UNITY_UNITYTLSCONTEXT_STARTHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x14A7A020)
#define MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x14A78430)
#define MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A77920)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_1_OFFSET UNITYSDK_OFFSET(0x14A79D30)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A77AC0)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITE_OFFSET UNITYSDK_OFFSET(0x14A798E0)
#define MONO_UNITY_UNITYTLSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A78EC0)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTlsContext_TypeDefinitionIndex = 50233;

	class UnityTlsContext : public ::Mono::Net::Security::MobileTlsContext
	{
	public:
		::Mono::Security::Interface::MonoTlsConnectionInfo* connectioninfo; // 0x50
		::Il2CppArray<::System::Byte>* readBuffer; // 0x58
		::Il2CppArray<::System::Byte>* writeBuffer; // 0x60
		::Mono::Unity::UnityTls_unitytls_tlsctx_x509verify_callback* verifyCallback; // 0x68
		::Mono::Unity::UnityTls_unitytls_tlsctx_write_callback* writeCallback; // 0x70
		::Mono::Unity::UnityTls_unitytls_tlsctx_read_callback* readCallback; // 0x78
		::System::Exception* lastException; // 0x80
		::System::Security::Cryptography::X509Certificates::X509Certificate* localClientCertificate; // 0x88
		::System::Security::Cryptography::X509Certificates::X509Certificate2* remoteCertificate; // 0x90
		::Mono::Unity::UnityTls_unitytls_tlsctx_certificate_callback* certificateCallback; // 0x98
		::System::Runtime::InteropServices::GCHandle handle; // 0xA0
		::PVOID requestedClientKey; // 0xA8
		::PVOID tlsContext; // 0xB0
		::System::Boolean hasContext; // 0xB8
		::System::Boolean closedGraceful; // 0xB9
		::System::Boolean isAuthenticated; // 0xBA
		::System::Byte _padding0[0x5];
		::PVOID requestedClientCertChain; // 0xC0

		::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* EF161BAA3C9EB0E2, ::Mono::Net::Security::MonoSslAuthenticationOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::Security::MobileAuthenticatedStream*, ::Mono::Net::Security::MonoSslAuthenticationOptions*))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, ACC27FDF5E202582);
		}

		static ::System::IntPtr ReadCallback(::PVOID E997B8BC3DC574C9, ::PVOID BB05D173188559F3, ::System::IntPtr B55DAC1864F5C338, ::PVOID B4288BEC163F021B)
		{
			return ((::System::IntPtr(*)(::PVOID, ::PVOID, ::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET))(E997B8BC3DC574C9, BB05D173188559F3, B55DAC1864F5C338, B4288BEC163F021B);
		}

		::System::Boolean ProcessHandshake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_PROCESSHANDSHAKE_OFFSET))(this);
		}

		static ::System::Void ExtractNativeKeyAndChainFromManagedCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* B457E2435D26EBF7, ::PVOID B4288BEC163F021B, ::PVOID& BC57FD0E20C86578, ::PVOID& AC50A048C74DA081)
		{
			return ((::System::Void(*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, ::PVOID, ::PVOID&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_EXTRACTNATIVEKEYANDCHAINFROMMANAGEDCERTIFICATE_OFFSET))(B457E2435D26EBF7, B4288BEC163F021B, BC57FD0E20C86578, AC50A048C74DA081);
		}

		::System::Void Shutdown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_SHUTDOWN_OFFSET))(this);
		}

		::System::IntPtr ReadCallback_1(::PVOID BB05D173188559F3, ::System::IntPtr B55DAC1864F5C338, ::PVOID B4288BEC163F021B)
		{
			return ((::System::IntPtr(*)(::PVOID, ::PVOID, ::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_1_OFFSET))(this, BB05D173188559F3, B55DAC1864F5C338, B4288BEC163F021B);
		}

		static ::Mono::Unity::UnityTls_unitytls_x509verify_result VerifyCallback(::PVOID E997B8BC3DC574C9, ::Mono::Unity::UnityTls_unitytls_x509list_ref EAE1E02E4A8E7ADC, ::PVOID B4288BEC163F021B)
		{
			return ((::Mono::Unity::UnityTls_unitytls_x509verify_result(*)(::PVOID, ::Mono::Unity::UnityTls_unitytls_x509list_ref, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET))(E997B8BC3DC574C9, EAE1E02E4A8E7ADC, B4288BEC163F021B);
		}

		::Mono::Unity::UnityTls_unitytls_x509verify_result VerifyCallback_1(::Mono::Unity::UnityTls_unitytls_x509list_ref EAE1E02E4A8E7ADC, ::PVOID B4288BEC163F021B)
		{
			return ((::Mono::Unity::UnityTls_unitytls_x509verify_result(*)(::PVOID, ::Mono::Unity::UnityTls_unitytls_x509list_ref, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_1_OFFSET))(this, EAE1E02E4A8E7ADC, B4288BEC163F021B);
		}

		::System::Void CertificateCallback(::PVOID B3A520062982CAA4, ::PVOID B0276EE04A816970, ::System::IntPtr E246DEE4C67AB7B5, ::PVOID F264AFC20AF0687B, ::System::IntPtr BA86D702EB400955, ::PVOID EAE1E02E4A8E7ADC, ::PVOID A4976DFCF4542F84, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::System::IntPtr, ::PVOID, ::System::IntPtr, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET))(this, B3A520062982CAA4, B0276EE04A816970, E246DEE4C67AB7B5, F264AFC20AF0687B, BA86D702EB400955, EAE1E02E4A8E7ADC, A4976DFCF4542F84, B4288BEC163F021B);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_FLUSH_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* get_LocalClientCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET))(this);
		}

		static ::System::Void CertificateCallback_1(::PVOID E997B8BC3DC574C9, ::PVOID B3A520062982CAA4, ::PVOID B0276EE04A816970, ::System::IntPtr E246DEE4C67AB7B5, ::PVOID F264AFC20AF0687B, ::System::IntPtr BA86D702EB400955, ::PVOID EAE1E02E4A8E7ADC, ::PVOID A4976DFCF4542F84, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::System::IntPtr, ::PVOID, ::System::IntPtr, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_1_OFFSET))(E997B8BC3DC574C9, B3A520062982CAA4, B0276EE04A816970, E246DEE4C67AB7B5, F264AFC20AF0687B, BA86D702EB400955, EAE1E02E4A8E7ADC, A4976DFCF4542F84, B4288BEC163F021B);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Boolean> Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Boolean>(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Boolean PendingRenegotiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_PENDINGRENEGOTIATION_OFFSET))(this);
		}

		::System::Boolean get_IsAuthenticated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::Int32, ::System::Boolean> Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Boolean>(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2* get_RemoteCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_GET_REMOTECERTIFICATE_OFFSET))(this);
		}

		::System::Void FinishHandshake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_FINISHHANDSHAKE_OFFSET))(this);
		}

		static ::System::IntPtr WriteCallback(::PVOID E997B8BC3DC574C9, ::PVOID AB86B43DFE29D347, ::System::IntPtr B55DAC1864F5C338, ::PVOID B4288BEC163F021B)
		{
			return ((::System::IntPtr(*)(::PVOID, ::PVOID, ::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET))(E997B8BC3DC574C9, AB86B43DFE29D347, B55DAC1864F5C338, B4288BEC163F021B);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::IntPtr WriteCallback_1(::PVOID AB86B43DFE29D347, ::System::IntPtr B55DAC1864F5C338, ::PVOID B4288BEC163F021B)
		{
			return ((::System::IntPtr(*)(::PVOID, ::PVOID, ::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_1_OFFSET))(this, AB86B43DFE29D347, B55DAC1864F5C338, B4288BEC163F021B);
		}

		::System::Void Renegotiate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_RENEGOTIATE_OFFSET))(this);
		}

		::System::Void StartHandshake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSCONTEXT_STARTHANDSHAKE_OFFSET))(this);
		}
	};
}
