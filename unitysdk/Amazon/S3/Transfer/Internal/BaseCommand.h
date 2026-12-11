#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class RequestEventArgs; }
namespace Amazon::S3::Model { class GetObjectRequest; }
namespace Amazon::S3::Transfer { class BaseDownloadRequest; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_CONVERTTOGETOBJECTREQUEST_OFFSET UNITYSDK_OFFSET(0xD71FBC0)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_EXECUTECOMMANDASYNC_OFFSET UNITYSDK_OFFSET(0xD71F820)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_GET_RETURN_OFFSET UNITYSDK_OFFSET(0xD71FAC0)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_REQUESTEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xD71F910)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_WHENALLORFIRSTEXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD71FAD0)
#define AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0xD71FDF0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int BaseCommand_TypeDefinitionIndex = 53403;

	class BaseCommand : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND__CTOR_OFFSET))(this);
		}

		static ::System::Threading::Tasks::Task* ExecuteCommandAsync(::Amazon::S3::Transfer::Internal::BaseCommand* A1EA4D8F84478ED1, ::System::Threading::CancellationTokenSource* F3B5F1BA1F08AA9F, ::System::Threading::SemaphoreSlim* F86CE0CB7ACE697F)
		{
			return ((::System::Threading::Tasks::Task*(*)(::Amazon::S3::Transfer::Internal::BaseCommand*, ::System::Threading::CancellationTokenSource*, ::System::Threading::SemaphoreSlim*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_EXECUTECOMMANDASYNC_OFFSET))(A1EA4D8F84478ED1, F3B5F1BA1F08AA9F, F86CE0CB7ACE697F);
		}

		::System::Void RequestEventHandler(::System::Object* E2BC5F5CB3DD818F, ::Amazon::Runtime::RequestEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Amazon::Runtime::RequestEventArgs*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_REQUESTEVENTHANDLER_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Object* get_Return()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_GET_RETURN_OFFSET))(this);
		}

		static ::System::Threading::Tasks::Task* WhenAllOrFirstExceptionAsync(::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>* FC5355A66AC19FE8, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::Collections::Generic::List_1<::System::Threading::Tasks::Task*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_WHENALLORFIRSTEXCEPTIONASYNC_OFFSET))(FC5355A66AC19FE8, F1DBA2B15F6F3AC5);
		}

		::Amazon::S3::Model::GetObjectRequest* ConvertToGetObjectRequest(::Amazon::S3::Transfer::BaseDownloadRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::GetObjectRequest*(*)(::PVOID, ::Amazon::S3::Transfer::BaseDownloadRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_BASECOMMAND_CONVERTTOGETOBJECTREQUEST_OFFSET))(this, F57FC2D4DBE7DE61);
		}
	};
}
