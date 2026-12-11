#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShopGoodsSendType_TypeDefinitionIndex = 27920;

	enum class ShopGoodsSendType : ::System::Int32
	{
		EShopGoodsSendToBag = 0,
		EShopGoodsSendToLetter = 1,
	};
}
