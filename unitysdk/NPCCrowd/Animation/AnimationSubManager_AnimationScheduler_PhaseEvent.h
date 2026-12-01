#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AnimationScheduler_PhaseEvent_TypeDefinitionIndex = 84359;

	enum class AnimationSubManager_AnimationScheduler_PhaseEvent : ::System::Int32
	{
		Count = 10,
		AfterPreUpdate = 1,
		AfterLateUpdate = 7,
		BeforeUpdate = 2,
		BeforePostLateUpdate = 8,
		AfterPostLateUpdate = 9,
		BeforeLateUpdate = 6,
		AfterUpdate = 3,
		BeforePostUpdate = 4,
		BeforePreUpdate = 0,
		AfterPostUpdate = 5,
	};
}
