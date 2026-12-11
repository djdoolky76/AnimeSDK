#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D22D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketMetadataTableConfigurationResponse_TypeDefinitionIndex = 53239;

	class DeleteBucketMetadataTableConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
