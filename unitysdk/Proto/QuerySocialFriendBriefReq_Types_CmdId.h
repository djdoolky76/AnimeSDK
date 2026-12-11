#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendBriefReq_Types_CmdId_TypeDefinitionIndex = 37445;

	enum class QuerySocialFriendBriefReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2175,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
