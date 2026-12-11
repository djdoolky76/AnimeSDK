#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class PutObjectRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }
namespace Amazon::S3::Transfer { class UploadProgressArgs; }
namespace System { class Object; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_CONSTRUCTREQUEST_OFFSET UNITYSDK_OFFSET(0xD6C1510)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD6C1B80)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_GET_ASYNCTHROTTLER_OFFSET UNITYSDK_OFFSET(0xD6C1DA0)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_PUTOBJECTPROGRESSEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD6C1C60)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_SET_ASYNCTHROTTLER_OFFSET UNITYSDK_OFFSET(0xD6C1DB0)
#define AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C14F0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int SimpleUploadCommand_TypeDefinitionIndex = 53153;

	class SimpleUploadCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::Amazon::S3::Transfer::TransferUtilityUploadRequest* _fileTransporterRequest; // 0x10
		::Amazon::S3::IAmazonS3* _s3Client; // 0x18
		::System::Threading::SemaphoreSlim* _AsyncThrottler_k__BackingField; // 0x20
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x28

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783, ::Amazon::S3::Transfer::TransferUtilityUploadRequest* EE8E5A1ECC729F50)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityConfig*, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, F060E33C3417F783, EE8E5A1ECC729F50);
		}

		::Amazon::S3::Model::PutObjectRequest* ConstructRequest()
		{
			return ((::Amazon::S3::Model::PutObjectRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_CONSTRUCTREQUEST_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void PutObjectProgressEventCallback(::System::Object* E2BC5F5CB3DD818F, ::Amazon::S3::Transfer::UploadProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::S3::Transfer::UploadProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_PUTOBJECTPROGRESSEVENTCALLBACK_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Threading::SemaphoreSlim* get_AsyncThrottler()
		{
			return ((::System::Threading::SemaphoreSlim*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_GET_ASYNCTHROTTLER_OFFSET))(this);
		}

		::System::Void set_AsyncThrottler(::System::Threading::SemaphoreSlim* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_SIMPLEUPLOADCOMMAND_SET_ASYNCTHROTTLER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
