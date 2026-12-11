#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureSpawnerCreatureEscapeReq_Types_CmdId_TypeDefinitionIndex = 28149;

	enum class SceneCreatureSpawnerCreatureEscapeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 979,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 60,
	};
}
