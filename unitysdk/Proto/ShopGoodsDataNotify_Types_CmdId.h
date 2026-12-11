#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopGoodsDataNotify_Types_CmdId_TypeDefinitionIndex = 30439;

	enum class ShopGoodsDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
