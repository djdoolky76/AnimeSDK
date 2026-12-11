#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MultiplayerReactionCreatePartyResult_TypeDefinitionIndex = 21444;

	enum class MultiplayerReactionCreatePartyResult : ::System::Byte
	{
		Succeeded = 0,
		Failed = 1,
	};
}
