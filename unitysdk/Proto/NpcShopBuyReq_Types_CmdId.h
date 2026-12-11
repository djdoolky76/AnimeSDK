#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopBuyReq_Types_CmdId_TypeDefinitionIndex = 36035;

	enum class NpcShopBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 172,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
