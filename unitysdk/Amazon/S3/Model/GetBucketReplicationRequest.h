#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7083B0)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7083F0)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7083E0)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD708370)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD708390)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7083A0)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7083C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketReplicationRequest_TypeDefinitionIndex = 53325;

	class GetBucketReplicationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
