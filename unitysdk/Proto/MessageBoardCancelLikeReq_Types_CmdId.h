#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardCancelLikeReq_Types_CmdId_TypeDefinitionIndex = 26729;

	enum class MessageBoardCancelLikeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9810,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
