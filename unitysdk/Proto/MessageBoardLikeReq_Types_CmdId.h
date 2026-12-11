#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardLikeReq_Types_CmdId_TypeDefinitionIndex = 39678;

	enum class MessageBoardLikeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9808,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
