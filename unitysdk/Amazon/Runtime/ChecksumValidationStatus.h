#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ChecksumValidationStatus_TypeDefinitionIndex = 41027;

	enum class ChecksumValidationStatus : ::System::Int32
	{
		NOT_VALIDATED = 0,
		PENDING_RESPONSE_READ = 1,
		SUCCESSFUL = 2,
		INVALID = 3,
	};
}
