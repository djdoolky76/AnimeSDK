#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class MetricsConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_GET_METRICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7A88B0)
#define AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_ISSETMETRICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7A88A0)
#define AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_SET_METRICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7A8890)
#define AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A88C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketMetricsConfigurationResponse_TypeDefinitionIndex = 53765;

	class GetBucketMetricsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::MetricsConfiguration* metricsConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_MetricsConfiguration(::Amazon::S3::Model::MetricsConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_SET_METRICSCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMetricsConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_ISSETMETRICSCONFIGURATION_OFFSET))(this);
		}

		::Amazon::S3::Model::MetricsConfiguration* get_MetricsConfiguration()
		{
			return ((::Amazon::S3::Model::MetricsConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETRICSCONFIGURATIONRESPONSE_GET_METRICSCONFIGURATION_OFFSET))(this);
		}
	};
}
