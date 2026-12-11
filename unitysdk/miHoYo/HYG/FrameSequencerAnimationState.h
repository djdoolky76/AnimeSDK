#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FrameSequencerAnimationState_TypeDefinitionIndex = 332;

	enum class FrameSequencerAnimationState : ::System::Int32
	{
		Invalid = 0,
		Idle = 1,
		Start = 2,
		Loop = 3,
		End = 4,
	};
}
