#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class RequestEventHandler; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class CompleteMultipartUploadRequest; }
namespace Amazon::S3::Model { class InitiateMultipartUploadRequest; }
namespace Amazon::S3::Model { class InitiateMultipartUploadResponse; }
namespace Amazon::S3::Model { class UploadPartRequest; }
namespace Amazon::S3::Model { class UploadPartResponse; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }
namespace Amazon::S3::Transfer { class UploadProgressArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::IO { class Stream; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_ABORTMULTIPARTUPLOAD_OFFSET UNITYSDK_OFFSET(0xD69E4D0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CALCULATECONCURRENTSERVICEREQUESTS_OFFSET UNITYSDK_OFFSET(0xD69EE00)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CALCULATEPARTSIZE_OFFSET UNITYSDK_OFFSET(0xD69CF60)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CLEANUP_OFFSET UNITYSDK_OFFSET(0xD69E2B0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTCOMPLETEMULTIPARTUPLOADREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD69E850)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTCOMPLETEMULTIPARTUPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD69E840)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTGENERICUPLOADPARTREQUEST_OFFSET UNITYSDK_OFFSET(0xD69CC10)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTINITIATEMULTIPARTUPLOADREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD69D9A0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTINITIATEMULTIPARTUPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD69D990)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTUPLOADPARTREQUESTFORNONSEEKABLESTREAM_OFFSET UNITYSDK_OFFSET(0xD69D5D0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTUPLOADPARTREQUEST_OFFSET UNITYSDK_OFFSET(0xD69C8A0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_DETERMINECONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD69F390)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD69D8C0)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_GET_ASYNCTHROTTLER_OFFSET UNITYSDK_OFFSET(0xD69F760)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD69D570)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_HASPRECALCULATEDCHECKSUM_OFFSET UNITYSDK_OFFSET(0xD69F270)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_SET_ASYNCTHROTTLER_OFFSET UNITYSDK_OFFSET(0xD69D980)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_SHOULDSETDEFAULTALGORITHM_OFFSET UNITYSDK_OFFSET(0xD69EE90)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADPARTASYNC_OFFSET UNITYSDK_OFFSET(0xD69F610)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADPARTPROGRESSEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD69E130)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADUNSEEKABLESTREAMASYNC_OFFSET UNITYSDK_OFFSET(0xD69D000)
#define AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD69D0C0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int MultipartUploadCommand_TypeDefinitionIndex = 53032;

	class MultipartUploadCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::Amazon::S3::IAmazonS3* _s3Client; // 0x10
		::System::Collections::Generic::Queue_1<::Amazon::S3::Model::UploadPartRequest*>* _partsToUpload; // 0x18
		::Amazon::S3::Transfer::TransferUtilityUploadRequest* _fileTransporterRequest; // 0x20
		::System::Collections::Generic::List_1<::Amazon::S3::Model::UploadPartResponse*>* _uploadResponses; // 0x28
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x30
		::System::Threading::SemaphoreSlim* _AsyncThrottler_k__BackingField; // 0x38
		::System::Int64 _partSize; // 0x40
		::System::Int32 _totalNumberOfParts; // 0x48
		::System::Byte _padding0[0x4];
		::System::Int64 _totalTransferredBytes; // 0x50
		::System::Int64 _contentLength; // 0x58

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783, ::Amazon::S3::Transfer::TransferUtilityUploadRequest* EE8E5A1ECC729F50)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityConfig*, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, F060E33C3417F783, EE8E5A1ECC729F50);
		}

		::Amazon::S3::Model::UploadPartRequest* ConstructUploadPartRequest(::System::Int32 A7EFFD6A8369F657, ::System::Int64 FA024084A1CC0D77, ::Amazon::S3::Model::InitiateMultipartUploadResponse* B0EA5855D5A5BC69)
		{
			return ((::Amazon::S3::Model::UploadPartRequest*(*)(::PVOID, ::System::Int32, ::System::Int64, ::Amazon::S3::Model::InitiateMultipartUploadResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTUPLOADPARTREQUEST_OFFSET))(this, A7EFFD6A8369F657, FA024084A1CC0D77, B0EA5855D5A5BC69);
		}

		static ::System::Int64 calculatePartSize(::System::Int64 F58A04655C4FF41B)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CALCULATEPARTSIZE_OFFSET))(F58A04655C4FF41B);
		}

		::System::Threading::Tasks::Task* UploadUnseekableStreamAsync(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADUNSEEKABLESTREAMASYNC_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::Amazon::S3::Model::UploadPartRequest* ConstructUploadPartRequestForNonSeekableStream(::System::IO::Stream* B911827E5259EC02, ::System::Int32 A7EFFD6A8369F657, ::System::Int64 F26758834EB5B889, ::System::Boolean F6807B50E74CE2D3, ::Amazon::S3::Model::InitiateMultipartUploadResponse* B0EA5855D5A5BC69)
		{
			return ((::Amazon::S3::Model::UploadPartRequest*(*)(::PVOID, ::System::IO::Stream*, ::System::Int32, ::System::Int64, ::System::Boolean, ::Amazon::S3::Model::InitiateMultipartUploadResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTUPLOADPARTREQUESTFORNONSEEKABLESTREAM_OFFSET))(this, B911827E5259EC02, A7EFFD6A8369F657, F26758834EB5B889, F6807B50E74CE2D3, B0EA5855D5A5BC69);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void set_AsyncThrottler(::System::Threading::SemaphoreSlim* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_SET_ASYNCTHROTTLER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::InitiateMultipartUploadRequest* ConstructInitiateMultipartUploadRequest()
		{
			return ((::Amazon::S3::Model::InitiateMultipartUploadRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTINITIATEMULTIPARTUPLOADREQUEST_OFFSET))(this);
		}

		::System::Void UploadPartProgressEventCallback(::System::Object* E2BC5F5CB3DD818F, ::Amazon::S3::Transfer::UploadProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::S3::Transfer::UploadProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADPARTPROGRESSEVENTCALLBACK_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::Amazon::S3::Model::UploadPartRequest* ConstructGenericUploadPartRequest(::Amazon::S3::Model::InitiateMultipartUploadResponse* B0EA5855D5A5BC69)
		{
			return ((::Amazon::S3::Model::UploadPartRequest*(*)(::PVOID, ::Amazon::S3::Model::InitiateMultipartUploadResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTGENERICUPLOADPARTREQUEST_OFFSET))(this, B0EA5855D5A5BC69);
		}

		::System::Void Cleanup(::System::String* A0F93B2EE0640B04, ::System::Collections::Generic::List_1<::System::Threading::Tasks::Task_1<::Amazon::S3::Model::UploadPartResponse*>*>* A34ED19B7B19021A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Threading::Tasks::Task_1<::Amazon::S3::Model::UploadPartResponse*>*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CLEANUP_OFFSET))(this, A0F93B2EE0640B04, A34ED19B7B19021A);
		}

		::Amazon::S3::Model::CompleteMultipartUploadRequest* ConstructCompleteMultipartUploadRequest(::Amazon::S3::Model::InitiateMultipartUploadResponse* E27BF6D4B498581E)
		{
			return ((::Amazon::S3::Model::CompleteMultipartUploadRequest*(*)(::PVOID, ::Amazon::S3::Model::InitiateMultipartUploadResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTCOMPLETEMULTIPARTUPLOADREQUEST_OFFSET))(this, E27BF6D4B498581E);
		}

		::System::Int32 CalculateConcurrentServiceRequests()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CALCULATECONCURRENTSERVICEREQUESTS_OFFSET))(this);
		}

		::System::Boolean ShouldSetDefaultAlgorithm(::Amazon::S3::Model::InitiateMultipartUploadRequest* E3CE1348E227977D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::S3::Model::InitiateMultipartUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_SHOULDSETDEFAULTALGORITHM_OFFSET))(this, E3CE1348E227977D);
		}

		::System::Boolean HasPrecalculatedChecksum(::Amazon::S3::ChecksumAlgorithm*& A9D3F7CFD8612B06)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*&))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_HASPRECALCULATEDCHECKSUM_OFFSET))(this, A9D3F7CFD8612B06);
		}

		::Amazon::S3::Model::InitiateMultipartUploadRequest* ConstructInitiateMultipartUploadRequest_1(::Amazon::Runtime::RequestEventHandler* EB5225081E479E3B)
		{
			return ((::Amazon::S3::Model::InitiateMultipartUploadRequest*(*)(::PVOID, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTINITIATEMULTIPARTUPLOADREQUEST_1_OFFSET))(this, EB5225081E479E3B);
		}

		::System::Threading::Tasks::Task_1<::Amazon::S3::Model::UploadPartResponse*>* UploadPartAsync(::Amazon::S3::Model::UploadPartRequest* EB92C6FB80DF90DF, ::System::Threading::CancellationTokenSource* F3B5F1BA1F08AA9F, ::System::Threading::SemaphoreSlim* E5B19198B46CBE18)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::S3::Model::UploadPartResponse*>*(*)(::PVOID, ::Amazon::S3::Model::UploadPartRequest*, ::System::Threading::CancellationTokenSource*, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_UPLOADPARTASYNC_OFFSET))(this, EB92C6FB80DF90DF, F3B5F1BA1F08AA9F, E5B19198B46CBE18);
		}

		::System::Threading::SemaphoreSlim* get_AsyncThrottler()
		{
			return ((::System::Threading::SemaphoreSlim*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_GET_ASYNCTHROTTLER_OFFSET))(this);
		}

		::System::Void AbortMultipartUpload(::System::String* A0F93B2EE0640B04)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_ABORTMULTIPARTUPLOAD_OFFSET))(this, A0F93B2EE0640B04);
		}

		::Amazon::S3::Model::CompleteMultipartUploadRequest* ConstructCompleteMultipartUploadRequest_1(::Amazon::S3::Model::InitiateMultipartUploadResponse* E27BF6D4B498581E, ::System::Boolean A601E008C00894EC, ::Amazon::Runtime::RequestEventHandler* EB5225081E479E3B)
		{
			return ((::Amazon::S3::Model::CompleteMultipartUploadRequest*(*)(::PVOID, ::Amazon::S3::Model::InitiateMultipartUploadResponse*, ::System::Boolean, ::Amazon::Runtime::RequestEventHandler*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_CONSTRUCTCOMPLETEMULTIPARTUPLOADREQUEST_1_OFFSET))(this, E27BF6D4B498581E, A601E008C00894EC, EB5225081E479E3B);
		}

		static ::Amazon::Runtime::Internal::Util::Logger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::Logger*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_GET_LOGGER_OFFSET))();
		}

		::System::String* determineContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_MULTIPARTUPLOADCOMMAND_DETERMINECONTENTTYPE_OFFSET))(this);
		}
	};
}
