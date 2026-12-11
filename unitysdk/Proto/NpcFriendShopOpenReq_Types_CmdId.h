#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopOpenReq_Types_CmdId_TypeDefinitionIndex = 30993;

	enum class NpcFriendShopOpenReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1246,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
