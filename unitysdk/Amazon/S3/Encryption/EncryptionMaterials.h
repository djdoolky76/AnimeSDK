#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class SymmetricAlgorithm; }

#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_ASYMMETRICPROVIDER_OFFSET UNITYSDK_OFFSET(0xD764140)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_KMSKEYID_OFFSET UNITYSDK_OFFSET(0xD764110)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_MATERIALSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD764130)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_SYMMETRICPROVIDER_OFFSET UNITYSDK_OFFSET(0xD764120)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_ASYMMETRICPROVIDER_OFFSET UNITYSDK_OFFSET(0xD763F90)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_KMSKEYID_OFFSET UNITYSDK_OFFSET(0xD763FA0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_SYMMETRICPROVIDER_OFFSET UNITYSDK_OFFSET(0xD763FB0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD7640A0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD764030)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD764150)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD763FC0)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int EncryptionMaterials_TypeDefinitionIndex = 53567;

	class EncryptionMaterials : public ::System::Object
	{
	public:
		::System::String* _KMSKeyID_k__BackingField; // 0x10
		::System::Security::Cryptography::SymmetricAlgorithm* _SymmetricProvider_k__BackingField; // 0x18
		::System::Security::Cryptography::AsymmetricAlgorithm* _AsymmetricProvider_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* materialsDescription; // 0x28

		::System::Void _ctor(::System::Security::Cryptography::AsymmetricAlgorithm* FFE812552551527F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_OFFSET))(this, FFE812552551527F);
		}

		::System::Void _ctor_1(::System::Security::Cryptography::SymmetricAlgorithm* FFE812552551527F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::SymmetricAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_1_OFFSET))(this, FFE812552551527F);
		}

		::System::Void _ctor_2(::System::Security::Cryptography::AsymmetricAlgorithm* AA2E3B576E1DCF10, ::System::Security::Cryptography::SymmetricAlgorithm* EAD325D8CBDEFF5A, ::System::String* F26548F75E8AC522)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*, ::System::Security::Cryptography::SymmetricAlgorithm*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_2_OFFSET))(this, AA2E3B576E1DCF10, EAD325D8CBDEFF5A, F26548F75E8AC522);
		}

		::System::Void _ctor_3(::System::String* F26548F75E8AC522)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS__CTOR_3_OFFSET))(this, F26548F75E8AC522);
		}

		::System::Void set_AsymmetricProvider(::System::Security::Cryptography::AsymmetricAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::AsymmetricAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_ASYMMETRICPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_KMSKeyID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_KMSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SymmetricProvider(::System::Security::Cryptography::SymmetricAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::SymmetricAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_SET_SYMMETRICPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_KMSKeyID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_KMSKEYID_OFFSET))(this);
		}

		::System::Security::Cryptography::SymmetricAlgorithm* get_SymmetricProvider()
		{
			return ((::System::Security::Cryptography::SymmetricAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_SYMMETRICPROVIDER_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* get_MaterialsDescription()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_MATERIALSDESCRIPTION_OFFSET))(this);
		}

		::System::Security::Cryptography::AsymmetricAlgorithm* get_AsymmetricProvider()
		{
			return ((::System::Security::Cryptography::AsymmetricAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONMATERIALS_GET_ASYMMETRICPROVIDER_OFFSET))(this);
		}
	};
}
