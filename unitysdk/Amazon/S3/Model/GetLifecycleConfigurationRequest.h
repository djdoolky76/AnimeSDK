#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9940)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7C9960)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9910)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7C9920)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7C9950)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7C9900)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AEAB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetLifecycleConfigurationRequest_TypeDefinitionIndex = 53811;

	class GetLifecycleConfigurationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
