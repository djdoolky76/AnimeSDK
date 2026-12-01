#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_TwoBonesIKJointAssignPolicy_TypeDefinitionIndex = 84431;

	enum class AnimationSubManager_TwoBonesIKJointAssignPolicy : ::System::Int32
	{
		RelativeToCenter = 3,
		DontCare = 0,
		UseMiddleBone = 1,
		ManuallySet = 4,
		RelativeToEffector = 2,
	};
}
