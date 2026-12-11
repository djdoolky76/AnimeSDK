#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7AD710)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7AD740)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7AD730)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7AD750)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7AD720)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7AD700)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD6E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketVersioningRequest_TypeDefinitionIndex = 53780;

	class GetBucketVersioningRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
