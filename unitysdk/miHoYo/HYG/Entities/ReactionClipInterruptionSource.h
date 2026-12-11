#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipInterruptionSource_TypeDefinitionIndex = 25626;

	enum class ReactionClipInterruptionSource : ::System::Byte
	{
		None = 0,
		Movement = 1,
		InputAction = 2,
		StateManagement = 4,
		MultiplayerPartyDismissed = 8,
		Holdable = 16,
		LeaveMultiplayerParty = 32,
		All = 255,
	};
}
