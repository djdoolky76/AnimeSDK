#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation::CPUStateMachine
{
	inline static constexpr unsigned int AnimationFlags_TypeDefinitionIndex = 83189;

	enum class AnimationFlags : ::System::Byte
	{
		Looping = 1,
		AdjustmentBlending = 16,
		PhaseMatching = 4,
		StripBipMotion = 32,
		MultipleClips = 8,
		RootMotion = 2,
		None = 0,
	};
}
