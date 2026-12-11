#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class AbortMultipartUploadRequest; }
namespace Amazon::S3::Model { class AbortMultipartUploadResponse; }
namespace Amazon::S3::Model { class ListMultipartUploadsRequest; }
namespace Amazon::S3::Model { class ListMultipartUploadsResponse; }
namespace Amazon::S3::Model { class MultipartUpload; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_ABORTASYNC_OFFSET UNITYSDK_OFFSET(0xD6B0040)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_CONSTRUCTABORTMULTIPARTUPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD6AFF20)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_CONSTRUCTLISTMULTIPARTUPLOADSREQUEST_OFFSET UNITYSDK_OFFSET(0xD6AFD40)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD6AFE60)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6B01D0)
#define AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B01B0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int AbortMultipartUploadsCommand_TypeDefinitionIndex = 53074;

	class AbortMultipartUploadsCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x10
		::System::String* _bucketName; // 0x18
		::Amazon::S3::IAmazonS3* _s3Client; // 0x20
		::System::DateTime _initiatedDate; // 0x28

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::System::DateTime AAA4F523D4E89CD7, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::System::String*, ::System::DateTime, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, B6DEB5B9BB547BF8, AAA4F523D4E89CD7, F060E33C3417F783);
		}

		::System::Void _ctor_1(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::System::String* B6DEB5B9BB547BF8, ::System::DateTime AAA4F523D4E89CD7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::System::String*, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND__CTOR_1_OFFSET))(this, E6DEE401A44587BA, B6DEB5B9BB547BF8, AAA4F523D4E89CD7);
		}

		::Amazon::S3::Model::ListMultipartUploadsRequest* ConstructListMultipartUploadsRequest(::Amazon::S3::Model::ListMultipartUploadsResponse* AA3D2DE27908E6C9)
		{
			return ((::Amazon::S3::Model::ListMultipartUploadsRequest*(*)(::PVOID, ::Amazon::S3::Model::ListMultipartUploadsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_CONSTRUCTLISTMULTIPARTUPLOADSREQUEST_OFFSET))(this, AA3D2DE27908E6C9);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::S3::Model::AbortMultipartUploadRequest* ConstructAbortMultipartUploadRequest(::Amazon::S3::Model::MultipartUpload* E007DC3C402BC625)
		{
			return ((::Amazon::S3::Model::AbortMultipartUploadRequest*(*)(::PVOID, ::Amazon::S3::Model::MultipartUpload*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_CONSTRUCTABORTMULTIPARTUPLOADREQUEST_OFFSET))(this, E007DC3C402BC625);
		}

		::System::Threading::Tasks::Task_1<::Amazon::S3::Model::AbortMultipartUploadResponse*>* AbortAsync(::Amazon::S3::Model::AbortMultipartUploadRequest* E51F2E39908FA051, ::System::Threading::CancellationTokenSource* F3B5F1BA1F08AA9F, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::Threading::SemaphoreSlim* E5B19198B46CBE18)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::S3::Model::AbortMultipartUploadResponse*>*(*)(::PVOID, ::Amazon::S3::Model::AbortMultipartUploadRequest*, ::System::Threading::CancellationTokenSource*, ::System::Threading::CancellationToken, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_ABORTMULTIPARTUPLOADSCOMMAND_ABORTASYNC_OFFSET))(this, E51F2E39908FA051, F3B5F1BA1F08AA9F, F1DBA2B15F6F3AC5, E5B19198B46CBE18);
		}
	};
}
