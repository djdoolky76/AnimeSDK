#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD69B040)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketRequestPaymentResponse_TypeDefinitionIndex = 53021;

	class PutBucketRequestPaymentResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
