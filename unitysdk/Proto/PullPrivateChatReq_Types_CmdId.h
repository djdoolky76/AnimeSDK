#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PullPrivateChatReq_Types_CmdId_TypeDefinitionIndex = 30124;

	enum class PullPrivateChatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2204,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
