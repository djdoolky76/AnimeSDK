#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF530)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketInventoryConfigurationResponse_TypeDefinitionIndex = 53838;

	class DeleteBucketInventoryConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
