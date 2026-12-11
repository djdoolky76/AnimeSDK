#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardPhaseSubstate_TypeDefinitionIndex = 27711;

	enum class TutuCardPhaseSubstate : ::System::Int32
	{
		None = 0,
		NormalPlay = 1,
		Settling = 5,
		WaitingTurnConfirm = 6,
		PenaltyConfirm = 7,
		WaitingColorChoice = 8,
		Skipped = 9,
	};
}
