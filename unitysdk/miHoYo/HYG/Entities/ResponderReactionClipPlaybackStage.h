#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ResponderReactionClipPlaybackStage_TypeDefinitionIndex = 14109;

	enum class ResponderReactionClipPlaybackStage : ::System::Byte
	{
		None = 0,
		Validating = 1,
		Joining = 2,
		Preparing = 3,
		Acting = 4,
	};
}
