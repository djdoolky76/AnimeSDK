#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetOneShotState_TypeDefinitionIndex = 5508;

	enum class EffectBudgetOneShotState : ::System::Byte
	{
		Undecided = 0,
		Pinned = 1,
		Rejected = 2,
	};
}
