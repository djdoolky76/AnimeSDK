#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD754910)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketIntelligentTieringConfigurationResponse_TypeDefinitionIndex = 53519;

	class PutBucketIntelligentTieringConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
