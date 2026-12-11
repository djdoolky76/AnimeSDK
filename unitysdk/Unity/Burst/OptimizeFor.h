#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int OptimizeFor_TypeDefinitionIndex = 60909;

	enum class OptimizeFor : ::System::Int32
	{
		Default = 0,
		Performance = 1,
		Size = 2,
		FastCompilation = 3,
		Balanced = 4,
	};
}
