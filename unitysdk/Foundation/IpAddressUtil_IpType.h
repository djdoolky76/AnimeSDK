#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int IpAddressUtil_IpType_TypeDefinitionIndex = 8557;

	enum class IpAddressUtil_IpType : ::System::Int32
	{
		IPv6 = 2,
		Invalid = 0,
		IPv4 = 1,
	};
}
