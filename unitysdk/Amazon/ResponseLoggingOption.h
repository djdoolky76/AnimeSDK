#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon
{
	inline static constexpr unsigned int ResponseLoggingOption_TypeDefinitionIndex = 41674;

	enum class ResponseLoggingOption : ::System::Int32
	{
		Never = 0,
		OnError = 1,
		Always = 2,
	};
}
