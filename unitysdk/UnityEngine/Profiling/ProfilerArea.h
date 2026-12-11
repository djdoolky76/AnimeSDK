#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Profiling
{
	inline static constexpr unsigned int ProfilerArea_TypeDefinitionIndex = 52798;

	enum class ProfilerArea : ::System::Int32
	{
		CPU = 0,
		GPU = 1,
		Rendering = 2,
		Memory = 3,
		Audio = 4,
		Video = 5,
		Physics = 6,
		Physics2D = 7,
		NetworkMessages = 8,
		NetworkOperations = 9,
		UI = 10,
		UIDetails = 11,
		GlobalIllumination = 12,
		VirtualTexturing = 13,
	};
}
