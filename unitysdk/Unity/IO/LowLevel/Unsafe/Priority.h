#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int Priority_TypeDefinitionIndex = 52801;

	enum class Priority : ::System::Int32
	{
		PriorityLow = 0,
		PriorityHigh = 1,
	};
}
