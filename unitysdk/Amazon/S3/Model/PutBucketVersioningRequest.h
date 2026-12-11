#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class MfaCodes; }
namespace Amazon::S3::Model { class S3BucketVersioningConfig; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AFC40)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6AFBB0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AFB90)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_MFACODES_OFFSET UNITYSDK_OFFSET(0xD6AFC30)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_VERSIONINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD689EE0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AFC00)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD689DE0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD689EC0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETMFACODES_OFFSET UNITYSDK_OFFSET(0xD689E90)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETVERSIONINGCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6AFB80)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AFBC0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6AFC20)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AFC10)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_MFACODES_OFFSET UNITYSDK_OFFSET(0xD6AFBA0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_VERSIONINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AFBD0)
#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AFBE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketVersioningRequest_TypeDefinitionIndex = 53071;

	class PutBucketVersioningRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x48
		::Amazon::S3::Model::S3BucketVersioningConfig* config; // 0x50
		::Amazon::S3::Model::MfaCodes* mfaCodes; // 0x58
		::System::String* expectedBucketOwner; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetVersioningConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETVERSIONINGCONFIGURATION_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_MfaCodes(::Amazon::S3::Model::MfaCodes* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MfaCodes*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_MFACODES_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetMfaCodes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETMFACODES_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersioningConfig(::Amazon::S3::Model::S3BucketVersioningConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3BucketVersioningConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_VERSIONINGCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::Amazon::S3::Model::MfaCodes* get_MfaCodes()
		{
			return ((::Amazon::S3::Model::MfaCodes*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_MFACODES_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::Model::S3BucketVersioningConfig* get_VersioningConfig()
		{
			return ((::Amazon::S3::Model::S3BucketVersioningConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGREQUEST_GET_VERSIONINGCONFIG_OFFSET))(this);
		}
	};
}
