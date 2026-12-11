#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class WebsiteConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6952E0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6952F0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6952A0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_WEBSITECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD695420)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD695410)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD695330)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6952C0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETWEBSITECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6952B0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD695310)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6953E0)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD695300)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_WEBSITECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD695320)
#define AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6953F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketWebsiteRequest_TypeDefinitionIndex = 53004;

	class PutBucketWebsiteRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::Amazon::S3::Model::WebsiteConfiguration* websiteConfiguration; // 0x48
		::System::String* bucketName; // 0x50
		::System::String* expectedBucketOwner; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetWebsiteConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETWEBSITECONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WebsiteConfiguration(::Amazon::S3::Model::WebsiteConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::WebsiteConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_WEBSITECONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::Model::WebsiteConfiguration* get_WebsiteConfiguration()
		{
			return ((::Amazon::S3::Model::WebsiteConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITEREQUEST_GET_WEBSITECONFIGURATION_OFFSET))(this);
		}
	};
}
