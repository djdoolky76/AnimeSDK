#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/EncryptionPolicy.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509RevocationMode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net::Security { class LocalCertificateSelectionCallback; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET UNITYSDK_OFFSET(0x1465C310)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1465C290)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x1465C2D0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_LOCALCERTIFICATESELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1465C2F0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1465C2A0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_TARGETHOST_OFFSET UNITYSDK_OFFSET(0x1465C1D0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET UNITYSDK_OFFSET(0x1465C1E0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1465C300)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x1465C280)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET UNITYSDK_OFFSET(0x1465C320)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_LOCALCERTIFICATESELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1465C2E0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_TARGETHOST_OFFSET UNITYSDK_OFFSET(0x1465C2C0)
#define SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x1465C2B0)

namespace System::Net::Security
{
	inline static constexpr unsigned int SslClientAuthenticationOptions_TypeDefinitionIndex = 49763;

	class SslClientAuthenticationOptions : public ::System::Object
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _ClientCertificates_k__BackingField; // 0x10
		::System::Net::Security::LocalCertificateSelectionCallback* _LocalCertificateSelectionCallback_k__BackingField; // 0x18
		::System::Net::Security::RemoteCertificateValidationCallback* _RemoteCertificateValidationCallback_k__BackingField; // 0x20
		::System::String* _TargetHost_k__BackingField; // 0x28
		::System::Net::Security::EncryptionPolicy _encryptionPolicy; // 0x30
		::System::Security::Cryptography::X509Certificates::X509RevocationMode _checkCertificateRevocation; // 0x34
		::System::Boolean _allowRenegotiation; // 0x38
		::System::Byte _padding0[0x3];
		::System::Security::Authentication::SslProtocols _enabledSslProtocols; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS__CTOR_OFFSET))(this);
		}

		::System::String* get_TargetHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_TARGETHOST_OFFSET))(this);
		}

		::System::Void set_CertificateRevocationCheckMode(::System::Security::Cryptography::X509Certificates::X509RevocationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509RevocationMode))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnabledSslProtocols(::System::Security::Authentication::SslProtocols E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Authentication::SslProtocols))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::Net::Security::RemoteCertificateValidationCallback* get_RemoteCertificateValidationCallback()
		{
			return ((::System::Net::Security::RemoteCertificateValidationCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET))(this);
		}

		::System::Void set_TargetHost(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_TARGETHOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Authentication::SslProtocols get_EnabledSslProtocols()
		{
			return ((::System::Security::Authentication::SslProtocols(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET))(this);
		}

		::System::Void set_LocalCertificateSelectionCallback(::System::Net::Security::LocalCertificateSelectionCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::LocalCertificateSelectionCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_LOCALCERTIFICATESELECTIONCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Security::LocalCertificateSelectionCallback* get_LocalCertificateSelectionCallback()
		{
			return ((::System::Net::Security::LocalCertificateSelectionCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_LOCALCERTIFICATESELECTIONCALLBACK_OFFSET))(this);
		}

		::System::Void set_ClientCertificates(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowRenegotiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET))(this);
		}

		::System::Void set_EncryptionPolicy(::System::Net::Security::EncryptionPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::EncryptionPolicy))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLCLIENTAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
