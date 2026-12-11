#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetMessagePinnedRsp_Types_CmdId_TypeDefinitionIndex = 33453;

	enum class MessageBoardSetMessagePinnedRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9805,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
