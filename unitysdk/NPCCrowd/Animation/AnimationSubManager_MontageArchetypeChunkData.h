#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_MontageArchetypeChunkData_TypeDefinitionIndex = 84341;

	enum class AnimationSubManager_MontageArchetypeChunkData : ::System::Int32
	{
		EntityId = 2,
		ClipData = 1,
		TickData = 0,
		BlendingRequest = 3,
		Max = 5,
		MontageData = 4,
	};
}
