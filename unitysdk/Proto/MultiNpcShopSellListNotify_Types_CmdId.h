#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MultiNpcShopSellListNotify_Types_CmdId_TypeDefinitionIndex = 36959;

	enum class MultiNpcShopSellListNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 366,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
