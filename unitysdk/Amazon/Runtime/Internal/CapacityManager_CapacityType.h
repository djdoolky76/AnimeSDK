#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CapacityManager_CapacityType_TypeDefinitionIndex = 41035;

	enum class CapacityManager_CapacityType : ::System::Int32
	{
		Increment = 0,
		Retry = 1,
		Timeout = 2,
	};
}
