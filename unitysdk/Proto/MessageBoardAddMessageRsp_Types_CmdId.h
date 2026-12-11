#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAddMessageRsp_Types_CmdId_TypeDefinitionIndex = 37207;

	enum class MessageBoardAddMessageRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9803,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
