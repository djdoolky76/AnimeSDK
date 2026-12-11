#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrivateChatReq_Types_CmdId_TypeDefinitionIndex = 37668;

	enum class PrivateChatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
