#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetPromoImageReq_Types_CmdId_TypeDefinitionIndex = 29501;

	enum class MessageBoardSetPromoImageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9819,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
