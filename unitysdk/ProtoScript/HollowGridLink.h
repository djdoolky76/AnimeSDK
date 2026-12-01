#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoScript
{
	inline static constexpr unsigned int HollowGridLink_TypeDefinitionIndex = 25793;

	enum class HollowGridLink : ::System::Int32
	{
		HOLLOW_GRID_LINK_NONE = 0,
		HOLLOW_GRID_LINK_ALL = 15,
		UP = 1,
		DOWN = 2,
		LEFT = 8,
		RIGHT = 4,
	};
}
