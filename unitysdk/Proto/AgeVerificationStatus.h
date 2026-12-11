#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AgeVerificationStatus_TypeDefinitionIndex = 35357;

	enum class AgeVerificationStatus : ::System::Int32
	{
		Undefined = 0,
		Verified = 1,
		Unverified = 2,
	};
}
