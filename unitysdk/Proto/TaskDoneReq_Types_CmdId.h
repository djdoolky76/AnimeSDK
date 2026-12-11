#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TaskDoneReq_Types_CmdId_TypeDefinitionIndex = 35941;

	enum class TaskDoneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 148,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
