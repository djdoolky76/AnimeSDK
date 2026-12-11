#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/MobileTlsProvider.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509verify_result.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509_ref.h"
#include "unitysdk/System/Guid.h"

namespace Mono::Net::Security { class ChainValidationHelper; }
namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::Security { class SslStream; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAM_OFFSET UNITYSDK_OFFSET(0x14A97630)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_ID_OFFSET UNITYSDK_OFFSET(0x14A975D0)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14A97570)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x14A97550)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x14A97560)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET UNITYSDK_OFFSET(0x14A975B0)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x14A97540)
#define MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET UNITYSDK_OFFSET(0x14A975A0)
#define MONO_UNITY_UNITYTLSPROVIDER_VALIDATECERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A96730)
#define MONO_UNITY_UNITYTLSPROVIDER_X509VERIFY_CALLBACK_OFFSET UNITYSDK_OFFSET(0x14A966D0)
#define MONO_UNITY_UNITYTLSPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A975C0)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTlsProvider_TypeDefinitionIndex = 50345;

	class UnityTlsProvider : public ::Mono::Net::Security::MobileTlsProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER__CTOR_OFFSET))(this);
		}

		::System::Boolean ValidateCertificate(::Mono::Net::Security::ChainValidationHelper* FCF34C29A677D7A9, ::System::String* AA95CA9D3757DEB1, ::System::Boolean EEE1B5BD4D392B06, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B156D7762D4D9EC7, ::System::Boolean EEF02CB525BA925B, ::System::Security::Cryptography::X509Certificates::X509Chain*& EAE1E02E4A8E7ADC, ::System::Net::Security::SslPolicyErrors& A0A9837F9A2B1E0E, ::System::Int32& A073A8B26BBDB86E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Net::Security::ChainValidationHelper*, ::System::String*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, ::System::Security::Cryptography::X509Certificates::X509Chain*&, ::System::Net::Security::SslPolicyErrors&, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_VALIDATECERTIFICATE_OFFSET))(this, FCF34C29A677D7A9, AA95CA9D3757DEB1, EEE1B5BD4D392B06, B156D7762D4D9EC7, EEF02CB525BA925B, EAE1E02E4A8E7ADC, A0A9837F9A2B1E0E, A073A8B26BBDB86E);
		}

		::System::Boolean get_SupportsMonoExtensions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSMONOEXTENSIONS_OFFSET))(this);
		}

		::System::Security::Authentication::SslProtocols get_SupportedProtocols()
		{
			return ((::System::Security::Authentication::SslProtocols(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTEDPROTOCOLS_OFFSET))(this);
		}

		::System::Boolean get_SupportsCleanShutdown()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCLEANSHUTDOWN_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_SupportsSslStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSSSLSTREAM_OFFSET))(this);
		}

		::System::Boolean get_SupportsConnectionInfo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_SUPPORTSCONNECTIONINFO_OFFSET))(this);
		}

		::System::Guid get_ID()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_GET_ID_OFFSET))(this);
		}

		::Mono::Net::Security::MobileAuthenticatedStream* CreateSslStream(::System::Net::Security::SslStream* E80492A933C8E096, ::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271)
		{
			return ((::Mono::Net::Security::MobileAuthenticatedStream*(*)(::PVOID, ::System::Net::Security::SslStream*, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsSettings*))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_CREATESSLSTREAM_OFFSET))(this, E80492A933C8E096, A3E079D65E44F451, B68CF75741C690E9, A2EE92131F221271);
		}

		static ::Mono::Unity::UnityTls_unitytls_x509verify_result x509verify_callback(::PVOID E997B8BC3DC574C9, ::Mono::Unity::UnityTls_unitytls_x509_ref B457E2435D26EBF7, ::Mono::Unity::UnityTls_unitytls_x509verify_result EA4F97DD668BF1E6, ::PVOID B4288BEC163F021B)
		{
			return ((::Mono::Unity::UnityTls_unitytls_x509verify_result(*)(::PVOID, ::Mono::Unity::UnityTls_unitytls_x509_ref, ::Mono::Unity::UnityTls_unitytls_x509verify_result, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSPROVIDER_X509VERIFY_CALLBACK_OFFSET))(E997B8BC3DC574C9, B457E2435D26EBF7, EA4F97DD668BF1E6, B4288BEC163F021B);
		}
	};
}
