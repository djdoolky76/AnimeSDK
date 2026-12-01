#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int EUnloadAssetReason_TypeDefinitionIndex = 72611;

	enum class EUnloadAssetReason : ::System::Int32
	{
		OptimizeMemory = 2,
		None = 0,
		OnDestroy = 1,
	};
}
