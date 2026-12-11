#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79EBE0)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79EB90)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79EB70)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79EBA0)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79EB80)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79EBF0)
#define AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD79EBC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketTaggingRequest_TypeDefinitionIndex = 53738;

	class DeleteBucketTaggingRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
