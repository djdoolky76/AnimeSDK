#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Security/Cryptography/DSAParameters.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class DSA; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODEDSA_OFFSET UNITYSDK_OFFSET(0x21047290)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODERSA_OFFSET UNITYSDK_OFFSET(0x21046000)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODE_OFFSET UNITYSDK_OFFSET(0x21044F80)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x210474B0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_2_OFFSET UNITYSDK_OFFSET(0x21047500)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_OFFSET UNITYSDK_OFFSET(0x21046A60)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GETBYTES_OFFSET UNITYSDK_OFFSET(0x21045520)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0x21045210)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x21045230)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x21045240)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x210454A0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x21045F00)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_REMOVELEADINGZERO_OFFSET UNITYSDK_OFFSET(0x21045E70)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0x21045220)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_PRIVATEKEY_OFFSET UNITYSDK_OFFSET(0x21045340)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x210454B0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x21044ED0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x21044E30)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int PKCS8_A6D5F5B302F41534_PrivateKeyInfo_TypeDefinitionIndex = 2463;

	class PKCS8_A6D5F5B302F41534_PrivateKeyInfo : public ::System::Object
	{
	public:
		::System::String* _algorithm; // 0x10
		::System::Collections::ArrayList* _list; // 0x18
		::Il2CppArray<::System::Byte>* _key; // 0x20
		::System::Int32 _version; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* data)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO__CTOR_1_OFFSET))(this, data);
		}

		::System::String* get_Algorithm()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_ALGORITHM_OFFSET))(this);
		}

		::System::Void set_Algorithm(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_ALGORITHM_OFFSET))(this, value);
		}

		::System::Collections::ArrayList* get_Attributes()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_ATTRIBUTES_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_PrivateKey()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_PRIVATEKEY_OFFSET))(this);
		}

		::System::Void set_PrivateKey(::Il2CppArray<::System::Byte>* value)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_PRIVATEKEY_OFFSET))(this, value);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_Version(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_SET_VERSION_OFFSET))(this, value);
		}

		::System::Void Decode(::Il2CppArray<::System::Byte>* data)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODE_OFFSET))(this, data);
		}

		::Il2CppArray<::System::Byte>* GetBytes()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_GETBYTES_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* RemoveLeadingZero(::Il2CppArray<::System::Byte>* bigInt)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_REMOVELEADINGZERO_OFFSET))(bigInt);
		}

		static ::Il2CppArray<::System::Byte>* Normalize(::Il2CppArray<::System::Byte>* bigInt, ::System::Int32 length)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_NORMALIZE_OFFSET))(bigInt, length);
		}

		static ::System::Security::Cryptography::RSA* DecodeRSA(::Il2CppArray<::System::Byte>* keypair)
		{
			return ((::System::Security::Cryptography::RSA*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODERSA_OFFSET))(keypair);
		}

		static ::Il2CppArray<::System::Byte>* Encode(::System::Security::Cryptography::RSA* rsa)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::RSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_OFFSET))(rsa);
		}

		static ::System::Security::Cryptography::DSA* DecodeDSA(::Il2CppArray<::System::Byte>* privateKey, ::System::Security::Cryptography::DSAParameters dsaParameters)
		{
			return ((::System::Security::Cryptography::DSA*(*)(::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::DSAParameters))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_DECODEDSA_OFFSET))(privateKey, dsaParameters);
		}

		static ::Il2CppArray<::System::Byte>* Encode_1(::System::Security::Cryptography::DSA* dsa)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::DSA*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_1_OFFSET))(dsa);
		}

		static ::Il2CppArray<::System::Byte>* Encode_2(::System::Security::Cryptography::AsymmetricAlgorithm* aa)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS8_A6D5F5B302F41534_PRIVATEKEYINFO_ENCODE_2_OFFSET))(aa);
		}
	};
}
