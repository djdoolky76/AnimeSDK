#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/AmazonS3Client.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime::Internal { class RuntimePipeline; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonKMS; }
namespace Amazon::S3::Encryption { class AmazonS3CryptoConfiguration; }
namespace Amazon::S3::Encryption { class EncryptionMaterials; }
namespace Amazon::S3::Encryption { class UploadPartEncryptionContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_CUSTOMIZERUNTIMEPIPELINE_OFFSET UNITYSDK_OFFSET(0xD6AE9B0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6AEBE0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_ENCRYPTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0xD6AE3D0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_KMSCLIENT_OFFSET UNITYSDK_OFFSET(0xD68D1B0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_S3CLIENTFORINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD68E150)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_S3CRYPTOCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AF0F0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_SUPPORTRESPONSELOGGING_OFFSET UNITYSDK_OFFSET(0xD6AEFB0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_SET_ENCRYPTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0xD6AED40)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_SET_S3CRYPTOCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AF0E0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6AE230)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_10_OFFSET UNITYSDK_OFFSET(0xD6AEEA0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_11_OFFSET UNITYSDK_OFFSET(0xD6AEFC0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6AE0C0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD6AE2A0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD6AE3E0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD6AE510)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD6AE600)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD6AE740)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_7_OFFSET UNITYSDK_OFFSET(0xD6AE820)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_8_OFFSET UNITYSDK_OFFSET(0xD6AEA60)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_9_OFFSET UNITYSDK_OFFSET(0xD6AED50)
#define AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6ADF10)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int AmazonS3EncryptionClient_TypeDefinitionIndex = 53063;

	class AmazonS3EncryptionClient : public ::Amazon::S3::AmazonS3Client
	{
	public:
		static ::System::String** StaticGet_S3KMSEncryptionFeature()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3EncryptionClient_TypeDefinitionIndex)->GetStaticField(0x2F50, 2);
		}
		// static const ::System::String* S3CryptoStream; // 0x0
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* kmsClient; // 0x88
		::Amazon::S3::Encryption::EncryptionMaterials* _EncryptionMaterials_k__BackingField; // 0x90
		::System::Object* kmsClientLock; // 0x98
		::Amazon::S3::AmazonS3Client* s3ClientForInstructionFile; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::S3::Encryption::UploadPartEncryptionContext*>* CurrentMultiPartUploadKeys; // 0xA8
		::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* _S3CryptoConfig_k__BackingField; // 0xB0

		::System::Void _ctor(::Amazon::Runtime::AWSCredentials* FA6700F80303945A, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_OFFSET))(this, FA6700F80303945A, A908C40D70F0539A);
		}

		::System::Void _ctor_1(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_1_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A908C40D70F0539A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::Amazon::RegionEndpoint* A222199C001ABD4D, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_2_OFFSET))(this, A222199C001ABD4D, A908C40D70F0539A);
		}

		::System::Void _ctor_3(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* FE0F94318EEBD119, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* F060E33C3417F783, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_3_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, FE0F94318EEBD119, F060E33C3417F783, A908C40D70F0539A);
		}

		::System::Void _ctor_4(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* F060E33C3417F783, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_4_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, F060E33C3417F783, A908C40D70F0539A);
		}

		::System::Void _ctor_5(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* FE0F94318EEBD119, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_5_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, FE0F94318EEBD119, A908C40D70F0539A);
		}

		::System::Void _ctor_6(::Amazon::Runtime::AWSCredentials* FA6700F80303945A, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* F060E33C3417F783, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_6_OFFSET))(this, FA6700F80303945A, F060E33C3417F783, A908C40D70F0539A);
		}

		::System::Void _ctor_7(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::RegionEndpoint* A222199C001ABD4D, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::RegionEndpoint*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_7_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A222199C001ABD4D, A908C40D70F0539A);
		}

		::System::Void _ctor_8(::Amazon::Runtime::AWSCredentials* FA6700F80303945A, ::Amazon::RegionEndpoint* A222199C001ABD4D, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*, ::Amazon::RegionEndpoint*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_8_OFFSET))(this, FA6700F80303945A, A222199C001ABD4D, A908C40D70F0539A);
		}

		::System::Void _ctor_9(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::System::String* FE0F94318EEBD119, ::Amazon::RegionEndpoint* A222199C001ABD4D, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::Amazon::RegionEndpoint*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_9_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, FE0F94318EEBD119, A222199C001ABD4D, A908C40D70F0539A);
		}

		::System::Void _ctor_10(::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* F060E33C3417F783, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_10_OFFSET))(this, F060E33C3417F783, A908C40D70F0539A);
		}

		::System::Void _ctor_11(::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT__CTOR_11_OFFSET))(this, A908C40D70F0539A);
		}

		::Amazon::S3::Encryption::EncryptionMaterials* get_EncryptionMaterials()
		{
			return ((::Amazon::S3::Encryption::EncryptionMaterials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_ENCRYPTIONMATERIALS_OFFSET))(this);
		}

		::Amazon::S3::AmazonS3Client* get_S3ClientForInstructionFile()
		{
			return ((::Amazon::S3::AmazonS3Client*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_S3CLIENTFORINSTRUCTIONFILE_OFFSET))(this);
		}

		::System::Void CustomizeRuntimePipeline(::Amazon::Runtime::Internal::RuntimePipeline* B5BAC32DB0D5A83E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::RuntimePipeline*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_CUSTOMIZERUNTIMEPIPELINE_OFFSET))(this, B5BAC32DB0D5A83E);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_EncryptionMaterials(::Amazon::S3::Encryption::EncryptionMaterials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_SET_ENCRYPTIONMATERIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_SupportResponseLogging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_SUPPORTRESPONSELOGGING_OFFSET))(this);
		}

		::System::Void set_S3CryptoConfig(::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_SET_S3CRYPTOCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Encryption::AmazonS3CryptoConfiguration* get_S3CryptoConfig()
		{
			return ((::Amazon::S3::Encryption::AmazonS3CryptoConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_S3CRYPTOCONFIG_OFFSET))(this);
		}

		::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* get_KMSClient()
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3ENCRYPTIONCLIENT_GET_KMSCLIENT_OFFSET))(this);
		}
	};
}
