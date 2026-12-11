#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsStartInviteReq_Types_CmdId_TypeDefinitionIndex = 33045;

	enum class HoldingHandsStartInviteReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
