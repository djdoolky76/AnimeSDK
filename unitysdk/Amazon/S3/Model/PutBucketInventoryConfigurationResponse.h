#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A5CD0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketInventoryConfigurationResponse_TypeDefinitionIndex = 53037;

	class PutBucketInventoryConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
