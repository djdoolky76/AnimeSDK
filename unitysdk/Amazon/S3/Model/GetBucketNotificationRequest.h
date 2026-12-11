#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7212C0)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD721320)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD721330)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD721300)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD721340)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7212D0)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7212E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketNotificationRequest_TypeDefinitionIndex = 53407;

	class GetBucketNotificationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucket; // 0x40
		::System::String* expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
