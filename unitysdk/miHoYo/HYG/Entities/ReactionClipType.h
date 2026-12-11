#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionClipType_TypeDefinitionIndex = 4792;

	enum class ReactionClipType : ::System::Byte
	{
		Invalid = 0,
		SinglePlayer = 1,
		DoublePlayer = 2,
		HoldingHands = 3,
		Train = 4,
		SharingItem = 5,
		BecomingPassersby = 6,
		BecomingFriends = 7,
		BecomingBesties = 8,
		Holdable = 9,
		BecomingBestiesNew = 10,
		GroupInvite = 11,
	};
}
