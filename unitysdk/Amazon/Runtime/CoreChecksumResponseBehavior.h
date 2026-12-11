#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int CoreChecksumResponseBehavior_TypeDefinitionIndex = 41107;

	enum class CoreChecksumResponseBehavior : ::System::Int32
	{
		DISABLED = 0,
		ENABLED = 1,
	};
}
