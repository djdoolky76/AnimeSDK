#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipPlaybackEndReason_TypeDefinitionIndex = 20794;

	enum class ReactionClipPlaybackEndReason : ::System::Byte
	{
		Finished = 0,
		Aborted = 1,
		ManuallyStopped = 2,
		Interrupted = 3,
		TransitionedToClip = 4,
		TransitionedToPlayer = 5,
		Uninitialized = 6,
		Skipped = 7,
	};
}
