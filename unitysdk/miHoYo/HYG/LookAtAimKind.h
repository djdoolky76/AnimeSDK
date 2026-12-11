#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LookAtAimKind_TypeDefinitionIndex = 2082;

	enum class LookAtAimKind : ::System::Byte
	{
		FriendStar = 0,
		Lantern = 1,
		XmasStar = 2,
	};
}
