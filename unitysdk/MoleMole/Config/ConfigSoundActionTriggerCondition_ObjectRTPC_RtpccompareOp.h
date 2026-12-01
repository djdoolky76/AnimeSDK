#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_ObjectRTPC_RtpccompareOp_TypeDefinitionIndex = 73273;

	enum class ConfigSoundActionTriggerCondition_ObjectRTPC_RtpccompareOp : ::System::Int32
	{
		LessThan = 3,
		Equal = 2,
		NotEqual = 6,
		GreaterThanOrEqual = 4,
		GreaterThan = 1,
		LessThanOrEqual = 5,
	};
}
