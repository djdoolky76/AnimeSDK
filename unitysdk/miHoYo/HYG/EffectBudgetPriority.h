#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBudgetPriority_TypeDefinitionIndex = 14737;

	enum class EffectBudgetPriority : ::System::Byte
	{
		P00 = 0,
		P0 = 1,
		P1 = 2,
		P2 = 3,
		P3 = 4,
	};
}
