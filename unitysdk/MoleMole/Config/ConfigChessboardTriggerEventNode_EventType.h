#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigChessboardTriggerEventNode_EventType_TypeDefinitionIndex = 55699;

	enum class ConfigChessboardTriggerEventNode_EventType : ::System::Int32
	{
		SwitchEvent = 1,
		CustomEvent = 2,
		PerformEvent = 0,
	};
}
