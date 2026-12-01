#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoScript
{
	inline static constexpr unsigned int NodeState_TypeDefinitionIndex = 22945;

	enum class NodeState : ::System::Int32
	{
		SHOW_EVENT = 4,
		LOCKED_WITH_STAMINA = 14,
		FINISHED = 3,
		TARGET = 8,
		UNLOCKED = 2,
		UNSTABLE = 10,
		BRIGHTEN_ONLY_VISIBLE = 9,
		NODE_STATE_ALL = 0,
		GUIDE = 7,
		DOOR = 5,
		EMPTY = 11,
		BRIGHTEN = 6,
		UN_EMPTY = 15,
		LOCKED = 1,
	};
}
