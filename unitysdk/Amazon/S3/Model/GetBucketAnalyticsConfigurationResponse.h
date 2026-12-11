#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class AnalyticsConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_GET_ANALYTICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD694310)
#define AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_ISSETANALYTICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD694300)
#define AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_SET_ANALYTICSCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD694320)
#define AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6942F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketAnalyticsConfigurationResponse_TypeDefinitionIndex = 52998;

	class GetBucketAnalyticsConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::AnalyticsConfiguration* analyticsConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetAnalyticsConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_ISSETANALYTICSCONFIGURATION_OFFSET))(this);
		}

		::Amazon::S3::Model::AnalyticsConfiguration* get_AnalyticsConfiguration()
		{
			return ((::Amazon::S3::Model::AnalyticsConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_GET_ANALYTICSCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_AnalyticsConfiguration(::Amazon::S3::Model::AnalyticsConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETANALYTICSCONFIGURATIONRESPONSE_SET_ANALYTICSCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
