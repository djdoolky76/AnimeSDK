#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialGiftState_TypeDefinitionIndex = 1166;

	enum class SocialGiftState : ::System::Int32
	{
		None = 0,
		Pending = 1,
		Claimed = 2,
		Returned = 3,
	};
}
