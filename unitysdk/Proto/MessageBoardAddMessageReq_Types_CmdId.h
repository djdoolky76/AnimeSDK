#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAddMessageReq_Types_CmdId_TypeDefinitionIndex = 37052;

	enum class MessageBoardAddMessageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9802,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
