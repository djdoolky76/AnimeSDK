#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }

#define AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E1950)
#define AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E1890)
#define AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6E1940)
#define AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B030)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutObjectLockConfigurationResponse_TypeDefinitionIndex = 53279;

	class PutObjectLockConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::RequestCharged* _requestCharged; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLOCKCONFIGURATIONRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}
	};
}
