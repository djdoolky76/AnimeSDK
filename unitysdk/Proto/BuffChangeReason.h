#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BuffChangeReason_TypeDefinitionIndex = 39166;

	enum class BuffChangeReason : ::System::Int32
	{
		None = 0,
		ByGm = 1,
		EatFood = 2,
		ClientReq = 3,
		Duration = 4,
		Consume = 5,
		CrossDay = 6,
		ByEffect = 7,
		GiveFood = 8,
	};
}
