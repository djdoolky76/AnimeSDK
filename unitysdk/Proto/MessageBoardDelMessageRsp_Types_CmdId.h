#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardDelMessageRsp_Types_CmdId_TypeDefinitionIndex = 31893;

	enum class MessageBoardDelMessageRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9807,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
