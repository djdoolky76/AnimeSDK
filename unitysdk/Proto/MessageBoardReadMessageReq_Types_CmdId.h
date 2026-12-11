#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardReadMessageReq_Types_CmdId_TypeDefinitionIndex = 29971;

	enum class MessageBoardReadMessageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9817,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
