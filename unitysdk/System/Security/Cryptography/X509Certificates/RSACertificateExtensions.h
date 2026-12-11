#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography { class RSA; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_RSACERTIFICATEEXTENSIONS_GETRSAPUBLICKEY_OFFSET UNITYSDK_OFFSET(0x145D3650)

namespace System::Security::Cryptography::X509Certificates
{
	inline static constexpr unsigned int RSACertificateExtensions_TypeDefinitionIndex = 55203;

	class RSACertificateExtensions : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RSA* GetRSAPublicKey(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_RSACERTIFICATEEXTENSIONS_GETRSAPUBLICKEY_OFFSET))(BBBFE611F1BE079B);
		}
	};
}
