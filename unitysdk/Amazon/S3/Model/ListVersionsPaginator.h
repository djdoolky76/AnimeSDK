#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListVersionsRequest; }
namespace Amazon::S3::Model { class ListVersionsResponse; }
namespace Amazon::S3::Model { class S3ObjectVersion; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTVERSIONSRESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD7604A0)
#define AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7603A0)
#define AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD760360)
#define AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_VERSIONS_OFFSET UNITYSDK_OFFSET(0xD760270)
#define AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD760490)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListVersionsPaginator_TypeDefinitionIndex = 53558;

	class ListVersionsPaginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListVersionsRequest* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListVersionsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListVersionsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3ObjectVersion*>* get_Versions()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3ObjectVersion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_VERSIONS_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListVersionsResponse*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListVersionsResponse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_RESPONSES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListVersionsResponse*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListVersionsResponse__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListVersionsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTVERSIONSRESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
