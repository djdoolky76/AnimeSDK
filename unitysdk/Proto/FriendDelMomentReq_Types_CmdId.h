#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendDelMomentReq_Types_CmdId_TypeDefinitionIndex = 38415;

	enum class FriendDelMomentReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2155,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
