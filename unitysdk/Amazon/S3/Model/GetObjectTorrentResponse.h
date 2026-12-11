#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/StreamResponse.h"

namespace Amazon::S3 { class RequestCharged; }

#define AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD688370)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6883A0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD688360)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD688380)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectTorrentResponse_TypeDefinitionIndex = 52972;

	class GetObjectTorrentResponse : public ::Amazon::S3::Model::StreamResponse
	{
	public:
		::Amazon::S3::RequestCharged* requestCharged; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}
	};
}
