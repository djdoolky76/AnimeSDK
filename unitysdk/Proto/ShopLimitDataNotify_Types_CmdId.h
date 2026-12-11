#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopLimitDataNotify_Types_CmdId_TypeDefinitionIndex = 39491;

	enum class ShopLimitDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1213,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
