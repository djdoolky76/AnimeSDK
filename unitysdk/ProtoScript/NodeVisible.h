#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoScript
{
	inline static constexpr unsigned int NodeVisible_TypeDefinitionIndex = 23785;

	enum class NodeVisible : ::System::Int32
	{
		TEMPORARY_VISIBLE_AT_AROUND = 4,
		NODE_VISIBLE_ALL = 0,
		BLOCKED = 5,
		VISIBLE_BY_TRIGGER_EVENT = 3,
		VISIBLE_AT_GRID_AROUND = 2,
		VISIBLE = 1,
	};
}
