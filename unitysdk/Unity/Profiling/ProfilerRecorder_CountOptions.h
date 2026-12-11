#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerRecorder_CountOptions_TypeDefinitionIndex = 51999;

	enum class ProfilerRecorder_CountOptions : ::System::Int32
	{
		Count = 0,
		MaxCount = 1,
	};
}
