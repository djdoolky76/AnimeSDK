#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RequestChecksumCalculation_TypeDefinitionIndex = 41322;

	enum class RequestChecksumCalculation : ::System::Int32
	{
		WHEN_SUPPORTED = 0,
		WHEN_REQUIRED = 1,
	};
}
