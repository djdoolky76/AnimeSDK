#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { template <typename T> class IPaginatedEnumerable_1; }
namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class ListMultipartUploadsRequest; }
namespace Amazon::S3::Model { class ListMultipartUploadsResponse; }
namespace Amazon::S3::Model { class MultipartUpload; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSRESPONSE__PAGINATEASYNC_OFFSET UNITYSDK_OFFSET(0xD719EE0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_COMMONPREFIXES_OFFSET UNITYSDK_OFFSET(0xD719DB0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_RESPONSES_OFFSET UNITYSDK_OFFSET(0xD719EA0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_UPLOADS_OFFSET UNITYSDK_OFFSET(0xD719FB0)
#define AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD719DA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListMultipartUploadsPaginator_TypeDefinitionIndex = 53383;

	class ListMultipartUploadsPaginator : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10
		::Amazon::S3::Model::ListMultipartUploadsRequest* _request; // 0x18
		::System::Int32 _isPaginatorInUse; // 0x20

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218, ::Amazon::S3::Model::ListMultipartUploadsRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*, ::Amazon::S3::Model::ListMultipartUploadsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR__CTOR_OFFSET))(this, BE7004F1B335E218, F57FC2D4DBE7DE61);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>* get_CommonPrefixes()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_COMMONPREFIXES_OFFSET))(this);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListMultipartUploadsResponse*>* get_Responses()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::ListMultipartUploadsResponse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_RESPONSES_OFFSET))(this);
		}

		::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListMultipartUploadsResponse*>* Amazon_Runtime_IPaginator_Amazon_S3_Model_ListMultipartUploadsResponse__PaginateAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Collections::Generic::IAsyncEnumerable_1<::Amazon::S3::Model::ListMultipartUploadsResponse*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_AMAZON_RUNTIME_IPAGINATOR_AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSRESPONSE__PAGINATEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::MultipartUpload*>* get_Uploads()
		{
			return ((::Amazon::Runtime::IPaginatedEnumerable_1<::Amazon::S3::Model::MultipartUpload*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTMULTIPARTUPLOADSPAGINATOR_GET_UPLOADS_OFFSET))(this);
		}
	};
}
