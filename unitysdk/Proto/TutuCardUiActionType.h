#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardUiActionType_TypeDefinitionIndex = 37869;

	enum class TutuCardUiActionType : ::System::Int32
	{
		None = 0,
		PenaltyWheelSpin = 1,
		StarTideJudge = 2,
		NoPlayableDraw = 3,
	};
}
