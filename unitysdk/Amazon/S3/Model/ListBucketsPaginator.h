#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListBucketsRequest; }
namespace Amazon::S3::Model { class ListBucketsResponse; }
namespace Amazon::S3::Model { class S3Bucket; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTBUCKETSRESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD6BEAC0)
#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_GET_BUCKETS_OFFSET UNITYSDK_OFFSET(0xD6BE9C0)
#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD6BEBA0)
#define AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BEAB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListBucketsPaginator_TypeDefinitionIndex = 53137;

	class ListBucketsPaginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListBucketsRequest* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListBucketsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListBucketsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Bucket*>* get_Buckets()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Bucket*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_GET_BUCKETS_OFFSET))(this);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListBucketsResponse*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListBucketsResponse__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListBucketsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTBUCKETSRESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListBucketsResponse*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListBucketsResponse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSPAGINATOR_GET_RESPONSES_OFFSET))(this);
		}
	};
}
