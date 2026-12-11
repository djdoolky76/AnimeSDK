#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int ActionSpaceFailure_TypeDefinitionIndex = 8343;

	enum class ActionSpaceFailure : ::System::Int32
	{
		None = 0,
		InvalidOwner = 1,
		MissingConfig = 2,
		InvalidConfig = 3,
		DataNotReady = 4,
		InvalidGround = 5,
		HeightMismatch = 6,
		EntityBlocked = 7,
		NearBoundary = 8,
		NearLink = 9,
		QueryLimit = 10,
		NavigationBlocked = 11,
		NotConfigured = 12,
		ForbiddenBlockType = 13,
		BlockDataNotReady = 14,
		ForbiddenWeatherType = 15,
		WeatherDataNotReady = 16,
		ForbiddenNpc = 17,
	};
}
