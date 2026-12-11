#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerLeaveRunningReq_Types_CmdId_TypeDefinitionIndex = 32741;

	enum class SceneActivityPlayerLeaveRunningReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9632,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
