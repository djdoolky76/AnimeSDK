#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopLimitAllDataNotify_Types_CmdId_TypeDefinitionIndex = 40297;

	enum class ShopLimitAllDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1212,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
