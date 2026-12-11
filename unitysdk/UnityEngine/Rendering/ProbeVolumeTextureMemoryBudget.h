#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeTextureMemoryBudget_TypeDefinitionIndex = 54265;

	enum class ProbeVolumeTextureMemoryBudget : ::System::Int32
	{
		MemoryBudgetLow = 512,
		MemoryBudgetMedium = 1024,
		MemoryBudgetHigh = 2048,
	};
}
