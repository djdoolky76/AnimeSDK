#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLevelResultPerforms_LoseButtonTrigger_TypeDefinitionIndex = 59017;

	enum class ConfigLevelResultPerforms_LoseButtonTrigger : ::System::Int32
	{
		Replay = 2,
		CountDown_Tick = 6,
		CountDown_TimeOut = 7,
		Retreat = 0,
		StartCount = 5,
		Analyze = 3,
		Rewind = 1,
		Init = 4,
	};
}
