#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopBuyReq_Types_CmdId_TypeDefinitionIndex = 37299;

	enum class NpcFriendShopBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1249,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
