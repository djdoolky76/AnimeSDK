#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerFollowRuntimeKind_TypeDefinitionIndex = 5659;

	enum class PlayerFollowRuntimeKind : ::System::Byte
	{
		None = 0,
		NormalTrain = 1,
		Lobster = 2,
		Friend = 3,
		HandHolding = 4,
	};
}
