#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int FriendlyActConditionType_TypeDefinitionIndex = 36185;

	enum class FriendlyActConditionType : ::System::Int32
	{
		None = 0,
		ClientCloseToFriend = 1001,
		ClientOnFriendPlanet = 1002,
		ClientCloseToFriendOrOnFriendPlanet = 1003,
		ClientInSamePhoto = 1005,
		ClientDanceathonWithFriend = 1006,
		ClientFriendIsTarget = 1007,
	};
}
