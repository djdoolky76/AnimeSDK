#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListPartsRequest; }
namespace Amazon::S3::Model { class ListPartsResponse; }
namespace Amazon::S3::Model { class PartDetail; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD708940)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR_GET_PARTS_OFFSET UNITYSDK_OFFSET(0xD708840)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD708800)
#define AMAZON_S3_MODEL_LISTPARTSPAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD708930)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListPartsPaginator_TypeDefinitionIndex = 53330;

	class ListPartsPaginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListPartsRequest* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListPartsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListPartsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListPartsResponse*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListPartsResponse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR_GET_RESPONSES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::PartDetail*>* get_Parts()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::PartDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR_GET_PARTS_OFFSET))(this);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListPartsResponse*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListPartsResponse__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListPartsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTPARTSRESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
