#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerRelationType_TypeDefinitionIndex = 6164;

	enum class PlayerRelationType : ::System::Int32
	{
		None = 0,
		Stranger = 1,
		PasserbyFriend = 2,
		Friend = 3,
		BestFriend = 4,
	};
}
