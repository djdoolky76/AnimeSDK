#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/MonoSslAuthenticationOptions.h"
#include "unitysdk/System/Net/Security/EncryptionPolicy.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509RevocationMode.h"

namespace System { class String; }
namespace System::Net::Security { class SslClientAuthenticationOptions; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET UNITYSDK_OFFSET(0x14AB1B60)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x14AB1B00)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14AB1C70)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x14AB1BF0)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x14AB1B90)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_SERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AB1AB0)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_SERVERMODE_OFFSET UNITYSDK_OFFSET(0x14AB1B80)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_TARGETHOST_OFFSET UNITYSDK_OFFSET(0x14AB1C90)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET UNITYSDK_OFFSET(0x14AB1C10)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x14AB1B30)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14AB1BA0)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x14AB1AE0)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET UNITYSDK_OFFSET(0x14AB1C30)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_SERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14AB1BC0)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_TARGETHOST_OFFSET UNITYSDK_OFFSET(0x14AB1C50)
#define MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA2890)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MonoSslClientAuthenticationOptions_TypeDefinitionIndex = 50438;

	class MonoSslClientAuthenticationOptions : public ::Mono::Net::Security::MonoSslAuthenticationOptions
	{
	public:
		::System::Net::Security::SslClientAuthenticationOptions* _Options_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* get_ServerCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_SERVERCERTIFICATE_OFFSET))(this);
		}

		::System::Void set_EnabledSslProtocols(::System::Security::Authentication::SslProtocols E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Authentication::SslProtocols))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ClientCertificateRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATEREQUIRED_OFFSET))(this);
		}

		::System::Void set_ClientCertificateRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATEREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowRenegotiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET))(this);
		}

		::System::Boolean get_ServerMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_SERVERMODE_OFFSET))(this);
		}

		::System::Net::Security::SslClientAuthenticationOptions* get_Options()
		{
			return ((::System::Net::Security::SslClientAuthenticationOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void set_ClientCertificates(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_SERVERCERTIFICATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Authentication::SslProtocols get_EnabledSslProtocols()
		{
			return ((::System::Security::Authentication::SslProtocols(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET))(this);
		}

		::System::Void set_CertificateRevocationCheckMode(::System::Security::Cryptography::X509Certificates::X509RevocationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509RevocationMode))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EncryptionPolicy(::System::Net::Security::EncryptionPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::EncryptionPolicy))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetHost(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_SET_TARGETHOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::String* get_TargetHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MONOSSLCLIENTAUTHENTICATIONOPTIONS_GET_TARGETHOST_OFFSET))(this);
		}
	};
}
