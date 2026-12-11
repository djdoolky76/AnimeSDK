#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MallShopRefreshType_TypeDefinitionIndex = 29705;

	enum class MallShopRefreshType : ::System::Int32
	{
		MallShopRefreshNever = 0,
		MallShopRefreshDaily = 1,
		MallShopRefreshWeekly = 2,
	};
}
