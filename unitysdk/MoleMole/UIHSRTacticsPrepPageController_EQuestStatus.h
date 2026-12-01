#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsPrepPageController_EQuestStatus_TypeDefinitionIndex = 81123;

	enum class UIHSRTacticsPrepPageController_EQuestStatus : ::System::Int32
	{
		AllFinished = 2,
		CanTrack = 0,
		WaitLock = 1,
	};
}
