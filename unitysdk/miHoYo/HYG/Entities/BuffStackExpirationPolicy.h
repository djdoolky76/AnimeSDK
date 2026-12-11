#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffStackExpirationPolicy_TypeDefinitionIndex = 10997;

	enum class BuffStackExpirationPolicy : ::System::Byte
	{
		ClearEntireStack = 0,
		RemoveSingleStackAndRefreshDuration = 1,
		RefreshDuration = 2,
	};
}
