#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendAddFriendshipReq_Types_CmdId_TypeDefinitionIndex = 26230;

	enum class FriendAddFriendshipReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2142,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
