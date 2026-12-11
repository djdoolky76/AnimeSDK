#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpRefuseInviteReason_TypeDefinitionIndex = 27396;

	enum class CoffeeRpRefuseInviteReason : ::System::Int32
	{
		None = 0,
		Exist = 1,
		Standup = 2,
		Ordering = 3,
		Manual = 4,
		Timeout = 5,
	};
}
