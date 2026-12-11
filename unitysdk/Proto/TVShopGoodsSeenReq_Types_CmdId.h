#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsSeenReq_Types_CmdId_TypeDefinitionIndex = 29314;

	enum class TVShopGoodsSeenReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11109,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
