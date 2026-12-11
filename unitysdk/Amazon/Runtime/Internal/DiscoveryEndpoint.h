#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/DiscoveryEndpointBase.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5826D0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DiscoveryEndpoint_TypeDefinitionIndex = 40945;

	class DiscoveryEndpoint : public ::Amazon::Runtime::Internal::DiscoveryEndpointBase
	{
	public:
		::System::Void _ctor(::System::String* EB1C54802FD3D52D, ::System::Int64 A10338B4EFB248B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINT__CTOR_OFFSET))(this, EB1C54802FD3D52D, A10338B4EFB248B0);
		}
	};
}
