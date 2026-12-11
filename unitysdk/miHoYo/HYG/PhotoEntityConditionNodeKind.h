#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotoEntityConditionNodeKind_TypeDefinitionIndex = 21300;

	enum class PhotoEntityConditionNodeKind : ::System::Int32
	{
		All = 0,
		Any = 1,
		Player = 2,
		Npc = 3,
		Entity = 4,
	};
}
