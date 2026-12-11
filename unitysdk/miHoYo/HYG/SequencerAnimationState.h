#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SequencerAnimationState_TypeDefinitionIndex = 18048;

	enum class SequencerAnimationState : ::System::Int32
	{
		Invalid = 0,
		Idle = 1,
		Start = 2,
		Loop = 3,
		End = 4,
	};
}
