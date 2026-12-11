#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TVShopBuyGoodsReq_Types_CmdId_TypeDefinitionIndex = 34181;

	enum class TVShopBuyGoodsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11104,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
