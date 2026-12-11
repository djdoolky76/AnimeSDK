#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7D2F60)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7D2F70)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7D2F80)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7977E0)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7D2F50)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7D2F90)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7BAB30)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketWebsiteRequest_TypeDefinitionIndex = 53861;

	class GetBucketWebsiteRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* _bucketName; // 0x40
		::System::String* _expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITEREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
