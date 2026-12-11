#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardDelMessageReq_Types_CmdId_TypeDefinitionIndex = 36710;

	enum class MessageBoardDelMessageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9806,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
