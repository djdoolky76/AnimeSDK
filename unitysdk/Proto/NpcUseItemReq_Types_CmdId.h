#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemReq_Types_CmdId_TypeDefinitionIndex = 40582;

	enum class NpcUseItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1637,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
