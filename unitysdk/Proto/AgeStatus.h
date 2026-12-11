#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AgeStatus_TypeDefinitionIndex = 35523;

	enum class AgeStatus : ::System::Int32
	{
		Undefined = 0,
		Minor = 1,
		Adult = 2,
	};
}
