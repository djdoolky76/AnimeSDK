#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldEnvLightTimeAdjustReq_Types_CmdId_TypeDefinitionIndex = 31326;

	enum class WorldEnvLightTimeAdjustReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4342,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
