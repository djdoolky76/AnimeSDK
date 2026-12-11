#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security { class PKCS7_ContentInfo; }
namespace Mono::Security { class PKCS7_SignerInfo; }
namespace Mono::Security::X509 { class X509CertificateCollection; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }

#define MONO_SECURITY_PKCS7_SIGNEDDATA_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1412D980)
#define MONO_SECURITY_PKCS7_SIGNEDDATA_GET_CONTENTINFO_OFFSET UNITYSDK_OFFSET(0x1412D990)
#define MONO_SECURITY_PKCS7_SIGNEDDATA_GET_SIGNERINFO_OFFSET UNITYSDK_OFFSET(0x1412D9A0)
#define MONO_SECURITY_PKCS7_SIGNEDDATA_OIDTONAME_OFFSET UNITYSDK_OFFSET(0x1412D560)
#define MONO_SECURITY_PKCS7_SIGNEDDATA_SET_HASHNAME_OFFSET UNITYSDK_OFFSET(0x1412D960)
#define MONO_SECURITY_PKCS7_SIGNEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1412C8D0)

namespace Mono::Security
{
	inline static constexpr unsigned int PKCS7_SignedData_TypeDefinitionIndex = 58949;

	class PKCS7_SignedData : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* crls; // 0x10
		::System::String* hashAlgorithm; // 0x18
		::Mono::Security::X509::X509CertificateCollection* certs; // 0x20
		::Mono::Security::PKCS7_SignerInfo* signerInfo; // 0x28
		::Mono::Security::PKCS7_ContentInfo* contentInfo; // 0x30
		::System::Boolean mda; // 0x38
		::System::Byte version; // 0x39

		::System::Void _ctor(::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA__CTOR_OFFSET))(this, BDF72E582C135638);
		}

		::Mono::Security::X509::X509CertificateCollection* get_Certificates()
		{
			return ((::Mono::Security::X509::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA_GET_CERTIFICATES_OFFSET))(this);
		}

		::Mono::Security::PKCS7_ContentInfo* get_ContentInfo()
		{
			return ((::Mono::Security::PKCS7_ContentInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA_GET_CONTENTINFO_OFFSET))(this);
		}

		::System::Void set_HashName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA_SET_HASHNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Mono::Security::PKCS7_SignerInfo* get_SignerInfo()
		{
			return ((::Mono::Security::PKCS7_SignerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA_GET_SIGNERINFO_OFFSET))(this);
		}

		::System::String* OidToName(::System::String* ED917E5F4AAFF666)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_SIGNEDDATA_OIDTONAME_OFFSET))(this, ED917E5F4AAFF666);
		}
	};
}
