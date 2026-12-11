#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSecSvrMsgNotify_Types_CmdId_TypeDefinitionIndex = 31207;

	enum class PlayerSecSvrMsgNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 37,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 60,
	};
}
