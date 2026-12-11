#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NPCAddTaskReq_Types_CmdId_TypeDefinitionIndex = 33729;

	enum class NPCAddTaskReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 179,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
