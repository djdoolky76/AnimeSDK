#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrivacyChatMessageRangeEntry_EChatMessageRange_TypeDefinitionIndex = 18858;

	enum class PrivacyChatMessageRangeEntry_EChatMessageRange : ::System::Int32
	{
		Off = 0,
		Everyone = 1,
		FriendsOnly = 2,
	};
}
