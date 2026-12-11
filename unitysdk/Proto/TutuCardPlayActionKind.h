#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayActionKind_TypeDefinitionIndex = 40333;

	enum class TutuCardPlayActionKind : ::System::Int32
	{
		None = 0,
		PlayCard = 1,
		DrawCard = 2,
		TakeStackedDraw = 3,
		SkipHit = 4,
		StarTideHit = 5,
		PenaltyWheel = 6,
		GameStart = 7,
		WildColorChoice = 8,
		ColorChanged = 9,
	};
}
