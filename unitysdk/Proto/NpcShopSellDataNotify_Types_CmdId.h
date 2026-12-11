#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopSellDataNotify_Types_CmdId_TypeDefinitionIndex = 38460;

	enum class NpcShopSellDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 365,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
