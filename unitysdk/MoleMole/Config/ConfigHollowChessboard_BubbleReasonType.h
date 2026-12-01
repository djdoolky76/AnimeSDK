#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_BubbleReasonType_TypeDefinitionIndex = 88397;

	enum class ConfigHollowChessboard_BubbleReasonType : ::System::Int32
	{
		None = 6,
		RepairEnter = 4,
		Move = 0,
		RepairExit = 5,
		TimeRewind = 2,
		TimeRewindRise = 3,
		Event = 1,
	};
}
