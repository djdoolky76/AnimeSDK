#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class RequestCharged; }

#define AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BAC40)
#define AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BAC60)
#define AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6BAC50)
#define AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BAD10)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AbortMultipartUploadResponse_TypeDefinitionIndex = 53113;

	class AbortMultipartUploadResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::RequestCharged* requestCharged; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ABORTMULTIPARTUPLOADRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}
	};
}
