#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int AggregateObject_1_Status_TypeDefinitionIndex = 8857;

	enum class AggregateObject_1_Status : ::System::Int32
	{
		OnRegistered = 2,
		None = 0,
		IsRegistering = 1,
		Initialized = 3,
	};
}
