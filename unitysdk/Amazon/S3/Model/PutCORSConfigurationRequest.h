#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class CORSConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68AF70)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD68AF10)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD68AED0)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68AF80)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68AF90)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD68AFA0)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD68AF20)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68AEE0)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68B050)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD68AF50)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD68AF60)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68AF00)
#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD68AF30)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutCORSConfigurationRequest_TypeDefinitionIndex = 52982;

	class PutCORSConfigurationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::System::String* expectedBucketOwner; // 0x48
		::Amazon::S3::Model::CORSConfiguration* configuration; // 0x50
		::System::String* bucketName; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::CORSConfiguration* get_Configuration()
		{
			return ((::Amazon::S3::Model::CORSConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_CONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Configuration(::Amazon::S3::Model::CORSConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CORSConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_CONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
