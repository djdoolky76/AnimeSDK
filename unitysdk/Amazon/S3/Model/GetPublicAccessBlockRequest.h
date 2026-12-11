#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD78F100)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD78F150)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD78F140)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7212A0)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD78F130)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD78F0F0)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD78F110)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetPublicAccessBlockRequest_TypeDefinitionIndex = 53701;

	class GetPublicAccessBlockRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
