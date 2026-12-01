#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ENodeState_TypeDefinitionIndex = 16941;

	enum class ENodeState : ::System::Int16
	{
		Brighten = 6,
		Unstable = 10,
		Guide = 7,
		All = 0,
		Empty = 11,
		Door = 5,
		Locked = 1,
		Unlocked = 2,
		EnumCount = 12,
		ShowEvent = 4,
		Target = 8,
		BrightenOnlyVisible = 9,
		Finished = 3,
	};
}
