#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AF1B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketAnalyticsConfigurationResponse_TypeDefinitionIndex = 53066;

	class PutBucketAnalyticsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
