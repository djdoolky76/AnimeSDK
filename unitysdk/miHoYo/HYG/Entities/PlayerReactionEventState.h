#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerReactionEventState_TypeDefinitionIndex = 21486;

	enum class PlayerReactionEventState : ::System::Int32
	{
		Normal = 0,
		InitiatorInviteStart = 1,
		InitiatorInviteComplete = 2,
		ResponderInvited = 3,
	};
}
