#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD797850)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD797860)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD797870)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD797810)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD797800)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD797880)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD797830)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketLoggingRequest_TypeDefinitionIndex = 53719;

	class GetBucketLoggingRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
