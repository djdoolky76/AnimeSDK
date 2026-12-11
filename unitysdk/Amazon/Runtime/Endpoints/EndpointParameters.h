#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Endpoints/PropertyBag.h"

#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINTPARAMETERS__CTOR_OFFSET UNITYSDK_OFFSET(0xD650CD0)

namespace Amazon::Runtime::Endpoints
{
	inline static constexpr unsigned int EndpointParameters_TypeDefinitionIndex = 41554;

	class EndpointParameters : public ::Amazon::Runtime::Endpoints::PropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINTPARAMETERS__CTOR_OFFSET))(this);
		}
	};
}
