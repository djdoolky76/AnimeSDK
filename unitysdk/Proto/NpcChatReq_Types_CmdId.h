#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcChatReq_Types_CmdId_TypeDefinitionIndex = 30359;

	enum class NpcChatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4589,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
