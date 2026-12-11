#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Security
{
	inline static constexpr unsigned int PolicyLevelType_TypeDefinitionIndex = 43081;

	enum class PolicyLevelType : ::System::Int32
	{
		AppDomain = 3,
		Enterprise = 2,
		Machine = 1,
		User = 0,
	};
}
