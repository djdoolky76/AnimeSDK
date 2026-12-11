#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD757060)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketAnalyticsConfigurationResponse_TypeDefinitionIndex = 53527;

	class DeleteBucketAnalyticsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
