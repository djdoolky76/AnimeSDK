#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class PublicAccessBlockConfiguration; }

#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_GET_PUBLICACCESSBLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7213E0)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_ISSETPUBLICACCESSBLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7213F0)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_SET_PUBLICACCESSBLOCKCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD721400)
#define AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD721410)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetPublicAccessBlockResponse_TypeDefinitionIndex = 53410;

	class GetPublicAccessBlockResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::PublicAccessBlockConfiguration* publicAccessBlockConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::PublicAccessBlockConfiguration* get_PublicAccessBlockConfiguration()
		{
			return ((::Amazon::S3::Model::PublicAccessBlockConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_GET_PUBLICACCESSBLOCKCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetPublicAccessBlockConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_ISSETPUBLICACCESSBLOCKCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_PublicAccessBlockConfiguration(::Amazon::S3::Model::PublicAccessBlockConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PublicAccessBlockConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPUBLICACCESSBLOCKRESPONSE_SET_PUBLICACCESSBLOCKCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
