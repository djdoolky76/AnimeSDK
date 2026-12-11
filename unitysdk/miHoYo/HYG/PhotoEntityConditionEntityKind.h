#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotoEntityConditionEntityKind_TypeDefinitionIndex = 12942;

	enum class PhotoEntityConditionEntityKind : ::System::Int32
	{
		Entity = 0,
		Player = 1,
		Npc = 2,
		Excluded = 3,
	};
}
