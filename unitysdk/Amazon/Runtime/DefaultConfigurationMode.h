#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DefaultConfigurationMode_TypeDefinitionIndex = 41063;

	enum class DefaultConfigurationMode : ::System::Int32
	{
		Standard = 0,
		InRegion = 1,
		CrossRegion = 2,
		Mobile = 3,
		Auto = 4,
		Legacy = 5,
	};
}
