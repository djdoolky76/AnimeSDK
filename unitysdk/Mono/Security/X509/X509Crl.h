#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Certificate_6FD3D162D0D30FF0; }
namespace Mono::Security::X509 { class X509Crl_X509CrlEntry; }
namespace Mono::Security::X509 { class X509ExtensionCollection_0A61A9ED600D8A6F; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class DSA; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_X509_X509CRL_COMPARE_OFFSET UNITYSDK_OFFSET(0x21313A80)
#define MONO_SECURITY_X509_X509CRL_CREATEFROMFILE_OFFSET UNITYSDK_OFFSET(0x21314250)
#define MONO_SECURITY_X509_X509CRL_GETBYTES_OFFSET UNITYSDK_OFFSET(0x21313970)
#define MONO_SECURITY_X509_X509CRL_GETCRLENTRY_1_OFFSET UNITYSDK_OFFSET(0x21313300)
#define MONO_SECURITY_X509_X509CRL_GETCRLENTRY_OFFSET UNITYSDK_OFFSET(0x21313AE0)
#define MONO_SECURITY_X509_X509CRL_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x21313200)
#define MONO_SECURITY_X509_X509CRL_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x21313470)
#define MONO_SECURITY_X509_X509CRL_GET_HASH_OFFSET UNITYSDK_OFFSET(0x21313480)
#define MONO_SECURITY_X509_X509CRL_GET_ISCURRENT_OFFSET UNITYSDK_OFFSET(0x213138C0)
#define MONO_SECURITY_X509_X509CRL_GET_ISSUERNAME_OFFSET UNITYSDK_OFFSET(0x21313660)
#define MONO_SECURITY_X509_X509CRL_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x213132F0)
#define MONO_SECURITY_X509_X509CRL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21313260)
#define MONO_SECURITY_X509_X509CRL_GET_NEXTUPDATE_OFFSET UNITYSDK_OFFSET(0x21313670)
#define MONO_SECURITY_X509_X509CRL_GET_RAWDATA_OFFSET UNITYSDK_OFFSET(0x213137A0)
#define MONO_SECURITY_X509_X509CRL_GET_SIGNATUREALGORITHM_OFFSET UNITYSDK_OFFSET(0x21313690)
#define MONO_SECURITY_X509_X509CRL_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x213136A0)
#define MONO_SECURITY_X509_X509CRL_GET_THISUPDATE_OFFSET UNITYSDK_OFFSET(0x21313680)
#define MONO_SECURITY_X509_X509CRL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x213138B0)
#define MONO_SECURITY_X509_X509CRL_PARSE_OFFSET UNITYSDK_OFFSET(0x21312B60)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_1_OFFSET UNITYSDK_OFFSET(0x21313DF0)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_2_OFFSET UNITYSDK_OFFSET(0x21314050)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_3_OFFSET UNITYSDK_OFFSET(0x21314140)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0x21313B60)
#define MONO_SECURITY_X509_X509CRL_WASCURRENT_OFFSET UNITYSDK_OFFSET(0x21313920)
#define MONO_SECURITY_X509_X509CRL__CTOR_OFFSET UNITYSDK_OFFSET(0x21312A00)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Crl_TypeDefinitionIndex = 2293;

	class X509Crl : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* entries; // 0x10
		::System::String* signatureOID; // 0x18
		::Il2CppArray<::System::Byte>* signature; // 0x20
		::Il2CppArray<::System::Byte>* hash_value; // 0x28
		::System::String* issuer; // 0x30
		::Il2CppArray<::System::Byte>* encoded; // 0x38
		::Mono::Security::X509::X509ExtensionCollection_0A61A9ED600D8A6F* extensions; // 0x40
		::System::Byte version; // 0x48
		::System::Byte _padding0[0x7];
		::System::DateTime nextUpdate; // 0x50
		::System::DateTime thisUpdate; // 0x58

		::System::Void _ctor(::Il2CppArray<::System::Byte>* crl)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL__CTOR_OFFSET))(this, crl);
		}

		::System::Void Parse(::Il2CppArray<::System::Byte>* crl)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_PARSE_OFFSET))(this, crl);
		}

		::System::Collections::ArrayList* get_Entries()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ENTRIES_OFFSET))(this);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* get_Item(::System::Int32 index)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ITEM_OFFSET))(this, index);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* get_Item_1(::Il2CppArray<::System::Byte>* serialNumber)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ITEM_1_OFFSET))(this, serialNumber);
		}

		::Mono::Security::X509::X509ExtensionCollection_0A61A9ED600D8A6F* get_Extensions()
		{
			return ((::Mono::Security::X509::X509ExtensionCollection_0A61A9ED600D8A6F*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_EXTENSIONS_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Hash()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_HASH_OFFSET))(this);
		}

		::System::String* get_IssuerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ISSUERNAME_OFFSET))(this);
		}

		::System::DateTime get_NextUpdate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_NEXTUPDATE_OFFSET))(this);
		}

		::System::DateTime get_ThisUpdate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_THISUPDATE_OFFSET))(this);
		}

		::System::String* get_SignatureAlgorithm()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_SIGNATUREALGORITHM_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Signature()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_SIGNATURE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_RawData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_RAWDATA_OFFSET))(this);
		}

		::System::Byte get_Version()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_VERSION_OFFSET))(this);
		}

		::System::Boolean get_IsCurrent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ISCURRENT_OFFSET))(this);
		}

		::System::Boolean WasCurrent(::System::DateTime instant)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_WASCURRENT_OFFSET))(this, instant);
		}

		::Il2CppArray<::System::Byte>* GetBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GETBYTES_OFFSET))(this);
		}

		::System::Boolean Compare(::Il2CppArray<::System::Byte>* array1, ::Il2CppArray<::System::Byte>* array2)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_COMPARE_OFFSET))(this, array1, array2);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* GetCrlEntry(::Mono::Security::X509::X509Certificate_6FD3D162D0D30FF0* x509)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::Mono::Security::X509::X509Certificate_6FD3D162D0D30FF0*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GETCRLENTRY_OFFSET))(this, x509);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* GetCrlEntry_1(::Il2CppArray<::System::Byte>* serialNumber)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GETCRLENTRY_1_OFFSET))(this, serialNumber);
		}

		::System::Boolean VerifySignature(::Mono::Security::X509::X509Certificate_6FD3D162D0D30FF0* x509)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate_6FD3D162D0D30FF0*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_OFFSET))(this, x509);
		}

		::System::Boolean VerifySignature_1(::System::Security::Cryptography::DSA* dsa)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::DSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_1_OFFSET))(this, dsa);
		}

		::System::Boolean VerifySignature_2(::System::Security::Cryptography::RSA* rsa)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::RSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_2_OFFSET))(this, rsa);
		}

		::System::Boolean VerifySignature_3(::System::Security::Cryptography::AsymmetricAlgorithm* aa)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_3_OFFSET))(this, aa);
		}

		static ::Mono::Security::X509::X509Crl* CreateFromFile(::System::String* filename)
		{
			return ((::Mono::Security::X509::X509Crl*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_CREATEFROMFILE_OFFSET))(filename);
		}
	};
}
