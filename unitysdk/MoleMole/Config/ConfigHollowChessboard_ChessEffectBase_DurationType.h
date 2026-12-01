#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_ChessEffectBase_DurationType_TypeDefinitionIndex = 88353;

	enum class ConfigHollowChessboard_ChessEffectBase_DurationType : ::System::Int32
	{
		FixedDuration = 2,
		Immediately = 0,
		UntilEffectFinish = 1,
		FixedRatio = 3,
	};
}
