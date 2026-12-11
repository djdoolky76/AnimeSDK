#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ServerSideEncryptionConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_GET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7AA780)
#define AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_ISSETSERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7AA790)
#define AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_SET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7AA7A0)
#define AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AA7B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketEncryptionResponse_TypeDefinitionIndex = 53769;

	class GetBucketEncryptionResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ServerSideEncryptionConfiguration* serverSideEncryptionConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ServerSideEncryptionConfiguration* get_ServerSideEncryptionConfiguration()
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_GET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_ISSETSERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionConfiguration(::Amazon::S3::Model::ServerSideEncryptionConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ServerSideEncryptionConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETENCRYPTIONRESPONSE_SET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
