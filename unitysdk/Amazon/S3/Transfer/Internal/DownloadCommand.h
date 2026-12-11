#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ByteRange; }
namespace Amazon::S3::Model { class WriteObjectProgressArgs; }
namespace Amazon::S3::Transfer { class TransferUtilityDownloadRequest; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_BYTERANGEREMAININGFORDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xD6E8440)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD6E7CD0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD6E83D0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_HANDLEEXCEPTIONFORHTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD6E8580)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD6E7EA0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_ONWRITEOBJECTPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xD6E84F0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_VALIDATEREQUEST_OFFSET UNITYSDK_OFFSET(0xD6E7DD0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_WAITBEFORERETRY_OFFSET UNITYSDK_OFFSET(0xD6E8680)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6E7DC0)
#define AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E8430)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int DownloadCommand_TypeDefinitionIndex = 53306;

	class DownloadCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		static ::System::Int32* StaticGet_MAX_BACKOFF_IN_MILLISECONDS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DownloadCommand_TypeDefinitionIndex)->GetStaticField(0x288, 1);
		}
		::Amazon::S3::IAmazonS3* _s3Client; // 0x10
		::Amazon::S3::Transfer::TransferUtilityDownloadRequest* _request; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Amazon::S3::IAmazonS3* E6DEE401A44587BA, ::Amazon::S3::Transfer::TransferUtilityDownloadRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Transfer::TransferUtilityDownloadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND__CTOR_OFFSET))(this, E6DEE401A44587BA, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void ValidateRequest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_VALIDATEREQUEST_OFFSET))(this);
		}

		static ::System::Boolean HandleException(::System::Exception* E0E1EC7099D70548, ::System::Int32 E4F844C6246C2DD3, ::System::Int32 B09F5D44112751FC)
		{
			return ((::System::Boolean(*)(::System::Exception*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_HANDLEEXCEPTION_OFFSET))(E0E1EC7099D70548, E4F844C6246C2DD3, B09F5D44112751FC);
		}

		static ::Amazon::Runtime::Internal::Util::Logger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::Logger*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_GET_LOGGER_OFFSET))();
		}

		static ::Amazon::S3::Model::ByteRange* ByteRangeRemainingForDownload(::System::String* B4647E87F76BC7A2)
		{
			return ((::Amazon::S3::Model::ByteRange*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_BYTERANGEREMAININGFORDOWNLOAD_OFFSET))(B4647E87F76BC7A2);
		}

		::System::Void OnWriteObjectProgressEvent(::System::Object* E2BC5F5CB3DD818F, ::Amazon::S3::Model::WriteObjectProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::S3::Model::WriteObjectProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_ONWRITEOBJECTPROGRESSEVENT_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		static ::System::Boolean HandleExceptionForHttpClient(::System::Exception* E0E1EC7099D70548, ::System::Int32 E4F844C6246C2DD3, ::System::Int32 B09F5D44112751FC)
		{
			return ((::System::Boolean(*)(::System::Exception*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_HANDLEEXCEPTIONFORHTTPCLIENT_OFFSET))(E0E1EC7099D70548, E4F844C6246C2DD3, B09F5D44112751FC);
		}

		static ::System::Void WaitBeforeRetry(::System::Int32 E4F844C6246C2DD3)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_DOWNLOADCOMMAND_WAITBEFORERETRY_OFFSET))(E4F844C6246C2DD3);
		}
	};
}
