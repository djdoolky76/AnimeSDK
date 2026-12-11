#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D5100)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6D5110)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D50F0)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD697650)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D50D0)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6D50E0)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D5120)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketLocationRequest_TypeDefinitionIndex = 53249;

	class GetBucketLocationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* _BucketName_k__BackingField; // 0x40
		::System::String* expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
