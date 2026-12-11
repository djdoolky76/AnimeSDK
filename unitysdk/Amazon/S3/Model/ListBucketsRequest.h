#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6C5B80)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C5C10)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_MAXBUCKETS_OFFSET UNITYSDK_OFFSET(0xD6C5C40)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6C5C20)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETBUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6C5C50)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C5BA0)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETMAXBUCKETS_OFFSET UNITYSDK_OFFSET(0xD6C5BB0)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD6C5B90)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6C5BF0)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C5C30)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_MAXBUCKETS_OFFSET UNITYSDK_OFFSET(0xD6C5BC0)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6C5C00)
#define AMAZON_S3_MODEL_LISTBUCKETSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C5BD0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListBucketsRequest_TypeDefinitionIndex = 53176;

	class ListBucketsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* _prefix; // 0x40
		::System::String* _bucketRegion; // 0x48
		::System::String* _continuationToken; // 0x50
		::System::Nullable_1<::System::Int32> _maxBuckets; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_BucketRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_BUCKETREGION_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETPREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetMaxBuckets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETMAXBUCKETS_OFFSET))(this);
		}

		::System::Void set_MaxBuckets(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_MAXBUCKETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_BUCKETREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_MaxBuckets()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_GET_MAXBUCKETS_OFFSET))(this);
		}

		::System::Boolean IsSetBucketRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSREQUEST_ISSETBUCKETREGION_OFFSET))(this);
		}
	};
}
