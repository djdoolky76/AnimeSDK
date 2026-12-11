#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD784390)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD784380)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7843A0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD784360)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7843B0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD784350)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7843C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketPolicyStatusRequest_TypeDefinitionIndex = 53679;

	class GetBucketPolicyStatusRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
