#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD770280)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_GET_MAXDIRECTORYBUCKETS_OFFSET UNITYSDK_OFFSET(0xD7702A0)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD770290)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_ISSETMAXDIRECTORYBUCKETS_OFFSET UNITYSDK_OFFSET(0xD770250)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7702C0)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_SET_MAXDIRECTORYBUCKETS_OFFSET UNITYSDK_OFFSET(0xD7702B0)
#define AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD770260)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListDirectoryBucketsRequest_TypeDefinitionIndex = 53610;

	class ListDirectoryBucketsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* _continuationToken; // 0x40
		::System::Nullable_1<::System::Int32> _maxDirectoryBuckets; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetMaxDirectoryBuckets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_ISSETMAXDIRECTORYBUCKETS_OFFSET))(this);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Int32 get_MaxDirectoryBuckets()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_GET_MAXDIRECTORYBUCKETS_OFFSET))(this);
		}

		::System::Void set_MaxDirectoryBuckets(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_SET_MAXDIRECTORYBUCKETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTDIRECTORYBUCKETSREQUEST_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
