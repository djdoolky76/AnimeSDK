#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRunAbilityNode_RunAbilityPolicy_TypeDefinitionIndex = 2999;

	enum class CfgBTRunAbilityNode_RunAbilityPolicy : ::System::Byte
	{
		Activate = 0,
		GiveAndActivateOnce = 1,
	};
}
