#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_BigTVSwitchReason_TypeDefinitionIndex = 88367;

	enum class ConfigHollowChessboard_BigTVSwitchReason : ::System::Int32
	{
		BigToSmall = 1,
		SmallToBigAndRise = 3,
		None = 0,
		BigToSmallAndSink = 4,
		SmallToBig = 2,
	};
}
