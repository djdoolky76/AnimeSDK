#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SituationRule_TypeDefinitionIndex = 16698;

	enum class SituationRule : ::System::Int32
	{
		PlayerFirst = 0,
		PlayerOnly = 1,
		DoNothing = 2,
		JustTurn = 3,
	};
}
