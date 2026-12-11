#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MultiplayerReactionRole_TypeDefinitionIndex = 9829;

	enum class MultiplayerReactionRole : ::System::Byte
	{
		None = 0,
		Initiator = 1,
		Responder = 2,
	};
}
