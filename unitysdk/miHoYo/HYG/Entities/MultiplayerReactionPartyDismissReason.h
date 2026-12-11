#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MultiplayerReactionPartyDismissReason_TypeDefinitionIndex = 17765;

	enum class MultiplayerReactionPartyDismissReason : ::System::Byte
	{
		Finished = 0,
		Canceled = 1,
	};
}
