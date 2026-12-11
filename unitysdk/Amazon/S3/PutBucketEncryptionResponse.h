#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_PUTBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E2580)

namespace Amazon::S3
{
	inline static constexpr unsigned int PutBucketEncryptionResponse_TypeDefinitionIndex = 53287;

	class PutBucketEncryptionResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_PUTBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
