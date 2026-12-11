#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChannelChatRsp_Types_CmdId_TypeDefinitionIndex = 27672;

	enum class ChannelChatRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2210,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
