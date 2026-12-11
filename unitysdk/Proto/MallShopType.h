#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MallShopType_TypeDefinitionIndex = 37547;

	enum class MallShopType : ::System::Int32
	{
		MallShopNone = 0,
		MallShopRecharge = 1,
		MallShopGiftPacks = 2,
	};
}
