#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReadReq_Types_CmdId_TypeDefinitionIndex = 39794;

	enum class StarMessageReplyReadReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 643,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
