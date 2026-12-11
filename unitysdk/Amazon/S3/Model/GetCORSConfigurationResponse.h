#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class CORSConfiguration; }

#define AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6EB090)
#define AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_ISSETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6EB060)
#define AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_SET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6EB080)
#define AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EB070)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetCORSConfigurationResponse_TypeDefinitionIndex = 53310;

	class GetCORSConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::CORSConfiguration* configuration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_ISSETCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_Configuration(::Amazon::S3::Model::CORSConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CORSConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_SET_CONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::CORSConfiguration* get_Configuration()
		{
			return ((::Amazon::S3::Model::CORSConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETCORSCONFIGURATIONRESPONSE_GET_CONFIGURATION_OFFSET))(this);
		}
	};
}
