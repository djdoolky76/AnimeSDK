#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CalendarSignInSlotState_TypeDefinitionIndex = 31968;

	enum class CalendarSignInSlotState : ::System::Int32
	{
		CalSignInSlotLocked = 0,
		CalSignInSlotMissed = 1,
		CalSignInSlotSigned = 2,
		CalSignInSlotTaken = 3,
	};
}
