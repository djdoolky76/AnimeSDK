#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class GetBucketMetadataTableConfigurationResult; }

#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE_GET_GETBUCKETMETADATATABLECONFIGURATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD764DC0)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE_SET_GETBUCKETMETADATATABLECONFIGURATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD764DB0)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD757DD0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketMetadataTableConfigurationResponse_TypeDefinitionIndex = 53574;

	class GetBucketMetadataTableConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::GetBucketMetadataTableConfigurationResult* getBucketMetadataTableConfigurationResult; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_GetBucketMetadataTableConfigurationResult(::Amazon::S3::Model::GetBucketMetadataTableConfigurationResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::GetBucketMetadataTableConfigurationResult*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE_SET_GETBUCKETMETADATATABLECONFIGURATIONRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::GetBucketMetadataTableConfigurationResult* get_GetBucketMetadataTableConfigurationResult()
		{
			return ((::Amazon::S3::Model::GetBucketMetadataTableConfigurationResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESPONSE_GET_GETBUCKETMETADATATABLECONFIGURATIONRESULT_OFFSET))(this);
		}
	};
}
