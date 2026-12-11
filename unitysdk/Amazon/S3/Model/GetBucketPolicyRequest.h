#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD708280)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD708290)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_ISSETBUCKET_OFFSET UNITYSDK_OFFSET(0xD7082F0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7082B0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD708270)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7082A0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7082D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketPolicyRequest_TypeDefinitionIndex = 53323;

	class GetBucketPolicyRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* _BucketName_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYREQUEST_ISSETBUCKET_OFFSET))(this);
		}
	};
}
