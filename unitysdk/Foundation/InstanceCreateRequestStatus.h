#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int InstanceCreateRequestStatus_TypeDefinitionIndex = 8041;

	enum class InstanceCreateRequestStatus : ::System::Int32
	{
		Succeeded = 3,
		Failed = 4,
		Instantiating = 2,
		Cancelled = 6,
		None = 0,
		WaitingDependency = 1,
		DependencyFailed = 5,
	};
}
