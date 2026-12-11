#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TVShopPageType_TypeDefinitionIndex = 32487;

	enum class TVShopPageType : ::System::Int32
	{
		TvShopPageNone = 0,
		TvShopPageFixed = 1,
		TvShopPageDaily = 2,
		TvShopPageDirectBuy = 3,
	};
}
