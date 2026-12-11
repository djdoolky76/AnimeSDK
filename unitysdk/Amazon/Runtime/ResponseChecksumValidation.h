#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ResponseChecksumValidation_TypeDefinitionIndex = 40878;

	enum class ResponseChecksumValidation : ::System::Int32
	{
		WHEN_SUPPORTED = 0,
		WHEN_REQUIRED = 1,
	};
}
