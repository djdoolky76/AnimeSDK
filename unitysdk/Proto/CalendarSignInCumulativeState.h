#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CalendarSignInCumulativeState_TypeDefinitionIndex = 36390;

	enum class CalendarSignInCumulativeState : ::System::Int32
	{
		CalSignInCumLocked = 0,
		CalSignInCumUnlocked = 1,
		CalSignInCumTaken = 2,
	};
}
