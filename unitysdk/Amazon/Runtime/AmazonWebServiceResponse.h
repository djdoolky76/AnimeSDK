#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class ResponseMetadata; }

#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD62B320)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_HTTPSTATUSCODE_OFFSET UNITYSDK_OFFSET(0xD62B2E0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_RESPONSEMETADATA_OFFSET UNITYSDK_OFFSET(0xD62B2D0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD62B300)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_HTTPSTATUSCODE_OFFSET UNITYSDK_OFFSET(0xD62B2F0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_RESPONSEMETADATA_OFFSET UNITYSDK_OFFSET(0xD62B2C0)
#define AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD62B310)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonWebServiceResponse_TypeDefinitionIndex = 41474;

	class AmazonWebServiceResponse : public ::System::Object
	{
	public:
		::Amazon::Runtime::ResponseMetadata* responseMetadataField; // 0x10
		::System::Int64 contentLength; // 0x18
		::System::Net::HttpStatusCode httpStatusCode; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_ResponseMetadata(::Amazon::Runtime::ResponseMetadata* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ResponseMetadata*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_RESPONSEMETADATA_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::ResponseMetadata* get_ResponseMetadata()
		{
			return ((::Amazon::Runtime::ResponseMetadata*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_RESPONSEMETADATA_OFFSET))(this);
		}

		::System::Net::HttpStatusCode get_HttpStatusCode()
		{
			return ((::System::Net::HttpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_HTTPSTATUSCODE_OFFSET))(this);
		}

		::System::Void set_HttpStatusCode(::System::Net::HttpStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_HTTPSTATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_SET_CONTENTLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONWEBSERVICERESPONSE_GET_CONTENTLENGTH_OFFSET))(this);
		}
	};
}
