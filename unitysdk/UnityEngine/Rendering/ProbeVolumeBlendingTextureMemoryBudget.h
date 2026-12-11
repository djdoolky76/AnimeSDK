#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeBlendingTextureMemoryBudget_TypeDefinitionIndex = 54186;

	enum class ProbeVolumeBlendingTextureMemoryBudget : ::System::Int32
	{
		None = 0,
		MemoryBudgetLow = 128,
		MemoryBudgetMedium = 256,
		MemoryBudgetHigh = 512,
	};
}
