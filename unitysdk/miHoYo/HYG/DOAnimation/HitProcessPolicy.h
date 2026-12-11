#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitProcessPolicy_TypeDefinitionIndex = 19886;

	enum class HitProcessPolicy : ::System::Byte
	{
		FirstHitOnly = 0,
		FirstFrameWithHitsOnly = 1,
		AllFrames = 2,
	};
}
