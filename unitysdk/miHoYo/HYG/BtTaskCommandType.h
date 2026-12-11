#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BtTaskCommandType_TypeDefinitionIndex = 20787;

	enum class BtTaskCommandType : ::System::Int32
	{
		Default = 0,
		SwitchPartner = 1,
		Assign = 2,
		Mechanism = 3,
		Skill = 4,
		Mob = 5,
		MultiCollect = 6,
	};
}
