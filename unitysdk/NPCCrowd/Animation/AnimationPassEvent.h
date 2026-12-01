#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationPassEvent_TypeDefinitionIndex = 48796;

	enum class AnimationPassEvent : ::System::Int32
	{
		BeforeAnimation = 0,
		ForwardKinematics = 200,
		AfterForwardKinematics = 300,
		AfterInverseKinematics = 600,
		AfterAnimation = 1000,
		BeforeForwardKinematics = 100,
		BeforeInverseKinematics = 400,
		InverseKinematics = 500,
	};
}
