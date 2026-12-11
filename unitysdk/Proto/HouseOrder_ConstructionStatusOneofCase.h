#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_ConstructionStatusOneofCase_TypeDefinitionIndex = 37902;

	enum class HouseOrder_ConstructionStatusOneofCase : ::System::Int32
	{
		None = 0,
		ReleasedOrder = 100,
		UnlockOrder = 101,
		DepositingOrder = 102,
		ConstructingOrder = 103,
		CompletedOrder = 104,
	};
}
