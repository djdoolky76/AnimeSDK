#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD71ACC0)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD71AC60)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD71ACD0)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD71ACA0)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD71AC70)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD71AC50)
#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD71AC80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketReplicationRequest_TypeDefinitionIndex = 53385;

	class DeleteBucketReplicationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}
	};
}
