#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TaskFreezeTypeUpdateNotify_Types_CmdId_TypeDefinitionIndex = 23471;

	enum class TaskFreezeTypeUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2039,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
