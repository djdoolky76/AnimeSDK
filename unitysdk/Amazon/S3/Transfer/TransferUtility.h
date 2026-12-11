#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/SpanKind.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace Amazon::Runtime::Telemetry::Tracing { class SpanContext; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadDirectoryRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityOpenStreamRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadDirectoryRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }
namespace Amazon::S3::Transfer::Internal { class BaseCommand; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::IO { class Stream; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_ABORTMULTIPARTUPLOADSASYNC_OFFSET UNITYSDK_OFFSET(0xD7664E0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_ABORTMULTIPARTUPLOADS_OFFSET UNITYSDK_OFFSET(0xD766310)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CHECKFORBLOCKEDARN_OFFSET UNITYSDK_OFFSET(0xD7676A0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTDOWNLOADDIRECTORYREQUEST_OFFSET UNITYSDK_OFFSET(0xD768EC0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTDOWNLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD765ED0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADDIRECTORYREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD766E30)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADDIRECTORYREQUEST_OFFSET UNITYSDK_OFFSET(0xD765D70)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_1_OFFSET UNITYSDK_OFFSET(0xD7680E0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_2_OFFSET UNITYSDK_OFFSET(0xD769040)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_OFFSET UNITYSDK_OFFSET(0xD765380)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_CREATESPAN_OFFSET UNITYSDK_OFFSET(0xD7692E0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD7677C0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD766A50)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADASYNC_1_OFFSET UNITYSDK_OFFSET(0xD7668C0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADASYNC_OFFSET UNITYSDK_OFFSET(0xD765930)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORYASYNC_1_OFFSET UNITYSDK_OFFSET(0xD767590)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORYASYNC_OFFSET UNITYSDK_OFFSET(0xD767B70)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORY_1_OFFSET UNITYSDK_OFFSET(0xD7687B0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORY_OFFSET UNITYSDK_OFFSET(0xD7673B0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOAD_1_OFFSET UNITYSDK_OFFSET(0xD766E90)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD7666F0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_EXTRACTOPERATIONNAME_OFFSET UNITYSDK_OFFSET(0xD769610)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_GETUPLOADCOMMAND_1_OFFSET UNITYSDK_OFFSET(0xD7665E0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_GETUPLOADCOMMAND_OFFSET UNITYSDK_OFFSET(0xD765A50)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD768AE0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_GET_S3CLIENT_OFFSET UNITYSDK_OFFSET(0xD766E20)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_ISMULTIPARTUPLOAD_OFFSET UNITYSDK_OFFSET(0xD765D00)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAMASYNC_1_OFFSET UNITYSDK_OFFSET(0xD767270)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0xD7657E0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAM_1_OFFSET UNITYSDK_OFFSET(0xD767070)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAM_OFFSET UNITYSDK_OFFSET(0xD7655D0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_1_OFFSET UNITYSDK_OFFSET(0xD766110)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_2_OFFSET UNITYSDK_OFFSET(0xD766C50)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_3_OFFSET UNITYSDK_OFFSET(0xD767FD0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_OFFSET UNITYSDK_OFFSET(0xD765DD0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_1_OFFSET UNITYSDK_OFFSET(0xD7686A0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_2_OFFSET UNITYSDK_OFFSET(0xD768D10)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_OFFSET UNITYSDK_OFFSET(0xD766220)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_1_OFFSET UNITYSDK_OFFSET(0xD7684C0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_2_OFFSET UNITYSDK_OFFSET(0xD768B40)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_OFFSET UNITYSDK_OFFSET(0xD7682F0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_1_OFFSET UNITYSDK_OFFSET(0xD766A80)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_2_OFFSET UNITYSDK_OFFSET(0xD7679A0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_3_OFFSET UNITYSDK_OFFSET(0xD767E00)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_OFFSET UNITYSDK_OFFSET(0xD765F30)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_VALIDATE_1_OFFSET UNITYSDK_OFFSET(0xD768F20)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD765B40)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD766D40)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD767860)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD767C60)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD767DA0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD768980)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD768E00)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_7_OFFSET UNITYSDK_OFFSET(0xD767CC0)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_8_OFFSET UNITYSDK_OFFSET(0xD769240)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD7669B0)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility_TypeDefinitionIndex = 53592;

	class TransferUtility : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _s3Client; // 0x10
		::System::String* S3TransferTracerScope; // 0x18
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x20
		::System::Collections::Generic::HashSet_1<::System::String*>* blockedServiceNames; // 0x28
		::System::Boolean _isDisposed; // 0x30
		::System::Boolean _shouldDispose; // 0x31

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_OFFSET))(this, E6DEE401A44587BA, F060E33C3417F783);
		}

		::System::Void _ctor_1(::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_2(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_2_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, F060E33C3417F783);
		}

		::System::Void _ctor_3(::Amazon::RegionEndpoint* A222199C001ABD4D)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_3_OFFSET))(this, A222199C001ABD4D);
		}

		::System::Void _ctor_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_4_OFFSET))(this);
		}

		::System::Void _ctor_5(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::RegionEndpoint* A222199C001ABD4D, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::RegionEndpoint*, ::Amazon::S3::Transfer::TransferUtilityConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_5_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A222199C001ABD4D, F060E33C3417F783);
		}

		::System::Void _ctor_6(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42, ::Amazon::RegionEndpoint* A222199C001ABD4D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::RegionEndpoint*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_6_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42, A222199C001ABD4D);
		}

		::System::Void _ctor_7(::Amazon::S3::IAmazonS3* E6DEE401A44587BA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_7_OFFSET))(this, E6DEE401A44587BA);
		}

		::System::Void _ctor_8(::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__CTOR_8_OFFSET))(this, E195B614FC95CA30, F1077A1799F60F42);
		}

		static ::Amazon::S3::Transfer::TransferUtilityUploadRequest* ConstructUploadRequest(::System::IO::Stream* EB30153A0677D6FC, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadRequest*(*)(::System::IO::Stream*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_OFFSET))(EB30153A0677D6FC, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::IO::Stream* OpenStream(::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAM_OFFSET))(this, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::Threading::Tasks::Task* DownloadAsync(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADASYNC_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84, F1DBA2B15F6F3AC5);
		}

		::Amazon::S3::Transfer::Internal::BaseCommand* GetUploadCommand(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Transfer::Internal::BaseCommand*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_GETUPLOADCOMMAND_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		static ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* ConstructUploadDirectoryRequest(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADDIRECTORYREQUEST_OFFSET))(A6F241CB09EA651C, B6DEB5B9BB547BF8);
		}

		::System::Threading::Tasks::Task* UploadAsync(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8, F1DBA2B15F6F3AC5);
		}

		static ::Amazon::S3::Transfer::TransferUtilityDownloadRequest* ConstructDownloadRequest(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityDownloadRequest*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTDOWNLOADREQUEST_OFFSET))(F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::Void Upload(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::Threading::Tasks::Task* UploadDirectoryAsync(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_OFFSET))(this, A6F241CB09EA651C, B6DEB5B9BB547BF8, F1DBA2B15F6F3AC5);
		}

		::System::Void AbortMultipartUploads(::System::String* B6DEB5B9BB547BF8, ::System::DateTime B6D650869A8192CA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_ABORTMULTIPARTUPLOADS_OFFSET))(this, B6DEB5B9BB547BF8, B6D650869A8192CA);
		}

		::Amazon::S3::Transfer::Internal::BaseCommand* GetUploadCommand_1(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61, ::System::Threading::SemaphoreSlim* E5B19198B46CBE18)
		{
			return ((::Amazon::S3::Transfer::Internal::BaseCommand*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_GETUPLOADCOMMAND_1_OFFSET))(this, F57FC2D4DBE7DE61, E5B19198B46CBE18);
		}

		::System::Void Download(::Amazon::S3::Transfer::TransferUtilityDownloadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityDownloadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOAD_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DISPOSE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* UploadAsync_1(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_1_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84, F1DBA2B15F6F3AC5);
		}

		::System::Void Upload_1(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_1_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::IAmazonS3* get_S3Client()
		{
			return ((::Amazon::S3::IAmazonS3*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_GET_S3CLIENT_OFFSET))(this);
		}

		static ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* ConstructUploadDirectoryRequest_1(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*(*)(::System::String*, ::System::String*, ::System::String*, ::System::IO::SearchOption))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADDIRECTORYREQUEST_1_OFFSET))(A6F241CB09EA651C, B6DEB5B9BB547BF8, AFA5C37A8D015671, B8AD06201CEB84C4);
		}

		::System::Void Download_1(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOAD_1_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::IO::Stream* OpenStream_1(::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAM_1_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* DownloadAsync_1(::Amazon::S3::Transfer::TransferUtilityDownloadRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityDownloadRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADASYNC_1_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Void DownloadDirectory(::System::String* B6DEB5B9BB547BF8, ::System::String* A3F2EFDC794C9C5C, ::System::String* FAA2D53944AD6F7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORY_OFFSET))(this, B6DEB5B9BB547BF8, A3F2EFDC794C9C5C, FAA2D53944AD6F7C);
		}

		::System::Void CheckForBlockedArn(::System::String* B6DEB5B9BB547BF8, ::System::String* A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CHECKFORBLOCKEDARN_OFFSET))(this, B6DEB5B9BB547BF8, A1EA4D8F84478ED1);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Upload_2(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_2_OFFSET))(this, F70FDBCF6787E861, B6DEB5B9BB547BF8);
		}

		::System::Boolean IsMultipartUpload(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_ISMULTIPARTUPLOAD_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* DownloadDirectoryAsync(::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORYASYNC_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Void Upload_3(::System::IO::Stream* EB30153A0677D6FC, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOAD_3_OFFSET))(this, EB30153A0677D6FC, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		static ::Amazon::S3::Transfer::TransferUtilityUploadRequest* ConstructUploadRequest_1(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadRequest*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_1_OFFSET))(F70FDBCF6787E861, B6DEB5B9BB547BF8, A4976DFCF4542F84);
		}

		::System::Threading::Tasks::Task* DownloadDirectoryAsync_1(::System::String* B6DEB5B9BB547BF8, ::System::String* A3F2EFDC794C9C5C, ::System::String* FAA2D53944AD6F7C, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORYASYNC_1_OFFSET))(this, B6DEB5B9BB547BF8, A3F2EFDC794C9C5C, FAA2D53944AD6F7C, F1DBA2B15F6F3AC5);
		}

		::System::Void UploadDirectory(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_OFFSET))(this, A6F241CB09EA651C, B6DEB5B9BB547BF8);
		}

		::System::Void UploadDirectory_1(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::IO::SearchOption))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_1_OFFSET))(this, A6F241CB09EA651C, B6DEB5B9BB547BF8, AFA5C37A8D015671, B8AD06201CEB84C4);
		}

		::System::Void DownloadDirectory_1(::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_DOWNLOADDIRECTORY_1_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* OpenStreamAsync(::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAMASYNC_OFFSET))(this, B6DEB5B9BB547BF8, A4976DFCF4542F84, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* OpenStreamAsync_1(::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityOpenStreamRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_OPENSTREAMASYNC_1_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task* UploadDirectoryAsync_1(::System::String* A6F241CB09EA651C, ::System::String* B6DEB5B9BB547BF8, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::IO::SearchOption, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_1_OFFSET))(this, A6F241CB09EA651C, B6DEB5B9BB547BF8, AFA5C37A8D015671, B8AD06201CEB84C4, F1DBA2B15F6F3AC5);
		}

		static ::System::Void validate(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::S3::Transfer::TransferUtilityUploadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_VALIDATE_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* AbortMultipartUploadsAsync(::System::String* B6DEB5B9BB547BF8, ::System::DateTime B6D650869A8192CA, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::DateTime, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_ABORTMULTIPARTUPLOADSASYNC_OFFSET))(this, B6DEB5B9BB547BF8, B6D650869A8192CA, F1DBA2B15F6F3AC5);
		}

		static ::Amazon::Runtime::Internal::Util::Logger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::Logger*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_GET_LOGGER_OFFSET))();
		}

		::System::Void UploadDirectory_2(::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORY_2_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		static ::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest* ConstructDownloadDirectoryRequest(::System::String* B6DEB5B9BB547BF8, ::System::String* A3F2EFDC794C9C5C, ::System::String* FAA2D53944AD6F7C)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityDownloadDirectoryRequest*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTDOWNLOADDIRECTORYREQUEST_OFFSET))(B6DEB5B9BB547BF8, A3F2EFDC794C9C5C, FAA2D53944AD6F7C);
		}

		::System::Threading::Tasks::Task* UploadAsync_2(::Amazon::S3::Transfer::TransferUtilityUploadRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_2_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		static ::System::Void validate_1(::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_VALIDATE_1_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* UploadDirectoryAsync_2(::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADDIRECTORYASYNC_2_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		static ::Amazon::S3::Transfer::TransferUtilityUploadRequest* ConstructUploadRequest_2(::System::String* F70FDBCF6787E861, ::System::String* B6DEB5B9BB547BF8)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadRequest*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CONSTRUCTUPLOADREQUEST_2_OFFSET))(F70FDBCF6787E861, B6DEB5B9BB547BF8);
		}

		::System::Threading::Tasks::Task* UploadAsync_3(::System::IO::Stream* EB30153A0677D6FC, ::System::String* B6DEB5B9BB547BF8, ::System::String* A4976DFCF4542F84, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_UPLOADASYNC_3_OFFSET))(this, EB30153A0677D6FC, B6DEB5B9BB547BF8, A4976DFCF4542F84, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* CreateSpan(::System::String* F68944EED7D71C0F, ::Amazon::Runtime::Telemetry::Attributes* E01E7BE208297565, ::Amazon::Runtime::Telemetry::Tracing::SpanKind B961ACC9EA3C7109, ::Amazon::Runtime::Telemetry::Tracing::SpanContext* ED7CEE2E92060594)
		{
			return ((::Amazon::Runtime::Telemetry::Tracing::TraceSpan*(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*, ::Amazon::Runtime::Telemetry::Tracing::SpanKind, ::Amazon::Runtime::Telemetry::Tracing::SpanContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_CREATESPAN_OFFSET))(this, F68944EED7D71C0F, E01E7BE208297565, B961ACC9EA3C7109, ED7CEE2E92060594);
		}

		::System::String* ExtractOperationName(::System::String* F68944EED7D71C0F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY_EXTRACTOPERATIONNAME_OFFSET))(this, F68944EED7D71C0F);
		}
	};
}
