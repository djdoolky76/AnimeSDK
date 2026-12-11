#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class BucketAccelerateStatus; }
namespace Amazon::S3 { class RequestCharged; }

#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BDF70)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6BDEB0)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BDE00)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD6BDEC0)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BDF80)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6BDDE0)
#define AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BDDF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketAccelerateConfigurationResponse_TypeDefinitionIndex = 53130;

	class GetBucketAccelerateConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::BucketAccelerateStatus* _status; // 0x28
		::Amazon::S3::RequestCharged* _requestCharged; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::BucketAccelerateStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::BucketAccelerateStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::Amazon::S3::BucketAccelerateStatus* get_Status()
		{
			return ((::Amazon::S3::BucketAccelerateStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_ISSETSTATUS_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETACCELERATECONFIGURATIONRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
