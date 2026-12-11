#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PullPrivateChatRsp_Types_CmdId_TypeDefinitionIndex = 31256;

	enum class PullPrivateChatRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2205,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
