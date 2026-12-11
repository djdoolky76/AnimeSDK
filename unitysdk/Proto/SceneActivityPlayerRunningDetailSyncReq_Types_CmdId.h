#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerRunningDetailSyncReq_Types_CmdId_TypeDefinitionIndex = 31447;

	enum class SceneActivityPlayerRunningDetailSyncReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9612,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}
