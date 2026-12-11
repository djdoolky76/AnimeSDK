#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityTakeSlotReq_Types_CmdId_TypeDefinitionIndex = 28928;

	enum class SceneEntityTakeSlotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 917,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 160,
	};
}
