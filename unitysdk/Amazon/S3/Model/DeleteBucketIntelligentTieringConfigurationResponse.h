#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A81C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketIntelligentTieringConfigurationResponse_TypeDefinitionIndex = 53761;

	class DeleteBucketIntelligentTieringConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
