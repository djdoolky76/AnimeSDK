#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RechargeReq_DetailOneofCase_TypeDefinitionIndex = 31440;

	enum class RechargeReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		CoinProduct = 101,
		CardProduct = 102,
	};
}
