#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DropByRewardType_TypeDefinitionIndex = 39520;

	enum class DropByRewardType : ::System::Int32
	{
		None = 0,
		Reward = 1,
		Food = 2,
		Game = 3,
	};
}
