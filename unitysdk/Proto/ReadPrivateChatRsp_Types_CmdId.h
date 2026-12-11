#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReadPrivateChatRsp_Types_CmdId_TypeDefinitionIndex = 32560;

	enum class ReadPrivateChatRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2207,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
