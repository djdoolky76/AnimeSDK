#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSPublicIpAddressRange_AddressFormat_TypeDefinitionIndex = 41621;

	enum class AWSPublicIpAddressRange_AddressFormat : ::System::Int32
	{
		Ipv4 = 0,
		Ipv6 = 1,
	};
}
