#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETACCELERATECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD72BA20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketAccelerateConfigurationResponse_TypeDefinitionIndex = 53436;

	class PutBucketAccelerateConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETACCELERATECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
