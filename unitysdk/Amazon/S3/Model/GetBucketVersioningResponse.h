#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class S3BucketVersioningConfig; }

#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE_GET_VERSIONINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD7701E0)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE_SET_VERSIONINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD7701D0)
#define AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD770240)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketVersioningResponse_TypeDefinitionIndex = 53609;

	class GetBucketVersioningResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::S3BucketVersioningConfig* config; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_VersioningConfig(::Amazon::S3::Model::S3BucketVersioningConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3BucketVersioningConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE_SET_VERSIONINGCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3BucketVersioningConfig* get_VersioningConfig()
		{
			return ((::Amazon::S3::Model::S3BucketVersioningConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETVERSIONINGRESPONSE_GET_VERSIONINGCONFIG_OFFSET))(this);
		}
	};
}
