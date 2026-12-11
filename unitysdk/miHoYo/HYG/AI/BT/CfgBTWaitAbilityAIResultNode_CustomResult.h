#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTWaitAbilityAIResultNode_CustomResult_TypeDefinitionIndex = 9276;

	enum class CfgBTWaitAbilityAIResultNode_CustomResult : ::System::Byte
	{
		Success = 0,
		Failure = 1,
	};
}
