#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class WebsiteConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE_GET_WEBSITECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD76FE50)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE_SET_WEBSITECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD76FE70)
#define AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD76FE60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketWebsiteResponse_TypeDefinitionIndex = 53603;

	class GetBucketWebsiteResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::WebsiteConfiguration* websiteConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::WebsiteConfiguration* get_WebsiteConfiguration()
		{
			return ((::Amazon::S3::Model::WebsiteConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE_GET_WEBSITECONFIGURATION_OFFSET))(this);
		}

		::System::Void set_WebsiteConfiguration(::Amazon::S3::Model::WebsiteConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::WebsiteConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETWEBSITERESPONSE_SET_WEBSITECONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
