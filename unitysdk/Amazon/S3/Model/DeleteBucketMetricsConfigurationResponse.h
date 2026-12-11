#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A7EE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketMetricsConfigurationResponse_TypeDefinitionIndex = 53759;

	class DeleteBucketMetricsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
