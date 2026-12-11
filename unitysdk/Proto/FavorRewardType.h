#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FavorRewardType_TypeDefinitionIndex = 32819;

	enum class FavorRewardType : ::System::Int32
	{
		None = 0,
		UnlockMitai = 1,
		AddReward = 2,
	};
}
