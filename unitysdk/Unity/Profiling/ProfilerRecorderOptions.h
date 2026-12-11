#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerRecorderOptions_TypeDefinitionIndex = 52914;

	enum class ProfilerRecorderOptions : ::System::Int32
	{
		None = 0,
		StartImmediately = 1,
		KeepAliveDuringDomainReload = 2,
		CollectOnlyOnCurrentThread = 4,
		WrapAroundWhenCapacityReached = 8,
		SumAllSamplesInFrame = 16,
		GpuRecorder = 64,
		Default = 24,
	};
}
