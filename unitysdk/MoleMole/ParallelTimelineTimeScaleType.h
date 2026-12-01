#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ParallelTimelineTimeScaleType_TypeDefinitionIndex = 45088;

	enum class ParallelTimelineTimeScaleType : ::System::Int32
	{
		IgnoreWorldTimeScale = 2,
		WorldTimeScaleIgnoreWitch = 1,
		WorldTimeScale = 0,
	};
}
