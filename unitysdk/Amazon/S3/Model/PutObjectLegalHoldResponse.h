#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }

#define AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD674710)
#define AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD674660)
#define AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD674640)
#define AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD674650)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutObjectLegalHoldResponse_TypeDefinitionIndex = 52955;

	class PutObjectLegalHoldResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::RequestCharged* _requestCharged; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTLEGALHOLDRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}
	};
}
