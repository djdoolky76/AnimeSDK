#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7087E0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketLoggingResponse_TypeDefinitionIndex = 53350;

	class PutBucketLoggingResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
