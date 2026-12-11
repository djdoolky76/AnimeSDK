#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListObjectsRequest; }
namespace Amazon::S3::Model { class ListObjectsV2Request; }
namespace Amazon::S3::Model { class S3Object; }
namespace Amazon::S3::Model { class WriteObjectProgressArgs; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadDirectoryRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadRequest; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class DirectoryInfo; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTLISTOBJECTREQUESTV2_OFFSET UNITYSDK_OFFSET(0xD798860)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTLISTOBJECTREQUEST_OFFSET UNITYSDK_OFFSET(0xD799090)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTTRANSFERUTILITYDOWNLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD7992A0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_DOWNLOADEDPROGRESSEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD798A70)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_ENSUREDIRECTORYEXISTS_OFFSET UNITYSDK_OFFSET(0xD7997E0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD798FD0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GETS3OBJECTSTODOWNLOADASYNC_OFFSET UNITYSDK_OFFSET(0xD798DD0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GETS3OBJECTSTODOWNLOADV2ASYNC_OFFSET UNITYSDK_OFFSET(0xD798CA0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GET_DOWNLOADFILESCONCURRENTLY_OFFSET UNITYSDK_OFFSET(0xD799710)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_ISINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD798F10)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_SET_DOWNLOADFILESCONCURRENTLY_OFFSET UNITYSDK_OFFSET(0xD7997D0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_SHOULDDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD799840)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_VALIDATEREQUEST_OFFSET UNITYSDK_OFFSET(0xD7986A0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD799740)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD799720)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int DownloadDirectoryCommand_TypeDefinitionIndex = 53725;

	class DownloadDirectoryCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::System::String* _currentFile; // 0x10
		::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* _request; // 0x18
		::Amazon::S3::IAmazonS3* _s3Client; // 0x20
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x28
		::System::Int32 _numberOfFilesDownloaded; // 0x30
		::System::Int32 _totalNumberOfFilesToDownload; // 0x34
		::System::Int64 _totalBytes; // 0x38
		::System::Boolean _DownloadFilesConcurrently_k__BackingField; // 0x40
		::System::Boolean _skipEncryptionInstructionFiles; // 0x41
		::System::Byte _padding0[0x6];
		::System::Int64 _transferredBytes; // 0x48

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* F57FC2D4DBE7DE61, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest*, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, F57FC2D4DBE7DE61, F060E33C3417F783);
		}

		::System::Void _ctor_1(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND__CTOR_1_OFFSET))(this, E6DEE401A44587BA, F57FC2D4DBE7DE61);
		}

		::System::Void ValidateRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_VALIDATEREQUEST_OFFSET))(this);
		}

		::Amazon::S3::Model::ListObjectsV2Request* ConstructListObjectRequestV2()
		{
			return ((::Amazon::S3::Model::ListObjectsV2Request*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTLISTOBJECTREQUESTV2_OFFSET))(this);
		}

		::System::Void downloadedProgressEventCallback(::System::Object* E2BC5F5CB3DD818F, ::Amazon::S3::Model::WriteObjectProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::S3::Model::WriteObjectProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_DOWNLOADEDPROGRESSEVENTCALLBACK_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*>* GetS3ObjectsToDownloadV2Async(::Amazon::S3::Model::ListObjectsV2Request* F3B045653AF8643B, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*>*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsV2Request*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GETS3OBJECTSTODOWNLOADV2ASYNC_OFFSET))(this, F3B045653AF8643B, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*>* GetS3ObjectsToDownloadAsync(::Amazon::S3::Model::ListObjectsRequest* B7F59788730F8474, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Object*>*>*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GETS3OBJECTSTODOWNLOADASYNC_OFFSET))(this, B7F59788730F8474, F1DBA2B15F6F3AC5);
		}

		::System::Boolean IsInstructionFile(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_ISINSTRUCTIONFILE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::S3::Model::ListObjectsRequest* ConstructListObjectRequest()
		{
			return ((::Amazon::S3::Model::ListObjectsRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTLISTOBJECTREQUEST_OFFSET))(this);
		}

		::Amazon::S3::Transfer::TransferUtilityDownloadRequest* ConstructTransferUtilityDownloadRequest(::Amazon::S3::Model::S3Object* BE0269EEC0D95D31, ::System::Int32 B90DE728598379C1)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityDownloadRequest*(*)(::PVOID, ::Amazon::S3::Model::S3Object*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_CONSTRUCTTRANSFERUTILITYDOWNLOADREQUEST_OFFSET))(this, BE0269EEC0D95D31, B90DE728598379C1);
		}

		::System::Boolean get_DownloadFilesConcurrently()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_GET_DOWNLOADFILESCONCURRENTLY_OFFSET))(this);
		}

		::System::Void set_DownloadFilesConcurrently(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_SET_DOWNLOADFILESCONCURRENTLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsureDirectoryExists(::System::IO::DirectoryInfo* A6F241CB09EA651C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::DirectoryInfo*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_ENSUREDIRECTORYEXISTS_OFFSET))(this, A6F241CB09EA651C);
		}

		::System::Boolean ShouldDownload(::Amazon::S3::Model::S3Object* AEF4A2198370896F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::S3::Model::S3Object*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADDIRECTORYCOMMAND_SHOULDDOWNLOAD_OFFSET))(this, AEF4A2198370896F);
		}
	};
}
