#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Certificate; }
namespace Mono::Security::X509 { class X509Crl_X509CrlEntry; }
namespace Mono::Security::X509 { class X509ExtensionCollection; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class DSA; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_X509_X509CRL_COMPARE_OFFSET UNITYSDK_OFFSET(0x14132400)
#define MONO_SECURITY_X509_X509CRL_GETCRLENTRY_1_OFFSET UNITYSDK_OFFSET(0x141330B0)
#define MONO_SECURITY_X509_X509CRL_GETCRLENTRY_OFFSET UNITYSDK_OFFSET(0x14133020)
#define MONO_SECURITY_X509_X509CRL_GET_EXTENSIONS_OFFSET UNITYSDK_OFFSET(0x14133720)
#define MONO_SECURITY_X509_X509CRL_GET_HASH_OFFSET UNITYSDK_OFFSET(0x14132D90)
#define MONO_SECURITY_X509_X509CRL_GET_ISSUERNAME_OFFSET UNITYSDK_OFFSET(0x14133230)
#define MONO_SECURITY_X509_X509CRL_GET_NEXTUPDATE_OFFSET UNITYSDK_OFFSET(0x14133220)
#define MONO_SECURITY_X509_X509CRL_PARSE_OFFSET UNITYSDK_OFFSET(0x141324C0)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_1_OFFSET UNITYSDK_OFFSET(0x14133290)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_2_OFFSET UNITYSDK_OFFSET(0x141333C0)
#define MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_OFFSET UNITYSDK_OFFSET(0x14132CC0)
#define MONO_SECURITY_X509_X509CRL__CTOR_OFFSET UNITYSDK_OFFSET(0x1410E1D0)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Crl_TypeDefinitionIndex = 58960;

	class X509Crl : public ::System::Object
	{
	public:
		::System::Collections::ArrayList* entries; // 0x10
		::System::String* signatureOID; // 0x18
		::Il2CppArray<::System::Byte>* signature; // 0x20
		::Mono::Security::X509::X509ExtensionCollection* extensions; // 0x28
		::Il2CppArray<::System::Byte>* encoded; // 0x30
		::Il2CppArray<::System::Byte>* hash_value; // 0x38
		::System::String* issuer; // 0x40
		::System::DateTime nextUpdate; // 0x48
		::System::Byte version; // 0x50
		::System::Byte _padding0[0x7];
		::System::DateTime thisUpdate; // 0x58

		::System::Void _ctor(::Il2CppArray<::System::Byte>* A46CF8C643C4AF0D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL__CTOR_OFFSET))(this, A46CF8C643C4AF0D);
		}

		::System::Boolean Compare(::Il2CppArray<::System::Byte>* FFD5B299150B2CC2, ::Il2CppArray<::System::Byte>* AFABD4B891650EC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_COMPARE_OFFSET))(this, FFD5B299150B2CC2, AFABD4B891650EC4);
		}

		::System::Boolean VerifySignature(::System::Security::Cryptography::RSA* AB6CE28507C3236C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::RSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_OFFSET))(this, AB6CE28507C3236C);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* GetCrlEntry(::Mono::Security::X509::X509Certificate* AEDB21C404F12647)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GETCRLENTRY_OFFSET))(this, AEDB21C404F12647);
		}

		::System::DateTime get_NextUpdate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_NEXTUPDATE_OFFSET))(this);
		}

		::System::String* get_IssuerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_ISSUERNAME_OFFSET))(this);
		}

		::Mono::Security::X509::X509Crl_X509CrlEntry* GetCrlEntry_1(::Il2CppArray<::System::Byte>* E938B93A213691C7)
		{
			return ((::Mono::Security::X509::X509Crl_X509CrlEntry*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GETCRLENTRY_1_OFFSET))(this, E938B93A213691C7);
		}

		::System::Boolean VerifySignature_1(::System::Security::Cryptography::AsymmetricAlgorithm* EA96E59BE035884B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_1_OFFSET))(this, EA96E59BE035884B);
		}

		::Mono::Security::X509::X509ExtensionCollection* get_Extensions()
		{
			return ((::Mono::Security::X509::X509ExtensionCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_EXTENSIONS_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Hash()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_GET_HASH_OFFSET))(this);
		}

		::System::Boolean VerifySignature_2(::System::Security::Cryptography::DSA* F5060F6E8CA00DF0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::DSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_VERIFYSIGNATURE_2_OFFSET))(this, F5060F6E8CA00DF0);
		}

		::System::Void Parse(::Il2CppArray<::System::Byte>* A46CF8C643C4AF0D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CRL_PARSE_OFFSET))(this, A46CF8C643C4AF0D);
		}
	};
}
