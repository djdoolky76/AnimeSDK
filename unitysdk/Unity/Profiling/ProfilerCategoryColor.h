#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerCategoryColor_TypeDefinitionIndex = 52806;

	enum class ProfilerCategoryColor : ::System::UInt16
	{
		Render = 0,
		Scripts = 1,
		BurstJobs = 2,
		Other = 3,
		Physics = 4,
		Animation = 5,
		Audio = 6,
		AudioJob = 7,
		AudioUpdateJob = 8,
		Lighting = 9,
		GC = 10,
		VSync = 11,
		Memory = 12,
		Internal = 13,
		UI = 14,
		Build = 15,
		Input = 16,
	};
}
