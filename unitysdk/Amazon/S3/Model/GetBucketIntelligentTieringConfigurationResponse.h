#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class IntelligentTieringConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_GET_INTELLIGENTTIERINGCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E25A0)
#define AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_ISSETINTELLIGENTTIERINGCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E25C0)
#define AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_SET_INTELLIGENTTIERINGCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E2590)
#define AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E25B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketIntelligentTieringConfigurationResponse_TypeDefinitionIndex = 53288;

	class GetBucketIntelligentTieringConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::IntelligentTieringConfiguration* intelligentTieringConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_IntelligentTieringConfiguration(::Amazon::S3::Model::IntelligentTieringConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_SET_INTELLIGENTTIERINGCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::IntelligentTieringConfiguration* get_IntelligentTieringConfiguration()
		{
			return ((::Amazon::S3::Model::IntelligentTieringConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_GET_INTELLIGENTTIERINGCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetIntelligentTieringConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINTELLIGENTTIERINGCONFIGURATIONRESPONSE_ISSETINTELLIGENTTIERINGCONFIGURATION_OFFSET))(this);
		}
	};
}
