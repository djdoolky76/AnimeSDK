#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETWEBSITERESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C7010)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketWebsiteResponse_TypeDefinitionIndex = 53800;

	class PutBucketWebsiteResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETWEBSITERESPONSE__CTOR_OFFSET))(this);
		}
	};
}
