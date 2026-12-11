#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSetIndoorDecorTriggerReq_Types_CmdId_TypeDefinitionIndex = 40465;

	enum class NpcSetIndoorDecorTriggerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10363,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
