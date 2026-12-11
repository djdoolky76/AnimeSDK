#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BestFriendBoatSpectatorTriggerMode_TypeDefinitionIndex = 3018;

	enum class BestFriendBoatSpectatorTriggerMode : ::System::Int32
	{
		FollowBoat = 0,
		ZoneOnly = 1,
		Both = 2,
	};
}
