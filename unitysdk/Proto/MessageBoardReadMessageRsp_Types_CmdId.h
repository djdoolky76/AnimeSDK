#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardReadMessageRsp_Types_CmdId_TypeDefinitionIndex = 37956;

	enum class MessageBoardReadMessageRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9818,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
