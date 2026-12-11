#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityBatchRestoreInitialStateReq_Types_CmdId_TypeDefinitionIndex = 30960;

	enum class SceneEntityBatchRestoreInitialStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5113,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
