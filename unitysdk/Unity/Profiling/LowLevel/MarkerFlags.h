#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling::LowLevel
{
	inline static constexpr unsigned int MarkerFlags_TypeDefinitionIndex = 52755;

	enum class MarkerFlags : ::System::UInt16
	{
		Default = 0,
		Script = 2,
		ScriptInvoke = 32,
		ScriptDeepProfiler = 64,
		AvailabilityEditor = 4,
		AvailabilityNonDevelopment = 8,
		Warning = 16,
		Counter = 128,
		SampleGPU = 256,
	};
}
