#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class S3BucketLoggingConfig; }

#define AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE_GET_BUCKETLOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD6BDD80)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE_SET_BUCKETLOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD6BDD70)
#define AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BDD60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketLoggingResponse_TypeDefinitionIndex = 53129;

	class GetBucketLoggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::S3BucketLoggingConfig* bucketLoggingConfig; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketLoggingConfig(::Amazon::S3::Model::S3BucketLoggingConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3BucketLoggingConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE_SET_BUCKETLOGGINGCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3BucketLoggingConfig* get_BucketLoggingConfig()
		{
			return ((::Amazon::S3::Model::S3BucketLoggingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOGGINGRESPONSE_GET_BUCKETLOGGINGCONFIG_OFFSET))(this);
		}
	};
}
