#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ISelectObjectContentEventStream; }

#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD7CF4F0)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_ISSETPAYLOAD_OFFSET UNITYSDK_OFFSET(0xD7CF500)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0xD7CF510)
#define AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF520)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SelectObjectContentResponse_TypeDefinitionIndex = 53837;

	class SelectObjectContentResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ISelectObjectContentEventStream* _Payload_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ISelectObjectContentEventStream* get_Payload()
		{
			return ((::Amazon::S3::Model::ISelectObjectContentEventStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_GET_PAYLOAD_OFFSET))(this);
		}

		::System::Boolean IsSetPayload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_ISSETPAYLOAD_OFFSET))(this);
		}

		::System::Void set_Payload(::Amazon::S3::Model::ISelectObjectContentEventStream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ISelectObjectContentEventStream*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SELECTOBJECTCONTENTRESPONSE_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
