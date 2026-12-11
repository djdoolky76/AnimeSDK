#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInviteGatherReq_Types_CmdId_TypeDefinitionIndex = 26629;

	enum class PlayerInviteGatherReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4401,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
