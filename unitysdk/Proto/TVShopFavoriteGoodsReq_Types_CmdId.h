#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TVShopFavoriteGoodsReq_Types_CmdId_TypeDefinitionIndex = 30772;

	enum class TVShopFavoriteGoodsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11106,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
