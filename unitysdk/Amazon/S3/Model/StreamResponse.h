#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_STREAMRESPONSE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD6D5030)
#define AMAZON_S3_MODEL_STREAMRESPONSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6D4FD0)
#define AMAZON_S3_MODEL_STREAMRESPONSE_GET_RESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0xD6D4FC0)
#define AMAZON_S3_MODEL_STREAMRESPONSE_ISSETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0xD6D4FB0)
#define AMAZON_S3_MODEL_STREAMRESPONSE_SET_RESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0xD6D5020)
#define AMAZON_S3_MODEL_STREAMRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD688390)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int StreamResponse_TypeDefinitionIndex = 53246;

	class StreamResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::IO::Stream* responseStream; // 0x28
		::System::Boolean disposed; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetResponseStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE_ISSETRESPONSESTREAM_OFFSET))(this);
		}

		::System::IO::Stream* get_ResponseStream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE_GET_RESPONSESTREAM_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_ResponseStream(::System::IO::Stream* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE_SET_RESPONSESTREAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_STREAMRESPONSE_DISPOSE_1_OFFSET))(this);
		}
	};
}
