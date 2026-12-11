#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendReadReq_Types_CmdId_TypeDefinitionIndex = 38429;

	enum class FriendReadReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2159,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
