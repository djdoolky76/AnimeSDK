#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActionInvokeEntryNotify_Types_CmdId_TypeDefinitionIndex = 29275;

	enum class ActionInvokeEntryNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 251,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 3000,
		CallLimitCount = 200,
	};
}
