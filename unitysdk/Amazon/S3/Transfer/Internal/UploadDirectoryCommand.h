#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Transfer/Internal/BaseCommand.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::S3::Transfer { class TransferUtility; }
namespace Amazon::S3::Transfer { class TransferUtilityConfig; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadDirectoryRequest; }
namespace Amazon::S3::Transfer { class TransferUtilityUploadRequest; }
namespace Amazon::S3::Transfer { class UploadProgressArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_CONSTRUCTREQUEST_OFFSET UNITYSDK_OFFSET(0xD77C260)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_EXECUTEASYNC_OFFSET UNITYSDK_OFFSET(0xD77BE70)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GETFILES_OFFSET UNITYSDK_OFFSET(0xD77BF40)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GETKEYPREFIX_OFFSET UNITYSDK_OFFSET(0xD77C850)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GET_UPLOADFILESCONCURRENTLY_OFFSET UNITYSDK_OFFSET(0xD77BF30)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_SET_UPLOADFILESCONCURRENTLY_OFFSET UNITYSDK_OFFSET(0xD77C840)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_UPLOADPROGRESSEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD77C0A0)
#define AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD76D440)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int UploadDirectoryCommand_TypeDefinitionIndex = 53644;

	class UploadDirectoryCommand : public ::Amazon::S3::Transfer::Internal::BaseCommand
	{
	public:
		::Amazon::S3::Transfer::TransferUtility* _utility; // 0x10
		::Amazon::S3::Transfer::TransferUtilityConfig* _config; // 0x18
		::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* _request; // 0x20
		::System::Int64 _transferredBytes; // 0x28
		::System::Boolean _UploadFilesConcurrently_k__BackingField; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 _totalNumberOfFiles; // 0x34
		::System::Int64 _totalBytes; // 0x38
		::System::Int32 _numberOfFilesUploaded; // 0x40

		::System::Void _ctor(::Amazon::S3::Transfer::TransferUtility* A042ABD59CB67D6A, ::Amazon::S3::Transfer::TransferUtilityConfig* F060E33C3417F783, ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Transfer::TransferUtility*, ::Amazon::S3::Transfer::TransferUtilityConfig*, ::Amazon::S3::Transfer::TransferUtilityUploadDirectoryRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND__CTOR_OFFSET))(this, A042ABD59CB67D6A, F060E33C3417F783, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task* ExecuteAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_EXECUTEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_UploadFilesConcurrently()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GET_UPLOADFILESCONCURRENTLY_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Il2CppArray<::System::String*>*>* GetFiles(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::String*>*>*(*)(::PVOID, ::System::String*, ::System::String*, ::System::IO::SearchOption, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GETFILES_OFFSET))(this, F3750C4E81B54C2E, AFA5C37A8D015671, B8AD06201CEB84C4, F1DBA2B15F6F3AC5);
		}

		::System::Void UploadProgressEventCallback(::System::Object* E2BC5F5CB3DD818F, ::Amazon::S3::Transfer::UploadProgressArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::S3::Transfer::UploadProgressArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_UPLOADPROGRESSEVENTCALLBACK_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::Amazon::S3::Transfer::TransferUtilityUploadRequest* ConstructRequest(::System::String* A33F67AB85D011BF, ::System::String* B4647E87F76BC7A2, ::System::String* EBD30E67C619EA94)
		{
			return ((::Amazon::S3::Transfer::TransferUtilityUploadRequest*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_CONSTRUCTREQUEST_OFFSET))(this, A33F67AB85D011BF, B4647E87F76BC7A2, EBD30E67C619EA94);
		}

		::System::Void set_UploadFilesConcurrently(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_SET_UPLOADFILESCONCURRENTLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetKeyPrefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_UPLOADDIRECTORYCOMMAND_GETKEYPREFIX_OFFSET))(this);
		}
	};
}
