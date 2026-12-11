#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }

#define AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_GET_HTTPRESPONSE_OFFSET UNITYSDK_OFFSET(0xD5DE7C0)
#define AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD5DE7E0)
#define AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_SET_HTTPRESPONSE_OFFSET UNITYSDK_OFFSET(0xD5DE7F0)
#define AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_SET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD5DE800)
#define AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE7D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ResponseContext_TypeDefinitionIndex = 41225;

	class ResponseContext : public ::System::Object
	{
	public:
		::Amazon::Runtime::AmazonWebServiceResponse* _Response_k__BackingField; // 0x10
		::Amazon::Runtime::Internal::Transform::IWebResponseData* _HttpResponse_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Transform::IWebResponseData* get_HttpResponse()
		{
			return ((::Amazon::Runtime::Internal::Transform::IWebResponseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_GET_HTTPRESPONSE_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* get_Response()
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_GET_RESPONSE_OFFSET))(this);
		}

		::System::Void set_HttpResponse(::Amazon::Runtime::Internal::Transform::IWebResponseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::IWebResponseData*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_SET_HTTPRESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Response(::Amazon::Runtime::AmazonWebServiceResponse* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceResponse*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RESPONSECONTEXT_SET_RESPONSE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
