#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/EncryptionPolicy.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509RevocationMode.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }

#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET UNITYSDK_OFFSET(0x146562C0)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x14656280)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x146562D0)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_SERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14656270)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET UNITYSDK_OFFSET(0x14611450)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATEREQUIRED_OFFSET UNITYSDK_OFFSET(0x14656290)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x146562B0)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET UNITYSDK_OFFSET(0x146112B0)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_SERVERCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x146562A0)
#define SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14611550)

namespace System::Net::Security
{
	inline static constexpr unsigned int SslServerAuthenticationOptions_TypeDefinitionIndex = 49745;

	class SslServerAuthenticationOptions : public ::System::Object
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509Certificate* _ServerCertificate_k__BackingField; // 0x10
		::System::Boolean _allowRenegotiation; // 0x18
		::System::Boolean _ClientCertificateRequired_k__BackingField; // 0x19
		::System::Byte _padding0[0x2];
		::System::Security::Authentication::SslProtocols _enabledSslProtocols; // 0x1C
		::System::Net::Security::EncryptionPolicy _encryptionPolicy; // 0x20
		::System::Security::Cryptography::X509Certificates::X509RevocationMode _checkCertificateRevocation; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* get_ServerCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_SERVERCERTIFICATE_OFFSET))(this);
		}

		::System::Boolean get_ClientCertificateRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_CLIENTCERTIFICATEREQUIRED_OFFSET))(this);
		}

		::System::Void set_ClientCertificateRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_CLIENTCERTIFICATEREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_SERVERCERTIFICATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EncryptionPolicy(::System::Net::Security::EncryptionPolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::EncryptionPolicy))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_ENCRYPTIONPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnabledSslProtocols(::System::Security::Authentication::SslProtocols E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Authentication::SslProtocols))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_ENABLEDSSLPROTOCOLS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowRenegotiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_ALLOWRENEGOTIATION_OFFSET))(this);
		}

		::System::Security::Authentication::SslProtocols get_EnabledSslProtocols()
		{
			return ((::System::Security::Authentication::SslProtocols(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_GET_ENABLEDSSLPROTOCOLS_OFFSET))(this);
		}

		::System::Void set_CertificateRevocationCheckMode(::System::Security::Cryptography::X509Certificates::X509RevocationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509RevocationMode))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSERVERAUTHENTICATIONOPTIONS_SET_CERTIFICATEREVOCATIONCHECKMODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
