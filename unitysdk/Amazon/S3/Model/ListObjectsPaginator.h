#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListObjectsRequest; }
namespace Amazon::S3::Model { class ListObjectsResponse; }
namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTOBJECTSRESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD7520E0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD751EB0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD751FB0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD751FF0)
#define AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD751FA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsPaginator_TypeDefinitionIndex = 53515;

	class ListObjectsPaginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListObjectsRequest* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListObjectsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListObjectsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListObjectsResponse*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListObjectsResponse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_RESPONSES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Object*>* get_S3Objects()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_GET_S3OBJECTS_OFFSET))(this);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListObjectsResponse*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListObjectsResponse__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListObjectsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTOBJECTSRESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
