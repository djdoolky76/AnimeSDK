#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFriendShopRefreshType_TypeDefinitionIndex = 35597;

	enum class NpcFriendShopRefreshType : ::System::Int32
	{
		Invalid = 0,
		Fixed = 1,
		DailyRefresh = 2,
	};
}
