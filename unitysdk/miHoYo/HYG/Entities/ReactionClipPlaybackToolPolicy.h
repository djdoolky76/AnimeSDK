#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipPlaybackToolPolicy_TypeDefinitionIndex = 6367;

	enum class ReactionClipPlaybackToolPolicy : ::System::Byte
	{
		DoNotHide = 0,
		HideAndShowAfterPlayback = 1,
		HideAndDoNotShow = 2,
	};
}
