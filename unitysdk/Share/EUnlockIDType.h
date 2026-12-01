#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EUnlockIDType_TypeDefinitionIndex = 10445;

	enum class EUnlockIDType : ::System::Int16
	{
		HollowItem = 4,
		HollowCard = 1,
		HollowEvent = 3,
		HollowBuff = 2,
		Curse = 5,
	};
}
