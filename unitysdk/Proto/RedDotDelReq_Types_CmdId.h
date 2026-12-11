#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RedDotDelReq_Types_CmdId_TypeDefinitionIndex = 29009;

	enum class RedDotDelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
