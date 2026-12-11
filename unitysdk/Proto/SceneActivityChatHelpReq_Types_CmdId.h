#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityChatHelpReq_Types_CmdId_TypeDefinitionIndex = 34554;

	enum class SceneActivityChatHelpReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9624,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 1,
	};
}
