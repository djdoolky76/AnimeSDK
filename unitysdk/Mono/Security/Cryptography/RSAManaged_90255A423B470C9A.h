#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/RSA.h"
#include "unitysdk/System/Security/Cryptography/RSAParameters.h"

namespace Mono::Math { class BigInteger_195A9C52A7AD8B6F; }
namespace Mono::Security::Cryptography { class RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler; }
namespace System { class String; }

#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_ADD_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x21049790)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_DECRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x210484F0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21047740)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_ENCRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x21048CC0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_EXPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x21048EA0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_FINALIZE_OFFSET UNITYSDK_OFFSET(0x210476D0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GENERATEKEYPAIR_OFFSET UNITYSDK_OFFSET(0x21047CA0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GETPADDEDVALUE_OFFSET UNITYSDK_OFFSET(0x21048C20)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_ISCRTPOSSIBLE_OFFSET UNITYSDK_OFFSET(0x21049EB0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_KEYEXCHANGEALGORITHM_OFFSET UNITYSDK_OFFSET(0x210483E0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x21048350)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_PUBLICONLY_OFFSET UNITYSDK_OFFSET(0x21048420)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_SIGNATUREALGORITHM_OFFSET UNITYSDK_OFFSET(0x210484B0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_USEKEYBLINDING_OFFSET UNITYSDK_OFFSET(0x21049E90)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_IMPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x21049210)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_REMOVE_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x21049810)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_SET_USEKEYBLINDING_OFFSET UNITYSDK_OFFSET(0x21049EA0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x21049890)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A__CTOR_1_OFFSET UNITYSDK_OFFSET(0x21047630)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A__CTOR_OFFSET UNITYSDK_OFFSET(0x21047620)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int RSAManaged_90255A423B470C9A_TypeDefinitionIndex = 2466;

	class RSAManaged_90255A423B470C9A : public ::System::Security::Cryptography::RSA
	{
	public:
		// static const ::System::Int32 defaultKeySize = 0x400; // 0x0
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* n; // 0x20
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* q; // 0x28
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* qInv; // 0x30
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* d; // 0x38
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* dp; // 0x40
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* dq; // 0x48
		::Mono::Security::Cryptography::RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler* KeyGenerated; // 0x50
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* e; // 0x58
		::Mono::Math::BigInteger_195A9C52A7AD8B6F* p; // 0x60
		::System::Boolean keyBlinding; // 0x68
		::System::Boolean isCRTpossible; // 0x69
		::System::Boolean keypairGenerated; // 0x6A
		::System::Boolean m_disposed; // 0x6B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 keySize)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A__CTOR_1_OFFSET))(this, keySize);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_FINALIZE_OFFSET))(this);
		}

		::System::Void GenerateKeyPair()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GENERATEKEYPAIR_OFFSET))(this);
		}

		::System::Int32 get_KeySize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_KEYSIZE_OFFSET))(this);
		}

		::System::String* get_KeyExchangeAlgorithm()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_KEYEXCHANGEALGORITHM_OFFSET))(this);
		}

		::System::Boolean get_PublicOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_PUBLICONLY_OFFSET))(this);
		}

		::System::String* get_SignatureAlgorithm()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_SIGNATUREALGORITHM_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* DecryptValue(::Il2CppArray<::System::Byte>* rgb)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_DECRYPTVALUE_OFFSET))(this, rgb);
		}

		::Il2CppArray<::System::Byte>* EncryptValue(::Il2CppArray<::System::Byte>* rgb)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_ENCRYPTVALUE_OFFSET))(this, rgb);
		}

		::System::Security::Cryptography::RSAParameters ExportParameters(::System::Boolean includePrivateParameters)
		{
			return ((::System::Security::Cryptography::RSAParameters(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_EXPORTPARAMETERS_OFFSET))(this, includePrivateParameters);
		}

		::System::Void ImportParameters(::System::Security::Cryptography::RSAParameters parameters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::RSAParameters))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_IMPORTPARAMETERS_OFFSET))(this, parameters);
		}

		::System::Void Dispose(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_DISPOSE_OFFSET))(this, disposing);
		}

		::System::Void add_KeyGenerated(::Mono::Security::Cryptography::RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler* value)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Cryptography::RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_ADD_KEYGENERATED_OFFSET))(this, value);
		}

		::System::Void remove_KeyGenerated(::Mono::Security::Cryptography::RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler* value)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::Cryptography::RSAManaged_90255A423B470C9A_KeyGeneratedEventHandler*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_REMOVE_KEYGENERATED_OFFSET))(this, value);
		}

		::System::String* ToXmlString(::System::Boolean includePrivateParameters)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_TOXMLSTRING_OFFSET))(this, includePrivateParameters);
		}

		::System::Boolean get_UseKeyBlinding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_USEKEYBLINDING_OFFSET))(this);
		}

		::System::Void set_UseKeyBlinding(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_SET_USEKEYBLINDING_OFFSET))(this, value);
		}

		::System::Boolean get_IsCrtPossible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GET_ISCRTPOSSIBLE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetPaddedValue(::Mono::Math::BigInteger_195A9C52A7AD8B6F* value, ::System::Int32 length)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Mono::Math::BigInteger_195A9C52A7AD8B6F*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_90255A423B470C9A_GETPADDEDVALUE_OFFSET))(this, value, length);
		}
	};
}
