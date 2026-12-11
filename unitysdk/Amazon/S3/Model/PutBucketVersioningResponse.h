#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETVERSIONINGRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C0410)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketVersioningResponse_TypeDefinitionIndex = 53145;

	class PutBucketVersioningResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETVERSIONINGRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
