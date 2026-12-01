#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_B704B12AF883B8E0; }
namespace Mono::Security { class PKCS7_820FF13D373237A3_ContentInfo; }
namespace Mono::Security { class PKCS7_820FF13D373237A3_SignerInfo; }
namespace Mono::Security::X509 { class X509CertificateCollection_8FF10F09B594C630; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }

#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GETASN1_OFFSET UNITYSDK_OFFSET(0x20F20A20)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GETBYTES_OFFSET UNITYSDK_OFFSET(0x20F225C0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_ASN1_OFFSET UNITYSDK_OFFSET(0x20F20A10)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x20F21E40)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CONTENTINFO_OFFSET UNITYSDK_OFFSET(0x20F21E50)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CRLS_OFFSET UNITYSDK_OFFSET(0x20F21E60)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_HASHNAME_OFFSET UNITYSDK_OFFSET(0x20F21E70)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_SIGNERINFO_OFFSET UNITYSDK_OFFSET(0x20F21E80)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_USEAUTHENTICATEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x20F21EB0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x20F21E90)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_OIDTONAME_OFFSET UNITYSDK_OFFSET(0x20F20860)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_HASHNAME_OFFSET UNITYSDK_OFFSET(0x20F209F0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_USEAUTHENTICATEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x20F21EC0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x20F21EA0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_VERIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0x20F21ED0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x20F20080)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_2_OFFSET UNITYSDK_OFFSET(0x20F200E0)
#define MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x20F1FEB0)

namespace Mono::Security
{
	inline static constexpr unsigned int PKCS7_820FF13D373237A3_SignedData_TypeDefinitionIndex = 2279;

	class PKCS7_820FF13D373237A3_SignedData : public ::System::Object
	{
	public:
		::Mono::Security::X509::X509CertificateCollection_8FF10F09B594C630* certs; // 0x10
		::Mono::Security::PKCS7_820FF13D373237A3_SignerInfo* signerInfo; // 0x18
		::Mono::Security::PKCS7_820FF13D373237A3_ContentInfo* contentInfo; // 0x20
		::System::String* hashAlgorithm; // 0x28
		::System::Collections::ArrayList* crls; // 0x30
		::System::Boolean signed_; // 0x38
		::System::Byte version; // 0x39
		::System::Boolean mda; // 0x3A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* data)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_1_OFFSET))(this, data);
		}

		::System::Void _ctor_2(::Mono::Security::ASN1_B704B12AF883B8E0* asn1)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::ASN1_B704B12AF883B8E0*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA__CTOR_2_OFFSET))(this, asn1);
		}

		::Mono::Security::ASN1_B704B12AF883B8E0* get_ASN1()
		{
			return ((::Mono::Security::ASN1_B704B12AF883B8E0*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_ASN1_OFFSET))(this);
		}

		::Mono::Security::X509::X509CertificateCollection_8FF10F09B594C630* get_Certificates()
		{
			return ((::Mono::Security::X509::X509CertificateCollection_8FF10F09B594C630*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CERTIFICATES_OFFSET))(this);
		}

		::Mono::Security::PKCS7_820FF13D373237A3_ContentInfo* get_ContentInfo()
		{
			return ((::Mono::Security::PKCS7_820FF13D373237A3_ContentInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CONTENTINFO_OFFSET))(this);
		}

		::System::Collections::ArrayList* get_Crls()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_CRLS_OFFSET))(this);
		}

		::System::String* get_HashName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_HASHNAME_OFFSET))(this);
		}

		::System::Void set_HashName(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_HASHNAME_OFFSET))(this, value);
		}

		::Mono::Security::PKCS7_820FF13D373237A3_SignerInfo* get_SignerInfo()
		{
			return ((::Mono::Security::PKCS7_820FF13D373237A3_SignerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_SIGNERINFO_OFFSET))(this);
		}

		::System::Byte get_Version()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_Version(::System::Byte value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_VERSION_OFFSET))(this, value);
		}

		::System::Boolean get_UseAuthenticatedAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GET_USEAUTHENTICATEDATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_UseAuthenticatedAttributes(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_SET_USEAUTHENTICATEDATTRIBUTES_OFFSET))(this, value);
		}

		::System::Boolean VerifySignature(::System::Security::Cryptography::AsymmetricAlgorithm* aa)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_VERIFYSIGNATURE_OFFSET))(this, aa);
		}

		::System::String* OidToName(::System::String* oid)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_OIDTONAME_OFFSET))(this, oid);
		}

		::Mono::Security::ASN1_B704B12AF883B8E0* GetASN1()
		{
			return ((::Mono::Security::ASN1_B704B12AF883B8E0*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GETASN1_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_PKCS7_820FF13D373237A3_SIGNEDDATA_GETBYTES_OFFSET))(this);
		}
	};
}
