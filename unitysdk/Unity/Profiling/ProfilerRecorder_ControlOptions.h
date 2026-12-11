#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerRecorder_ControlOptions_TypeDefinitionIndex = 51998;

	enum class ProfilerRecorder_ControlOptions : ::System::Int32
	{
		Start = 0,
		Stop = 1,
		Reset = 2,
		Release = 4,
		SetFilterToCurrentThread = 5,
		SetToCollectFromAllThreads = 6,
	};
}
