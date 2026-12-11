#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/EndpointDiscoveryResolverBase.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime::Internal::Util { class Logger; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F3F00)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointDiscoveryResolver_TypeDefinitionIndex = 41286;

	class EndpointDiscoveryResolver : public ::Amazon::Runtime::Internal::EndpointDiscoveryResolverBase
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::IClientConfig* F060E33C3417F783, ::Amazon::Runtime::Internal::Util::Logger* F3AB61EECA563961)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::Logger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTDISCOVERYRESOLVER__CTOR_OFFSET))(this, F060E33C3417F783, F3AB61EECA563961);
		}
	};
}
