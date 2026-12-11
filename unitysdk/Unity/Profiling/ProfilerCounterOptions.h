#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerCounterOptions_TypeDefinitionIndex = 52614;

	enum class ProfilerCounterOptions : ::System::UInt16
	{
		None = 0,
		FlushOnEndOfFrame = 2,
		ResetToZeroOnFlush = 4,
	};
}
