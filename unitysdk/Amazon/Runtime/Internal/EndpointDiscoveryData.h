#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/EndpointDiscoveryDataBase.h"

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E09D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryData_TypeDefinitionIndex = 41235;

	class EndpointDiscoveryData : public ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase
	{
	public:
		::System::Void _ctor(::System::Boolean EC6A00F258705E4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYDATA__CTOR_OFFSET))(this, EC6A00F258705E4E);
		}
	};
}
