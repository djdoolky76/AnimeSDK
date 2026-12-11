#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendInfoReq_Types_CmdId_TypeDefinitionIndex = 28872;

	enum class QuerySocialFriendInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2163,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
