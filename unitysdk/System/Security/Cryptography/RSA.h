#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/AsymmetricAlgorithm.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithmName.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Security::Cryptography { class RSAEncryptionPadding; }
namespace System::Security::Cryptography { class RSASignaturePadding; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CREATE_OFFSET UNITYSDK_OFFSET(0x142AE270)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x142ADFB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPT_OFFSET UNITYSDK_OFFSET(0x142AE2B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DERIVEDCLASSMUSTOVERRIDE_OFFSET UNITYSDK_OFFSET(0x142ADEB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPTVALUE_OFFSET UNITYSDK_OFFSET(0x142AE2D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x142AED10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_FROMXMLSTRING_OFFSET UNITYSDK_OFFSET(0x142AE5D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_HASHALGORITHMNAMENULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x142ADE10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_HASHDATA_OFFSET UNITYSDK_OFFSET(0x142ADE90)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNDATA_1_OFFSET UNITYSDK_OFFSET(0x142AE330)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNDATA_OFFSET UNITYSDK_OFFSET(0x142ADF40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNHASH_OFFSET UNITYSDK_OFFSET(0x142AECD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_TOXMLSTRING_OFFSET UNITYSDK_OFFSET(0x142AE020)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYDATA_1_OFFSET UNITYSDK_OFFSET(0x142AE550)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYDATA_OFFSET UNITYSDK_OFFSET(0x142ADBA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYHASH_OFFSET UNITYSDK_OFFSET(0x142AECF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSA__CTOR_OFFSET UNITYSDK_OFFSET(0x14296C60)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int RSA_TypeDefinitionIndex = 42684;

	class RSA : public ::System::Security::Cryptography::AsymmetricAlgorithm
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA__CTOR_OFFSET))(this);
		}

		::System::Boolean VerifyData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYDATA_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A8641AFB2F850245, FA1E85B30E6631A7, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		::Il2CppArray<::System::Byte>* HashData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Security::Cryptography::HashAlgorithmName))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_HASHDATA_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A8641AFB2F850245, F79E177EC91924E6);
		}

		static ::System::Exception* DerivedClassMustOverride()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DERIVEDCLASSMUSTOVERRIDE_OFFSET))();
		}

		::Il2CppArray<::System::Byte>* SignData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNDATA_OFFSET))(this, AB86B43DFE29D347, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		static ::System::Exception* HashAlgorithmNameNullOrEmpty()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_HASHALGORITHMNAMENULLOREMPTY_OFFSET))();
		}

		::Il2CppArray<::System::Byte>* DecryptValue(::Il2CppArray<::System::Byte>* B58190FA35C7C5EF)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPTVALUE_OFFSET))(this, B58190FA35C7C5EF);
		}

		::System::String* ToXmlString(::System::Boolean A7C48507265A7F63)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_TOXMLSTRING_OFFSET))(this, A7C48507265A7F63);
		}

		static ::System::Security::Cryptography::RSA* Create()
		{
			return ((::System::Security::Cryptography::RSA*(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_CREATE_OFFSET))();
		}

		::Il2CppArray<::System::Byte>* Decrypt(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Security::Cryptography::RSAEncryptionPadding* FE4BFAE9C9B75F03)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_DECRYPT_OFFSET))(this, AB86B43DFE29D347, FE4BFAE9C9B75F03);
		}

		::Il2CppArray<::System::Byte>* EncryptValue(::Il2CppArray<::System::Byte>* B58190FA35C7C5EF)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPTVALUE_OFFSET))(this, B58190FA35C7C5EF);
		}

		::Il2CppArray<::System::Byte>* SignData_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNDATA_1_OFFSET))(this, AB86B43DFE29D347, A9B543FB0CE9D405, A8641AFB2F850245, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		::System::Boolean VerifyData_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYDATA_1_OFFSET))(this, AB86B43DFE29D347, FA1E85B30E6631A7, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		::System::Void FromXmlString(::System::String* ED0BFF23336A65E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_FROMXMLSTRING_OFFSET))(this, ED0BFF23336A65E1);
		}

		::Il2CppArray<::System::Byte>* SignHash(::Il2CppArray<::System::Byte>* A558629AC86B2EC8, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_SIGNHASH_OFFSET))(this, A558629AC86B2EC8, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		::System::Boolean VerifyHash(::Il2CppArray<::System::Byte>* A558629AC86B2EC8, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7, ::System::Security::Cryptography::HashAlgorithmName F79E177EC91924E6, ::System::Security::Cryptography::RSASignaturePadding* FE4BFAE9C9B75F03)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::HashAlgorithmName, ::System::Security::Cryptography::RSASignaturePadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_VERIFYHASH_OFFSET))(this, A558629AC86B2EC8, FA1E85B30E6631A7, F79E177EC91924E6, FE4BFAE9C9B75F03);
		}

		::Il2CppArray<::System::Byte>* Encrypt(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Security::Cryptography::RSAEncryptionPadding* FE4BFAE9C9B75F03)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::RSAEncryptionPadding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_RSA_ENCRYPT_OFFSET))(this, AB86B43DFE29D347, FE4BFAE9C9B75F03);
		}
	};
}
