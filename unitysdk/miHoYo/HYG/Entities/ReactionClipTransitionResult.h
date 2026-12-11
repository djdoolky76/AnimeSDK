#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipTransitionResult_TypeDefinitionIndex = 11347;

	enum class ReactionClipTransitionResult : ::System::Byte
	{
		Succeeded = 0,
		TransitionDenied = 1,
		PlaybackFailed = 2,
		FinishedImmediately = 3,
	};
}
