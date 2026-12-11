#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AccountIdEndpointMode_TypeDefinitionIndex = 40888;

	enum class AccountIdEndpointMode : ::System::Int32
	{
		PREFERRED = 0,
		REQUIRED = 1,
		DISABLED = 2,
	};
}
