#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChannelChatReq_Types_CmdId_TypeDefinitionIndex = 26548;

	enum class ChannelChatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2209,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
