#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Endpoints { class Endpoint; }
namespace Amazon::Runtime::Endpoints { class EndpointParameters; }
namespace System { class String; }

#define AMAZON_RUNTIME_ENDPOINTS_STATICENDPOINTPROVIDER_RESOLVEENDPOINT_OFFSET UNITYSDK_OFFSET(0xD6202A0)
#define AMAZON_RUNTIME_ENDPOINTS_STATICENDPOINTPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6203D0)

namespace Amazon::Runtime::Endpoints
{
	inline static constexpr unsigned int StaticEndpointProvider_TypeDefinitionIndex = 41435;

	class StaticEndpointProvider : public ::System::Object
	{
	public:
		::System::String* _url; // 0x10

		::System::Void _ctor(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_STATICENDPOINTPROVIDER__CTOR_OFFSET))(this, F5A00129B31EBC0C);
		}

		::Amazon::Runtime::Endpoints::Endpoint* ResolveEndpoint(::Amazon::Runtime::Endpoints::EndpointParameters* ADEAA7EFA6EC9F9F)
		{
			return ((::Amazon::Runtime::Endpoints::Endpoint*(*)(::PVOID, ::Amazon::Runtime::Endpoints::EndpointParameters*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_STATICENDPOINTPROVIDER_RESOLVEENDPOINT_OFFSET))(this, ADEAA7EFA6EC9F9F);
		}
	};
}
