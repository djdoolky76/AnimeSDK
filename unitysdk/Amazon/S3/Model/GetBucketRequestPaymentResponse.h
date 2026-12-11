#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_GET_PAYER_OFFSET UNITYSDK_OFFSET(0xD75E030)
#define AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_ISSETPAYER_OFFSET UNITYSDK_OFFSET(0xD75E060)
#define AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_SET_PAYER_OFFSET UNITYSDK_OFFSET(0xD75E040)
#define AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD75E050)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketRequestPaymentResponse_TypeDefinitionIndex = 53550;

	class GetBucketRequestPaymentResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* payer; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE__CTOR_OFFSET))(this);
		}

		::System::String* get_Payer()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_GET_PAYER_OFFSET))(this);
		}

		::System::Void set_Payer(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_SET_PAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREQUESTPAYMENTRESPONSE_ISSETPAYER_OFFSET))(this);
		}
	};
}
