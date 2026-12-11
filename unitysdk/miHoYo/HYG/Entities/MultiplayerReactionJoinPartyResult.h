#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MultiplayerReactionJoinPartyResult_TypeDefinitionIndex = 8238;

	enum class MultiplayerReactionJoinPartyResult : ::System::Byte
	{
		Succeeded = 0,
		Failed = 1,
	};
}
