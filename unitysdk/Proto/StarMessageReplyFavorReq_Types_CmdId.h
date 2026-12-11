#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavorReq_Types_CmdId_TypeDefinitionIndex = 34170;

	enum class StarMessageReplyFavorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 648,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
