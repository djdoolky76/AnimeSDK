#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int EC2MetadataServiceEndpointMode_TypeDefinitionIndex = 41295;

	enum class EC2MetadataServiceEndpointMode : ::System::Int32
	{
		IPv4 = 0,
		IPv6 = 1,
	};
}
