#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StsRegionalEndpointsValue_TypeDefinitionIndex = 41199;

	enum class StsRegionalEndpointsValue : ::System::Int32
	{
		Legacy = 0,
		Regional = 1,
	};
}
