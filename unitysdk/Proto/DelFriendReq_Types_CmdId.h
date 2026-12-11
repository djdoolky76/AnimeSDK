#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelFriendReq_Types_CmdId_TypeDefinitionIndex = 37812;

	enum class DelFriendReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2109,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
