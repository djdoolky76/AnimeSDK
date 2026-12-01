#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int ECullReason_TypeDefinitionIndex = 60117;

	enum class ECullReason : ::System::Int32
	{
		ScoreRecovered = 3,
		Preempt = 1,
		DensityExcess = 2,
		ActiveCull = 0,
	};
}
