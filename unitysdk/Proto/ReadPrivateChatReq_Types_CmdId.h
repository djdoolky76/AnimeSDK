#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReadPrivateChatReq_Types_CmdId_TypeDefinitionIndex = 32479;

	enum class ReadPrivateChatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2206,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
