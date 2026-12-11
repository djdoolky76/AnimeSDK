#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPlayATLAbilityNode_PlayATLPolicy_TypeDefinitionIndex = 21576;

	enum class CfgBTPlayATLAbilityNode_PlayATLPolicy : ::System::Byte
	{
		UseTag = 0,
		UseName = 1,
	};
}
