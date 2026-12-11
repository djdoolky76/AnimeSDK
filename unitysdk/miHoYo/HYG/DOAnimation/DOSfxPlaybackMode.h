#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSfxPlaybackMode_TypeDefinitionIndex = 22829;

	enum class DOSfxPlaybackMode : ::System::Int32
	{
		WwiseEvent = 0,
		SystemVoice = 1,
	};
}
