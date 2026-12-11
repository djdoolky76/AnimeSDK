#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RequestRetryMode_TypeDefinitionIndex = 41254;

	enum class RequestRetryMode : ::System::Int32
	{
		Legacy = 0,
		Standard = 1,
		Adaptive = 2,
	};
}
