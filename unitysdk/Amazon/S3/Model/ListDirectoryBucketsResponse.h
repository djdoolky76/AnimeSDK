#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class S3Bucket; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_GET_BUCKETS_OFFSET UNITYSDK_OFFSET(0xD76F830)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD76F840)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_ISSETBUCKETS_OFFSET UNITYSDK_OFFSET(0xD76F860)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD76F900)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_SET_BUCKETS_OFFSET UNITYSDK_OFFSET(0xD76F850)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD76F6E0)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD76F6F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListDirectoryBucketsResponse_TypeDefinitionIndex = 53601;

	class ListDirectoryBucketsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* _buckets; // 0x28
		::System::String* _continuationToken; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* get_Buckets()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_GET_BUCKETS_OFFSET))(this);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_Buckets(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_SET_BUCKETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBuckets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_ISSETBUCKETS_OFFSET))(this);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSRESPONSE_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}
	};
}
