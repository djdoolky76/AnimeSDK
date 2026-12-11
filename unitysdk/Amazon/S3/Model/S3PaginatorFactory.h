#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class IListBucketsPaginator; }
namespace Amazon::S3::Model { class IListMultipartUploadsPaginator; }
namespace Amazon::S3::Model { class IListObjectsPaginator; }
namespace Amazon::S3::Model { class IListObjectsV2Paginator; }
namespace Amazon::S3::Model { class IListPartsPaginator; }
namespace Amazon::S3::Model { class IListVersionsPaginator; }
namespace Amazon::S3::Model { class ListBucketsRequest; }
namespace Amazon::S3::Model { class ListMultipartUploadsRequest; }
namespace Amazon::S3::Model { class ListObjectsRequest; }
namespace Amazon::S3::Model { class ListObjectsV2Request; }
namespace Amazon::S3::Model { class ListPartsRequest; }
namespace Amazon::S3::Model { class ListVersionsRequest; }

#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTBUCKETS_OFFSET UNITYSDK_OFFSET(0xD7AD4E0)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTMULTIPARTUPLOADS_OFFSET UNITYSDK_OFFSET(0xD7AD680)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTOBJECTSV2_OFFSET UNITYSDK_OFFSET(0xD7AD620)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7AD5D0)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTPARTS_OFFSET UNITYSDK_OFFSET(0xD7AD530)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTVERSIONS_OFFSET UNITYSDK_OFFSET(0xD7AD580)
#define AMAZON_S3_MODEL_S3PAGINATORFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD6D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3PaginatorFactory_TypeDefinitionIndex = 53779;

	class S3PaginatorFactory : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _client; // 0x10

		::System::Void _ctor(::Amazon::S3::IAmazonS3* BE7004F1B335E218)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY__CTOR_OFFSET))(this, BE7004F1B335E218);
		}

		::Amazon::S3::Model::IListBucketsPaginator* ListBuckets(::Amazon::S3::Model::ListBucketsRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListBucketsPaginator*(*)(::PVOID, ::Amazon::S3::Model::ListBucketsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTBUCKETS_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::Model::IListPartsPaginator* ListParts(::Amazon::S3::Model::ListPartsRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListPartsPaginator*(*)(::PVOID, ::Amazon::S3::Model::ListPartsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTPARTS_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::Model::IListVersionsPaginator* ListVersions(::Amazon::S3::Model::ListVersionsRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListVersionsPaginator*(*)(::PVOID, ::Amazon::S3::Model::ListVersionsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTVERSIONS_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::Model::IListObjectsPaginator* ListObjects(::Amazon::S3::Model::ListObjectsRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListObjectsPaginator*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTOBJECTS_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::Model::IListObjectsV2Paginator* ListObjectsV2(::Amazon::S3::Model::ListObjectsV2Request* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListObjectsV2Paginator*(*)(::PVOID, ::Amazon::S3::Model::ListObjectsV2Request*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTOBJECTSV2_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::Amazon::S3::Model::IListMultipartUploadsPaginator* ListMultipartUploads(::Amazon::S3::Model::ListMultipartUploadsRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::S3::Model::IListMultipartUploadsPaginator*(*)(::PVOID, ::Amazon::S3::Model::ListMultipartUploadsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3PAGINATORFACTORY_LISTMULTIPARTUPLOADS_OFFSET))(this, F57FC2D4DBE7DE61);
		}
	};
}
