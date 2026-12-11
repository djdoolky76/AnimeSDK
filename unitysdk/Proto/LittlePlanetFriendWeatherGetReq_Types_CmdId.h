#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetFriendWeatherGetReq_Types_CmdId_TypeDefinitionIndex = 35494;

	enum class LittlePlanetFriendWeatherGetReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10905,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
