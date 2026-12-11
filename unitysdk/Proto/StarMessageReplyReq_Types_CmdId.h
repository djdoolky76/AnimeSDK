#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReq_Types_CmdId_TypeDefinitionIndex = 29338;

	enum class StarMessageReplyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 633,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
