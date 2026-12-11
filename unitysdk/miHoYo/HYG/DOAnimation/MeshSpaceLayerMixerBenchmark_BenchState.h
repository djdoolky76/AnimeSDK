#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceLayerMixerBenchmark_BenchState_TypeDefinitionIndex = 22965;

	enum class MeshSpaceLayerMixerBenchmark_BenchState : ::System::Int32
	{
		Idle = 0,
		Spawning = 1,
		Warmup = 2,
		Sampling = 3,
		Reporting = 4,
		Cleanup = 5,
	};
}
