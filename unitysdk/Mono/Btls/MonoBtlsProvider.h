#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsX509Error.h"
#include "unitysdk/Mono/Net/Security/MobileTlsProvider.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatusFlags.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"
#include "unitysdk/System/Guid.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace Mono::Btls { class MonoBtlsX509; }
namespace Mono::Btls { class MonoBtlsX509Chain; }
namespace Mono::Btls { class MonoBtlsX509Store; }
namespace Mono::Btls { class MonoBtlsX509StoreCtx; }
namespace Mono::Btls { class MonoBtlsX509VerifyParam; }
namespace Mono::Net::Security { class ChainValidationHelper; }
namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::Security { class SslStream; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Impl; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MONO_BTLS_MONOBTLSPROVIDER_ADDMACHINESTORE_OFFSET UNITYSDK_OFFSET(0x14AEBDC0)
#define MONO_BTLS_MONOBTLSPROVIDER_ADDTRUSTEDROOTS_OFFSET UNITYSDK_OFFSET(0x14AEC220)
#define MONO_BTLS_MONOBTLSPROVIDER_ADDUSERSTORE_OFFSET UNITYSDK_OFFSET(0x14AEBF40)
#define MONO_BTLS_MONOBTLSPROVIDER_CHECKVALIDATIONRESULT_OFFSET UNITYSDK_OFFSET(0x14AEA840)
#define MONO_BTLS_MONOBTLSPROVIDER_CREATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AEC2E0)
#define MONO_BTLS_MONOBTLSPROVIDER_CREATESSLSTREAM_OFFSET UNITYSDK_OFFSET(0x14AE9CA0)
#define MONO_BTLS_MONOBTLSPROVIDER_GETBTLSCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AEC020)
#define MONO_BTLS_MONOBTLSPROVIDER_GETMANAGEDCHAIN_OFFSET UNITYSDK_OFFSET(0x14AEB880)
#define MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_1_OFFSET UNITYSDK_OFFSET(0x14AEC100)
#define MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_2_OFFSET UNITYSDK_OFFSET(0x14AEC4F0)
#define MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AEBFC0)
#define MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECHAIN_OFFSET UNITYSDK_OFFSET(0x14AEA980)
#define MONO_BTLS_MONOBTLSPROVIDER_GETVERIFYPARAM_OFFSET UNITYSDK_OFFSET(0x14AEAF00)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_ID_OFFSET UNITYSDK_OFFSET(0x14AEC920)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14AEC4C0)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x14AEC210)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14AEC200)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET UNITYSDK_OFFSET(0x14AE9C90)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x14AEBFB0)
#define MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET UNITYSDK_OFFSET(0x14AEC0F0)
#define MONO_BTLS_MONOBTLSPROVIDER_MAPVERIFYERRORTOCHAINSTATUS_OFFSET UNITYSDK_OFFSET(0x14AEC7C0)
#define MONO_BTLS_MONOBTLSPROVIDER_SETUPCERTIFICATESTORE_OFFSET UNITYSDK_OFFSET(0x14AEB0B0)
#define MONO_BTLS_MONOBTLSPROVIDER_SETUPDEFAULTCERTIFICATESTORE_OFFSET UNITYSDK_OFFSET(0x14AEBE90)
#define MONO_BTLS_MONOBTLSPROVIDER_VALIDATECERTIFICATE_1_OFFSET UNITYSDK_OFFSET(0x14AEB950)
#define MONO_BTLS_MONOBTLSPROVIDER_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AE9D60)
#define MONO_BTLS_MONOBTLSPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEC740)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsProvider_TypeDefinitionIndex = 50565;

	class MonoBtlsProvider : public ::Mono::Net::Security::MobileTlsProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_SupportsConnectionInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET))(this);
		}

		::Mono::Net::Security::MobileAuthenticatedStream* CreateSslStream(::System::Net::Security::SslStream* E80492A933C8E096, ::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271)
		{
			return ((::Mono::Net::Security::MobileAuthenticatedStream*(*)(::PVOID, ::System::Net::Security::SslStream*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_CREATESSLSTREAM_OFFSET))(this, E80492A933C8E096, A3E079D65E44F451, B68CF75741C690E9, A2EE92131F221271);
		}

		::System::Boolean ValidateCertificate(::Mono::Net::Security::ChainValidationHelper* FCF34C29A677D7A9, ::System::String* AA95CA9D3757DEB1, ::System::Boolean EEE1B5BD4D392B06, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B156D7762D4D9EC7, ::System::Boolean EEF02CB525BA925B, ::System::Security::Cryptography::X509Certificates::X509Chain*& EAE1E02E4A8E7ADC, ::System::Net::Security::SslPolicyErrors& A0A9837F9A2B1E0E, ::System::Int32& A073A8B26BBDB86E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Net::Security::ChainValidationHelper*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Chain*&, ::System::Net::Security::SslPolicyErrors&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_VALIDATECERTIFICATE_OFFSET))(this, FCF34C29A677D7A9, AA95CA9D3757DEB1, EEE1B5BD4D392B06, B156D7762D4D9EC7, EEF02CB525BA925B, EAE1E02E4A8E7ADC, A0A9837F9A2B1E0E, A073A8B26BBDB86E);
		}

		static ::System::Boolean ValidateCertificate_1(::Mono::Btls::MonoBtlsX509Chain* EAE1E02E4A8E7ADC, ::Mono::Btls::MonoBtlsX509VerifyParam* BDB1B0C2BB1F3569)
		{
			return ((::System::Boolean(*)(::Mono::Btls::MonoBtlsX509Chain*, ::Mono::Btls::MonoBtlsX509VerifyParam*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_VALIDATECERTIFICATE_1_OFFSET))(EAE1E02E4A8E7ADC, BDB1B0C2BB1F3569);
		}

		static ::System::Void AddMachineStore(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1)
		{
			return ((::System::Void(*)(::Mono::Btls::MonoBtlsX509Store*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_ADDMACHINESTORE_OFFSET))(B2B37F1C15BB43F1);
		}

		static ::System::Void SetupDefaultCertificateStore(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1)
		{
			return ((::System::Void(*)(::Mono::Btls::MonoBtlsX509Store*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_SETUPDEFAULTCERTIFICATESTORE_OFFSET))(B2B37F1C15BB43F1);
		}

		::System::Boolean get_SupportsMonoExtensions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* GetNativeCertificate(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags A7D557BFE69CBB13)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, A7D557BFE69CBB13);
		}

		static ::Mono::Btls::MonoBtlsX509Chain* GetNativeChain(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B156D7762D4D9EC7)
		{
			return ((::Mono::Btls::MonoBtlsX509Chain*(*)(::System::Security::Cryptography::X509Certificates::X509CertificateCollection*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECHAIN_OFFSET))(B156D7762D4D9EC7);
		}

		::System::Boolean get_SupportsSslStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* GetNativeCertificate_1(::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_1_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Boolean get_SupportsCleanShutdown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET))(this);
		}

		::System::Security::Authentication::SslProtocols get_SupportedProtocols()
		{
			return ((::System::Security::Authentication::SslProtocols(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET))(this);
		}

		static ::Mono::Btls::MonoBtlsX509* GetBtlsCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B)
		{
			return ((::Mono::Btls::MonoBtlsX509*(*)(::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETBTLSCERTIFICATE_OFFSET))(BBBFE611F1BE079B);
		}

		static ::System::Void AddTrustedRoots(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271, ::System::Boolean ED3E753B0C3E88ED)
		{
			return ((::System::Void(*)(::Mono::Btls::MonoBtlsX509Store*, ::Mono::Security::Interface::MonoTlsSettings*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_ADDTRUSTEDROOTS_OFFSET))(B2B37F1C15BB43F1, A2EE92131F221271, ED3E753B0C3E88ED);
		}

		static ::System::Security::Cryptography::X509Certificates::X509Certificate2* CreateCertificate(::Mono::Btls::MonoBtlsX509* AEDB21C404F12647)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::Mono::Btls::MonoBtlsX509*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_CREATECERTIFICATE_OFFSET))(AEDB21C404F12647);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_NAME_OFFSET))(this);
		}

		static ::System::Void SetupCertificateStore(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271, ::System::Boolean ED3E753B0C3E88ED)
		{
			return ((::System::Void(*)(::Mono::Btls::MonoBtlsX509Store*, ::Mono::Security::Interface::MonoTlsSettings*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_SETUPCERTIFICATESTORE_OFFSET))(B2B37F1C15BB43F1, A2EE92131F221271, ED3E753B0C3E88ED);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* GetNativeCertificate_2(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags A7D557BFE69CBB13)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETNATIVECERTIFICATE_2_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, A7D557BFE69CBB13);
		}

		static ::Mono::Btls::MonoBtlsX509VerifyParam* GetVerifyParam(::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271, ::System::String* AA95CA9D3757DEB1, ::System::Boolean EEE1B5BD4D392B06)
		{
			return ((::Mono::Btls::MonoBtlsX509VerifyParam*(*)(::Mono::Security::Interface::MonoTlsSettings*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETVERIFYPARAM_OFFSET))(A2EE92131F221271, AA95CA9D3757DEB1, EEE1B5BD4D392B06);
		}

		static ::System::Void AddUserStore(::Mono::Btls::MonoBtlsX509Store* B2B37F1C15BB43F1)
		{
			return ((::System::Void(*)(::Mono::Btls::MonoBtlsX509Store*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_ADDUSERSTORE_OFFSET))(B2B37F1C15BB43F1);
		}

		static ::System::Security::Cryptography::X509Certificates::X509Chain* GetManagedChain(::Mono::Btls::MonoBtlsX509Chain* EAE1E02E4A8E7ADC)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Chain*(*)(::Mono::Btls::MonoBtlsX509Chain*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GETMANAGEDCHAIN_OFFSET))(EAE1E02E4A8E7ADC);
		}

		static ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags MapVerifyErrorToChainStatus(::Mono::Btls::MonoBtlsX509Error A315CCB7B9A70099)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags(*)(::Mono::Btls::MonoBtlsX509Error))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_MAPVERIFYERRORTOCHAINSTATUS_OFFSET))(A315CCB7B9A70099);
		}

		::System::Void CheckValidationResult(::Mono::Net::Security::ChainValidationHelper* FCF34C29A677D7A9, ::System::String* AA95CA9D3757DEB1, ::System::Boolean EEE1B5BD4D392B06, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B156D7762D4D9EC7, ::System::Boolean EEF02CB525BA925B, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC, ::Mono::Btls::MonoBtlsX509StoreCtx* BFDA261652853213, ::System::Boolean B43ACA30C7AD4716, ::System::Net::Security::SslPolicyErrors& A0A9837F9A2B1E0E, ::System::Int32& A073A8B26BBDB86E)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::Security::ChainValidationHelper*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::Mono::Btls::MonoBtlsX509StoreCtx*, ::System::Boolean, ::System::Net::Security::SslPolicyErrors&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_CHECKVALIDATIONRESULT_OFFSET))(this, FCF34C29A677D7A9, AA95CA9D3757DEB1, EEE1B5BD4D392B06, B156D7762D4D9EC7, EEF02CB525BA925B, EAE1E02E4A8E7ADC, BFDA261652853213, B43ACA30C7AD4716, A0A9837F9A2B1E0E, A073A8B26BBDB86E);
		}

		::System::Guid get_ID()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSPROVIDER_GET_ID_OFFSET))(this);
		}
	};
}
