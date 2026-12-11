#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipPlaybackResult_TypeDefinitionIndex = 20632;

	enum class ReactionClipPlaybackResult : ::System::Byte
	{
		Succeeded = 0,
		Failed = 1,
		FinishedImmediately = 2,
	};
}
