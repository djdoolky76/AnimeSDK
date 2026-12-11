#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Encryption { class AmazonS3EncryptionClient; }
namespace Amazon::S3::Model { class GetObjectResponse; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_DECRYPTOBJECTUSINGINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD68E1D0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_DECRYPTOBJECTUSINGMETADATA_OFFSET UNITYSDK_OFFSET(0xD68E000)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_GETKMSKEYIDFROMMETADATA_OFFSET UNITYSDK_OFFSET(0xD68CAD0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_GET_ENCRYPTIONCLIENT_OFFSET UNITYSDK_OFFSET(0xD68DF50)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD68EA00)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_KMSENVELOPEKEYISPRESENT_OFFSET UNITYSDK_OFFSET(0xD68CF80)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0xD68DE60)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKESYNCHRONOUS_OFFSET UNITYSDK_OFFSET(0xD68D320)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKE_OFFSET UNITYSDK_OFFSET(0xD68CE80)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_SET_ENCRYPTIONCLIENT_OFFSET UNITYSDK_OFFSET(0xD68DF30)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD68DF40)

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int SetupDecryptionHandler_TypeDefinitionIndex = 52989;

	class SetupDecryptionHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		// static const ::System::String* KMSKeyIDMetadataMessage; // 0x0
		::Amazon::S3::Encryption::AmazonS3EncryptionClient* _EncryptionClient_k__BackingField; // 0x28

		::System::Void _ctor(::Amazon::S3::Encryption::AmazonS3EncryptionClient* E86C9C171AF7786C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3EncryptionClient*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__CTOR_OFFSET))(this, E86C9C171AF7786C);
		}

		static ::System::String* GetKMSKeyIDFromMetadata(::Amazon::S3::Model::MetadataCollection* AC66BCC14C4664D1)
		{
			return ((::System::String*(*)(::Amazon::S3::Model::MetadataCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_GETKMSKEYIDFROMMETADATA_OFFSET))(AC66BCC14C4664D1);
		}

		::System::Void PostInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Threading::Tasks::Task* PostInvokeAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKEASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_EncryptionClient(::Amazon::S3::Encryption::AmazonS3EncryptionClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3EncryptionClient*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_SET_ENCRYPTIONCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Encryption::AmazonS3EncryptionClient* get_EncryptionClient()
		{
			return ((::Amazon::S3::Encryption::AmazonS3EncryptionClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_GET_ENCRYPTIONCLIENT_OFFSET))(this);
		}

		::System::Void PostInvokeSynchronous(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Il2CppArray<::System::Byte>* F1BE6DA2E266A8A5)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_POSTINVOKESYNCHRONOUS_OFFSET))(this, A4EB62C3BCA300DC, F1BE6DA2E266A8A5);
		}

		::System::Void DecryptObjectUsingInstructionFile(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003, ::Amazon::S3::Model::GetObjectResponse* AF20C7F8A5EA0817)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::GetObjectResponse*, ::Amazon::S3::Model::GetObjectResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_DECRYPTOBJECTUSINGINSTRUCTIONFILE_OFFSET))(this, A936280392CF0003, AF20C7F8A5EA0817);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void DecryptObjectUsingMetadata(::Amazon::S3::Model::GetObjectResponse* AA3E2C733A05AD0B, ::Il2CppArray<::System::Byte>* F1BE6DA2E266A8A5)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::GetObjectResponse*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_DECRYPTOBJECTUSINGMETADATA_OFFSET))(this, AA3E2C733A05AD0B, F1BE6DA2E266A8A5);
		}

		static ::System::Boolean KMSEnvelopeKeyIsPresent(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Il2CppArray<::System::Byte>*& EFE812A73659636D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& A0C8CA302A59E617)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IExecutionContext*, ::Il2CppArray<::System::Byte>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER_KMSENVELOPEKEYISPRESENT_OFFSET))(A4EB62C3BCA300DC, EFE812A73659636D, A0C8CA302A59E617);
		}
	};
}
