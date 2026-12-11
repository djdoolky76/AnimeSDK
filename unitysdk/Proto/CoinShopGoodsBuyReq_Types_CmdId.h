#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoodsBuyReq_Types_CmdId_TypeDefinitionIndex = 35248;

	enum class CoinShopGoodsBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11852,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
