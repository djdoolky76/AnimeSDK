#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AnimationProcessPhase_TypeDefinitionIndex = 84387;

	enum class AnimationSubManager_AnimationProcessPhase : ::System::Int32
	{
		Update = 1,
		LateUpdate = 3,
		PostLateUpdate = 4,
		PostUpdate = 2,
		PreUpdate = 0,
		Count = 5,
	};
}
