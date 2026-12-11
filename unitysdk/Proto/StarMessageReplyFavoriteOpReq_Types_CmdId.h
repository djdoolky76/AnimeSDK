#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyFavoriteOpReq_Types_CmdId_TypeDefinitionIndex = 35389;

	enum class StarMessageReplyFavoriteOpReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 640,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
