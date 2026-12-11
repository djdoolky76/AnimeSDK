#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77D920)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD77D910)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77D900)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD71BE80)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77D960)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD77D930)
#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD77D940)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketEncryptionRequest_TypeDefinitionIndex = 53645;

	class DeleteBucketEncryptionRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* expectedBucketOwner; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
