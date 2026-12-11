#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_CREATEBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C8190)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CreateBucketMetadataTableConfigurationResponse_TypeDefinitionIndex = 53194;

	class CreateBucketMetadataTableConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATEBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
