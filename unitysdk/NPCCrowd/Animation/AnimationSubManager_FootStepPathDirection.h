#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_FootStepPathDirection_TypeDefinitionIndex = 84422;

	enum class AnimationSubManager_FootStepPathDirection : ::System::Int32
	{
		Upwards = 1,
		Downwards = -1,
		None = 0,
	};
}
