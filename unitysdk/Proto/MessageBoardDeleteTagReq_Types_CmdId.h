#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardDeleteTagReq_Types_CmdId_TypeDefinitionIndex = 29292;

	enum class MessageBoardDeleteTagReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9823,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
