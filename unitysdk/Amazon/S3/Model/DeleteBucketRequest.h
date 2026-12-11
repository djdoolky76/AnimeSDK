#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class S3Region; }
namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD70F0D0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD70F0E0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD70EFC0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_USECLIENTREGION_OFFSET UNITYSDK_OFFSET(0xD70EFF0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD70F000)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETBUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD70F020)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD70F120)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD70EFD0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD70F010)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD70EFE0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_USECLIENTREGION_OFFSET UNITYSDK_OFFSET(0xD70EFB0)
#define AMAZON_S3_MODEL_DELETEBUCKETREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD70F0F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketRequest_TypeDefinitionIndex = 53347;

	class DeleteBucketRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::String* bucketName; // 0x48
		::Amazon::S3::S3Region* bucketRegion; // 0x50
		::System::Boolean useClientRegion; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_UseClientRegion(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_USECLIENTREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseClientRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_USECLIENTREGION_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketRegion(::Amazon::S3::S3Region* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3Region*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_SET_BUCKETREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETBUCKETREGION_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::S3Region* get_BucketRegion()
		{
			return ((::Amazon::S3::S3Region*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_GET_BUCKETREGION_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
