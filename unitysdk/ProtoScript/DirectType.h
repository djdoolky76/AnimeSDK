#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoScript
{
	inline static constexpr unsigned int DirectType_TypeDefinitionIndex = 23568;

	enum class DirectType : ::System::Int32
	{
		REPAIR_EXIT = 13,
		DIRECT_TYPE_NONE = 0,
		CHANGE_GRID = 3,
		TIME_REWIND_ENTER = 10,
		BIG_TV_EXIT = 7,
		TIME_REWIND_EXIT = 11,
		DIRECT_DOWN = 2,
		TIME_SEGMENT_ENTER = 12,
		BIG_TV_ENTER = 6,
		DIRECT_UP = 1,
		SWITCH_CHESS_UP = 4,
		REPAIR = 9,
		RESET_GRID = 8,
		SWITCH_CHESS_DOWN = 5,
	};
}
