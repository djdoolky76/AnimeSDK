#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Encryption { class AmazonS3EncryptionClient; }
namespace Amazon::S3::Encryption { class EncryptionInstructions; }
namespace Amazon::S3::Model { class PutObjectRequest; }
namespace Amazon::S3::Model { class UploadPartRequest; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDOBJECTREQUESTUSINGINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD791A30)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDOBJECTREQUESTUSINGMETADATA_OFFSET UNITYSDK_OFFSET(0xD791930)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDUPLOADPARTREQUEST_OFFSET UNITYSDK_OFFSET(0xD790F40)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GET_ENCRYPTIONCLIENT_OFFSET UNITYSDK_OFFSET(0xD791BA0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD791BB0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_NEEDTOGENERATEINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD791710)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_NEEDTOGENERATEKMSINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD791C70)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0xD791CB0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKESYNCHRONOUS_OFFSET UNITYSDK_OFFSET(0xD7912E0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD791BE0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_SET_ENCRYPTIONCLIENT_OFFSET UNITYSDK_OFFSET(0xD791D90)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_VALIDATECONFIGANDMATERIALS_OFFSET UNITYSDK_OFFSET(0xD791880)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD791D80)

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int SetupEncryptionHandler_TypeDefinitionIndex = 53707;

	class SetupEncryptionHandler : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::Amazon::S3::Encryption::AmazonS3EncryptionClient* _EncryptionClient_k__BackingField; // 0x28

		::System::Void _ctor(::Amazon::S3::Encryption::AmazonS3EncryptionClient* E86C9C171AF7786C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3EncryptionClient*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__CTOR_OFFSET))(this, E86C9C171AF7786C);
		}

		::System::Void GenerateEncryptedUploadPartRequest(::Amazon::S3::Model::UploadPartRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::UploadPartRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDUPLOADPARTREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void PreInvokeSynchronous(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKESYNCHRONOUS_OFFSET))(this, A4EB62C3BCA300DC, A0782A8DCC4C725C);
		}

		::System::Void GenerateEncryptedObjectRequestUsingMetadata(::Amazon::S3::Model::PutObjectRequest* F1061D8035C3318B, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PutObjectRequest*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDOBJECTREQUESTUSINGMETADATA_OFFSET))(this, F1061D8035C3318B, A0782A8DCC4C725C);
		}

		::System::Void GenerateEncryptedObjectRequestUsingInstructionFile(::Amazon::S3::Model::PutObjectRequest* F1061D8035C3318B, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PutObjectRequest*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GENERATEENCRYPTEDOBJECTREQUESTUSINGINSTRUCTIONFILE_OFFSET))(this, F1061D8035C3318B, A0782A8DCC4C725C);
		}

		static ::System::Boolean NeedToGenerateInstructions(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_NEEDTOGENERATEINSTRUCTIONS_OFFSET))(A4EB62C3BCA300DC);
		}

		::Amazon::S3::Encryption::AmazonS3EncryptionClient* get_EncryptionClient()
		{
			return ((::Amazon::S3::Encryption::AmazonS3EncryptionClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_GET_ENCRYPTIONCLIENT_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Threading::Tasks::Task* PreInvokeAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_PREINVOKEASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean NeedToGenerateKMSInstructions(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_NEEDTOGENERATEKMSINSTRUCTIONS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void ValidateConfigAndMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_VALIDATECONFIGANDMATERIALS_OFFSET))(this);
		}

		::System::Void set_EncryptionClient(::Amazon::S3::Encryption::AmazonS3EncryptionClient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::AmazonS3EncryptionClient*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER_SET_ENCRYPTIONCLIENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
