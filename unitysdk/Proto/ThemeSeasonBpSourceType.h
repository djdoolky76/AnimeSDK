#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonBpSourceType_TypeDefinitionIndex = 33800;

	enum class ThemeSeasonBpSourceType : ::System::Int32
	{
		None = 0,
		Recharge = 1,
		ClaimCoupon = 2,
		Gm = 3,
		ItemUnlock = 4,
		RechargeRebate = 5,
	};
}
