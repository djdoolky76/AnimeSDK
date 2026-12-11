#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD77ED00)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketMetricsConfigurationResponse_TypeDefinitionIndex = 53655;

	class PutBucketMetricsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
