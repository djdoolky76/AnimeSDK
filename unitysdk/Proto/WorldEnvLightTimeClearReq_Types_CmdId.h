#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeClearReq_Types_CmdId_TypeDefinitionIndex = 39839;

	enum class WorldEnvLightTimeClearReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4345,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
