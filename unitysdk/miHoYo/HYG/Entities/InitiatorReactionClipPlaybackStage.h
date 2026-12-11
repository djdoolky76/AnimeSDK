#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InitiatorReactionClipPlaybackStage_TypeDefinitionIndex = 21363;

	enum class InitiatorReactionClipPlaybackStage : ::System::Byte
	{
		None = 0,
		Inviting = 1,
		Acting = 2,
	};
}
