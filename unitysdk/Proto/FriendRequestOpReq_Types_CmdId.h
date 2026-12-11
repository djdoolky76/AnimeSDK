#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestOpReq_Types_CmdId_TypeDefinitionIndex = 36420;

	enum class FriendRequestOpReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
