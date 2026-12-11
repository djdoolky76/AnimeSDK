#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListObjectsV2Request; }
namespace Amazon::S3::Model { class ListObjectsV2Response; }
namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD7CCF70)
#define AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD7CD130)
#define AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD7CD220)
#define AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_S3OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7CD040)
#define AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD670)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsV2Paginator_TypeDefinitionIndex = 53831;

	class ListObjectsV2Paginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListObjectsV2Request* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListObjectsV2Request* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListObjectsV2Request*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListObjectsV2Response*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListObjectsV2Response__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListObjectsV2Response*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTOBJECTSV2RESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Object*>* get_S3Objects()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::S3Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_S3OBJECTS_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListObjectsV2Response*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListObjectsV2Response*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2PAGINATOR_GET_RESPONSES_OFFSET))(this);
		}
	};
}
