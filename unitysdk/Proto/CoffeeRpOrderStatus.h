#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderStatus_TypeDefinitionIndex = 35094;

	enum class CoffeeRpOrderStatus : ::System::Int32
	{
		Idle = 0,
		WaitInit = 1,
		WaitComfirm = 2,
		Confirmed = 3,
		Making = 4,
		Made = 5,
	};
}
