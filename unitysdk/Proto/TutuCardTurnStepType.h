#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardTurnStepType_TypeDefinitionIndex = 37223;

	enum class TutuCardTurnStepType : ::System::Int32
	{
		TutuCardTurnStepNone = 0,
		TutuCardTurnStepTurnStart = 1,
		TutuCardTurnStepStarTideJudge = 2,
		TutuCardTurnStepPenaltyWheelJudge = 3,
		TutuCardTurnStepTakeStackedDraw = 4,
		TutuCardTurnStepSkipPresent = 5,
		TutuCardTurnStepChooseColor = 6,
		TutuCardTurnStepPlay = 7,
		TutuCardTurnStepTurnEnd = 8,
		TutuCardTurnStepDrawCards = 9,
	};
}
